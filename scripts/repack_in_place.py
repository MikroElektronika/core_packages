'''
Bring MCU packages that are already published up to date in the release they are in, without a new version.

    Sources changed   (their content hash is not the one in metadata.json) the package is built from the
                      sources of this checkout, with its SBOM. The new hash is written to metadata.json
                      and to the indexes.
    Sources the same  the published archive only gets the sbom/ folder added. Its hash does not change.
                      Skipped if it has an SBOM already.

In the indexes only the hash and the API link are changed (a replaced asset has a new API link, the old
one stops working). Version, dates and all other fields stay as they are.
Packages that are not published yet are left for the next release.

metadata.json is updated last and only for the packages that were replaced and indexed, so a run that
stopped half way is continued by starting it again.

Two steps, so that the packages can be checked (and attested) before anything is replaced:
    pack    select and build packages, write the new archives to output/<arch>/<compiler>/ and repack_plan.json.
            Read-only on GitHub.
    upload  replace the assets listed in repack_plan.json, update the indexes and metadata.json.

GitHub API requests: about 5 to select packages, however many there are (archives are downloaded from
their public links, which do not count), then 2 for each package (delete and upload). The uploader keeps
these under 60 a minute and waits when GitHub asks it to.

Usage (from the repository root, with necto_db.db in it):
    python -u scripts/repack_in_place.py pack <token> <repo> --releases "NORDIC MCU Support packages for GCC & Clang"
    python -u scripts/repack_in_place.py pack <token> <repo> --packages "arm_gcc_clang_nrf51|arm_gcc_clang_nrf91"
    python -u scripts/repack_in_place.py upload <token> <repo>
'''

import argparse, asyncio, json, os, re, shutil, subprocess, sys, tempfile, time
from collections import Counter
from concurrent.futures import ProcessPoolExecutor, ThreadPoolExecutor

import requests

import package
import package_state
import classes.release_per_vendor as gh_uploader

PLAN_FILE = 'repack_plan.json'
ORIGINALS_DIR = 'repack_originals'  # published archives as they were, to restore one if needed
MAX_FAILURES_IN_A_ROW = 3
HAS_SBOM, PACKED, REBUILT = 'has an SBOM already', 'SBOM added', 'changed, built from the sources'
INDEX_VARIABLES = ('ES_INDEX_LIVE', 'ES_INDEX_TEST', 'ES_INDEX_EXPERIMENTAL')


def release_version(tag):
    ''' NORDIC_GCC_CLANG_v2.0.2 -> 2.0.2 '''
    return re.search(r'v(\d+\.\d+\.\d+)$', tag).group(1)

def base_release_name(release):
    return re.sub(r' v\d+\.\d+\.\d+$', '', release['name'] or '')

def valid_token(uploader, token):
    ''' The token from the command line expires after an hour, the uploader renews its own '''
    return uploader._token_provider.token() if uploader._token_provider else token

def fetch_published(uploader, repo, token):
    ''' ({package name: metadata entry}, {tag: release}); the release listing has all assets in it '''
    published = {item['name']: item for item in package_state.fetch_published_metadata(repo, valid_token(uploader, token)) if item.get('release_tag')}
    if not published:
        sys.exit('ERROR: no published metadata.json found.')
    releases = {release['tag_name']: release for release in uploader._all_releases_by_name().values()}
    return published, releases

def find_asset(releases, item):
    release = releases.get(item['release_tag'], {})
    return next((asset for asset in release.get('assets', []) if asset['name'] == f"{item['name']}.7z"), None)

def has_sbom(archive):
    listing = subprocess.run(['7z', 'l', '-ba', '-slt', archive], check=True, capture_output=True, text=True).stdout
    return bool(re.search(r'^Path = sbom[/\\].+\.cdx\.json$', listing, re.MULTILINE))

def download_original(asset):
    ''' From the public link: does not count as an API request '''
    path = os.path.join(ORIGINALS_DIR, asset['name'])
    for attempt in range(1, 6):
        try:
            response = requests.get(asset['browser_download_url'], timeout=120)
            response.raise_for_status()
            if len(response.content) != asset['size']:
                raise requests.ConnectionError(f"{len(response.content)} of {asset['size']} bytes received")
            with open(path, 'wb') as file:
                file.write(response.content)
            return path
        except requests.RequestException as error:
            if attempt == 5:
                raise
            print(f"\033[33m{asset['name']}: download attempt {attempt} failed: {error}\033[0m")
            time.sleep(2 ** attempt)

def select_packages(published, releases, release_names, package_names):
    ''' Published entries that belong to the requested releases or are requested by name '''
    known_releases = {base_release_name(releases[item['release_tag']]) for item in published.values() if item['release_tag'] in releases}
    unknown = [name for name in release_names if name != 'all' and name not in known_releases]
    unknown += [name for name in package_names if name not in published]
    if unknown:
        sys.exit(f"ERROR: not published: {', '.join(sorted(unknown))}\nReleases (or \"all\"):\n  " + '\n  '.join(sorted(known_releases)))

    selected = []
    for name, item in sorted(published.items()):
        release = releases.get(item['release_tag'])
        if not release:
            print(f"\033[93m{name}: release {item['release_tag']} not found, skipped.\033[0m")
        elif name in package_names or 'all' in release_names or base_release_name(release) in release_names:
            selected.append(item)
    return selected

def package_folder(item):
    ''' %APPLICATION_DATA_DIR%/packages/core/ARM/gcc_clang/<name> -> (ARM, gcc_clang) '''
    parts = item['install_location'].replace('\\', '/').split('/')
    return parts[-3], parts[-2]

class PublishedRelease:
    ''' Stands in for the uploader in package_asset: a package stays in the release it is published in '''
    def __init__(self, items):
        self.items = items

    def resolve_target_release(self, vendor, compiler_folder, filename, releases_to_update=''):
        tag = self.items[filename]['release_tag']
        return release_version(tag), tag

def build_changed(items, published, limit):
    '''
    Builds the packages whose sources do not have the published hash, as a release does.
    Returns ({name: new metadata entry}, [packages in the sources that are not published]).
    '''
    items = {item['name']: item for item in items}
    packages, not_published = [], []

    def is_selected(name):
        if name not in published:
            not_published.append(name)
        return name in items and not (limit and sum(not entry.get('unchanged') for entry in packages) >= limit)

    for arch, compiler in sorted({package_folder(item) for item in items.values()}):
        source = f'./{arch}/{compiler}'
        if not os.path.isdir(source):
            sys.exit(f'ERROR: no {source} folder, the sources are needed to see what changed.')
        print(f'\033[34mComparing {source} with the published packages\033[0m')
        asyncio.run(package.package_asset(PublishedRelease(items), source, f'./output/{arch}/{compiler}', arch, compiler, '',
                                          packages, list(items.values()), is_selected=is_selected))
    return {entry['name']: entry for entry in packages if not entry.get('unchanged')}, sorted(not_published)

def add_sbom(item, asset):
    ''' (result, path of the new archive or None) of one package; runs in a worker process '''
    import sbom.generate_sbom as sbom_generator
    name = item['name']
    original = download_original(asset)
    if has_sbom(original):
        os.remove(original)
        return HAS_SBOM, None

    arch, compiler = package_folder(item)
    archive = os.path.abspath(os.path.join('output', arch, compiler, f'{name}.7z'))
    os.makedirs(os.path.dirname(archive), exist_ok=True)
    with tempfile.TemporaryDirectory(prefix='repack_') as folder:
        subprocess.run(['7z', 'x', '-y', f'-o{folder}', original], check=True, capture_output=True)
        if package.hash_directory_contents(folder) != item['hash']:
            return 'FAILED: content is not what metadata.json says', None
        sbom_generator.write_package_sbom(folder, f'{arch}/{compiler}', name, item['display_name'],
                                          release_version(item['release_tag']), item['release_tag'], item.get('mcus'))
        # The published files are kept as they are in the archive, only the sbom folder is added
        shutil.copyfile(original, archive)
        subprocess.run(['7z', 'a', '-t7z', '-mx3', '-mtc=off', archive, 'sbom'], cwd=folder, check=True, capture_output=True)
    if not has_sbom(archive):
        return 'FAILED: no SBOM in the new archive', None
    return PACKED, os.path.relpath(archive)

def try_add_sbom(item, asset):
    try:
        return add_sbom(item, asset)
    except Exception as error:
        return f'FAILED: {type(error).__name__}: {error}'.replace('\n', ' ')[:300], None

def write_summary(title, lines):
    text = f'### {title}\n\n' + '\n'.join(lines) + '\n'
    print('\n' + text)
    if os.environ.get('GITHUB_STEP_SUMMARY'):
        with open(os.environ['GITHUB_STEP_SUMMARY'], 'a') as file:
            file.write(text + '\n')

def pack(args):
    if not os.path.exists('scripts/sbom/generate_sbom.py'):
        sys.exit('ERROR: this branch has no SBOM generator (scripts/sbom), so repacking would change nothing.')
    release_names = package_state.split_release_names(args.releases)
    package_names = package_state.split_release_names(args.packages)
    if not release_names and not package_names:
        sys.exit('ERROR: name the releases or the packages to repack.')

    start = time.time()
    uploader = gh_uploader.GitHubReleaseUploader(repo=args.repo, token=args.token, tag_name='')
    published, releases = fetch_published(uploader, args.repo, args.token)
    selected = select_packages(published, releases, release_names, package_names)

    if args.limit:
        print(f'\033[94mStopping after {args.limit} packed packages.\033[0m')
    os.makedirs(ORIGINALS_DIR, exist_ok=True)
    results, plan = {}, []

    assets = {item['name']: find_asset(releases, item) for item in selected}
    for name, asset in assets.items():
        if not asset:
            results[name] = 'FAILED: missing from its release'
    changed, not_published = build_changed([item for item in selected if assets[item['name']]], published, args.limit)
    with ThreadPoolExecutor(max_workers=8) as executor:
        list(executor.map(download_original, [assets[name] for name in changed]))
    new_mcus = []
    for item in selected:
        name = item['name']
        if name not in changed:
            continue
        arch, compiler = package_folder(item)
        path = os.path.join('output', arch, compiler, f'{name}.7z')
        if not has_sbom(path):
            sys.exit(f'ERROR: no SBOM in {path}.')
        results[name] = REBUILT
        plan.append({'name': name, 'release_tag': item['release_tag'], 'replace': True, 'path': path, 'hash': item['hash'],
                     'new_hash': changed[name]['hash'], 'mcus': changed[name]['mcus'], 'asset_id': assets[name]['id']})
        if set(changed[name]['mcus']) != set(item.get('mcus') or []):
            new_mcus.append(name)

    # The others have the published content, the SBOM is added to the published archive
    unchanged = [item for item in selected if item['name'] not in results]
    packed = len(changed)
    batch_size = min(args.limit or 100, 100)
    with ProcessPoolExecutor(max_workers=min(os.cpu_count() or 1, 8)) as executor:
        for first in range(0, len(unchanged), batch_size):
            if args.limit and packed >= args.limit:
                break
            batch = [(item, assets[item['name']]) for item in unchanged[first:first + batch_size]]
            for (item, asset), (result, path) in zip(batch, executor.map(try_add_sbom, *zip(*batch))):
                if path and args.limit and packed >= args.limit:
                    os.remove(path)
                    continue
                name = item['name']
                results[name] = result
                packed += bool(path)
                print(f'{name}: {result}')
                # Packages that have an SBOM stay in the plan: upload checks their links in the indexes
                if path or result == HAS_SBOM:
                    plan.append({'name': name, 'release_tag': item['release_tag'], 'replace': bool(path), 'path': path,
                                 'hash': item['hash'], 'asset_id': asset['id']})
    for item in selected:
        results.setdefault(item['name'], 'left for the next run (limit)')

    with open(PLAN_FILE, 'w') as file:
        json.dump(plan, file, indent=4)
    lines = [f'- {count} {result}' for result, count in Counter(results.values()).most_common()]
    lines += ['', f'{(time.time() - start) / 60:.1f} minutes. Nothing is uploaded by this step.', '']
    if not_published:
        lines += [f"Not published yet, left for the next release: {', '.join(not_published)}", '']
    if new_mcus:
        lines += [f"MCU list changed, but the indexes keep the old one (only the hash is updated): {', '.join(new_mcus)}", '']
    lines += ['| Package | Release | Result |', '|---|---|---|']
    lines += [f"| {item['name']} | {item['release_tag']} | {results[item['name']]} |" for item in selected]
    write_summary(f'Repack in place: {len(selected)} packages selected', lines)
    if any(result.startswith('FAILED') for result in results.values()):
        print('\033[31mPackages marked FAILED are not in the plan and stay as they are published.\033[0m')


class Indexes:
    ''' Only the API link (a replaced asset has a new one) and the hash of rebuilt packages are changed '''
    def __init__(self):
        import classes.class_es as es
        self.indexes = []
        for name in dict.fromkeys(os.environ[variable] for variable in INDEX_VARIABLES if os.environ.get(variable)):
            index = es.index(os.environ['ES_HOST'], os.environ['ES_USER'], os.environ['ES_PASSWORD'], name, None)
            index.fetch()
            self.indexes.append((index, {item['source']['name']: item for item in index.indexed_items}))
        if not self.indexes:
            sys.exit(f"ERROR: none of {', '.join(INDEX_VARIABLES)} is set.")

    def update(self, name, asset, new_hash=None):
        for index, items in self.indexes:
            item = items.get(name)
            # An index may still have the package from an older release: that asset was not replaced
            if not item or item['source'].get('download_link') != asset['browser_download_url']:
                continue
            changes = {'download_link_api': asset['url'], **({'hash': new_hash} if new_hash else {})}
            if any(item['source'].get(field) != value for field, value in changes.items()):
                item['source'].update(changes)
                index.update(None, item['doc']['id'], item['source'])

def replace_asset(uploader, releases, published, entry):
    ''' Returns (asset as it is on GitHub now, result) '''
    current = published.get(entry['name'], {})
    asset = find_asset(releases, entry)
    if not entry['replace']:
        return asset, 'link checked'
    if (current.get('hash'), current.get('release_tag')) != (entry['hash'], entry['release_tag']) \
            or (asset and asset['id'] != entry['asset_id']):
        return None, 'published again since it was packed, skipped'
    if asset:
        uploader._delete_asset(asset)
    upload_url = releases[entry['release_tag']]['upload_url'].split('{')[0]
    return uploader._upload_asset(upload_url=upload_url, asset_name=f"{entry['name']}.7z", file_path=entry['path']), 'replaced'

def update_metadata(uploader, args, replaced):
    ''' Writes the new hashes to the published metadata.json; replaced: plan entries of rebuilt packages '''
    # Read again: a release may have been published while the packages were replaced
    release, metadata = package_state.fetch_published_metadata_release(args.repo, valid_token(uploader, args.token))
    if not metadata:
        raise RuntimeError('published metadata.json not found')
    entries = {(item['name'], item.get('release_tag'), item['hash']): item for item in metadata}
    for entry in replaced:
        item = entries.get((entry['name'], entry['release_tag'], entry['hash']))
        if item:
            item.update({'hash': entry['new_hash'], 'mcus': entry['mcus']})
    with open('metadata.json', 'w') as file:
        json.dump(metadata, file, indent=4)
    uploader._delete_asset(next(asset for asset in release['assets'] if asset['name'] == 'metadata.json'))
    uploader._upload_asset(upload_url=release['upload_url'].split('{')[0], asset_name='metadata.json', file_path='metadata.json')

def upload(args):
    with open(PLAN_FILE) as file:
        plan = json.load(file)
    # Everything that can be checked is checked before the first asset is deleted
    missing = [entry['path'] for entry in plan if entry['replace'] and not os.path.isfile(entry['path'])]
    if missing:
        sys.exit(f"ERROR: packed files are missing: {', '.join(missing)}")
    indexes = Indexes()
    uploader = gh_uploader.GitHubReleaseUploader(repo=args.repo, token=args.token, tag_name='')
    published, releases = fetch_published(uploader, args.repo, args.token)

    start = time.time()
    results, failures, failures_in_a_row, replaced = Counter(), [], 0, []
    for entry in plan:
        try:
            asset, result = replace_asset(uploader, releases, published, entry)
            results[result] += 1
            if asset:
                indexes.update(entry['name'], asset, entry.get('new_hash'))
                if entry.get('new_hash'):
                    replaced.append(entry)
            failures_in_a_row = 0
        except Exception as error:
            print(f"\033[31m{entry['name']}: {error!r}\033[0m")
            failures.append(f"- {entry['name']} ({entry['release_tag']}): {type(error).__name__}")
            failures_in_a_row += 1
            if failures_in_a_row == MAX_FAILURES_IN_A_ROW:
                failures.append(f'- Stopped after {MAX_FAILURES_IN_A_ROW} failures in a row, the rest was not touched.')
                break

    if replaced:
        try:
            update_metadata(uploader, args, replaced)
            results['new hashes in metadata.json'] = len(replaced)
        except Exception as error:
            print(f'\033[31mmetadata.json: {error!r}\033[0m')
            failures.append(f'- metadata.json: {type(error).__name__}. If it is missing from the latest release, upload it '
                            'from the metadata artifact before anything else is released')

    lines = [f'- {count} {result}' for result, count in results.most_common()]
    lines += ['', f'{(time.time() - start) / 60:.1f} minutes.']
    if failures:
        lines += ['', '**Failed. Look at each of these: if the package is missing from its release, upload it by hand from '
                      'the repacked-packages artifact, then start the workflow again to correct the index links:**', ''] + failures
    write_summary('Repack in place: upload', lines)
    if failures:
        sys.exit(1)

if __name__ == '__main__':
    parser = argparse.ArgumentParser(description='Repack published MCU packages in place: changed sources and SBOM.')
    commands = parser.add_subparsers(dest='command', required=True)
    for name, function in (('pack', pack), ('upload', upload)):
        command = commands.add_parser(name)
        command.add_argument('token', help='GitHub Token')
        command.add_argument('repo', help="Repository name, e.g., 'username/repo'")
        command.set_defaults(function=function)
        if name == 'pack':
            command.add_argument('--releases', default='', help='Release names without version, divided by |, or "all"')
            command.add_argument('--packages', default='', help='Package names, divided by |')
            command.add_argument('--limit', type=int, default=0, help='Pack at most this many packages (0: no limit)')
    arguments = parser.parse_args()
    arguments.function(arguments)
