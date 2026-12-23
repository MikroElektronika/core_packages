from __future__ import annotations

import calendar, os, re, time, json, requests
from collections import deque
from dataclasses import dataclass
from typing import Any, Deque, Dict, Optional, Tuple

from pathlib import PurePath

## Special files, i.e. non vendor specific
SPECIAL_RELEASE_FILENAMES = {
    "clocks.json",
    "docs.7z",
    "metadata.json",
    "schemas.json",
}

class GitHubAppTokenProvider:
    """
    Mints GitHub App installation tokens and renews them before they expire.

    An installation token lives one hour, so a token made by
    actions/create-github-app-token at the start of a job stops working
    in the middle of an upload that runs longer than that. Given the app's
    id and private key, this class makes a new token whenever the current
    one has less than refresh_margin_s left.
    """

    def __init__(self, app_id: str, private_key: str, repo: str, *, api_base: str = "https://api.github.com",
                 refresh_margin_s: float = 600.0) -> None:
        self.app_id = str(app_id).strip()
        self.private_key = private_key
        self.repo = repo
        self.api_base = api_base.rstrip("/")
        self.refresh_margin_s = refresh_margin_s
        self._token: Optional[str] = None
        self._expires_at = 0.0  # time.time() at which the current token expires
        self._installation_id: Optional[int] = None

    @classmethod
    def from_env(cls, repo: str, **kwargs) -> Optional["GitHubAppTokenProvider"]:
        """Returns a provider if GH_APP_ID and GH_APP_PRIVATE_KEY are set, else None."""
        app_id = os.environ.get("GH_APP_ID")
        private_key = os.environ.get("GH_APP_PRIVATE_KEY")
        if not app_id or not private_key:
            return None
        return cls(app_id, private_key, repo, **kwargs)

    def _jwt(self) -> str:
        import jwt  # PyJWT[crypto]
        now = int(time.time())
        # iat 60 s in the past allows for clock drift; GitHub accepts at most 10 minutes of lifetime
        payload = {"iat": now - 60, "exp": now + 540, "iss": self.app_id}
        return jwt.encode(payload, self.private_key, algorithm="RS256")

    def _app_headers(self) -> Dict[str, str]:
        return {
            "Authorization": f"Bearer {self._jwt()}",
            "Accept": "application/vnd.github+json",
            "User-Agent": "release-uploader/1.1",
        }

    def _mint(self) -> None:
        if self._installation_id is None:
            resp = requests.get(f"{self.api_base}/repos/{self.repo}/installation", headers=self._app_headers(), timeout=30)
            resp.raise_for_status()
            self._installation_id = int(resp.json()["id"])

        resp = requests.post(
            f"{self.api_base}/app/installations/{self._installation_id}/access_tokens",
            headers=self._app_headers(),
            json={"repositories": [self.repo.split("/")[-1]]},
            timeout=30,
        )
        resp.raise_for_status()
        data = resp.json()
        self._token = data["token"]
        # expires_at looks like 2026-12-15T13:39:00Z
        expires = time.strptime(data["expires_at"], "%Y-%m-%dT%H:%M:%SZ")
        self._expires_at = float(calendar.timegm(expires))
        print(f"\033[36mGitHub App token renewed, valid until {data['expires_at']}\033[0m")

    def token(self, force: bool = False) -> str:
        if force or self._token is None or time.time() >= self._expires_at - self.refresh_margin_s:
            self._mint()
        assert self._token is not None
        return self._token


def increase_version(version, part="patch"):
    # Split the version string into major, minor, and patch
    major, minor, patch = map(int, version.split('.'))

    # Increase the selected part
    if part == "major":
        major += 1
        minor = 0  # Reset minor and patch when major increases
        patch = 0
    elif part == "minor":
        minor += 1
        patch = 0  # Reset patch when minor increases
    elif part == "patch":
        patch += 1

    # Return the new version string
    return f"{major}.{minor}.{patch}"

def append_to_payload(payload, new_object_name, new_object_path):
    payload["files"][new_object_name] = {
        "vendor": "CORE",
        "path": new_object_path,
        "compiler": "CORE"
    }

def resolve_mcu_vendor(cmake_path):
    vendor = cmake_path.split(os.sep)[-2].upper()
    return vendor

def compiler_label_from_folder(folder: str) -> str:
    f = (folder or "").lower()
    if f == "gcc_clang":
        return "GCC_CLANG"
    if f == "mikroc":
        return "mikroC"
    if f in ("xc8", "xc16", "xc32"):
        return 'XC'
    return folder  # last-resort passthrough

def is_gcc_or_clang(compiler: str, filename: str = "") -> bool:
    c = (compiler or "").strip().lower()
    f = (filename or "").lower()
    return ("gcc" in c) or ("clang" in c) or ("gcc" in f) or ("clang" in f)

def release_base_name(vendor: str, compiler_folder: str, filename: str = "") -> str:
    """ Release name (without version) that a package of this vendor and compiler folder is uploaded to. """
    if is_gcc_or_clang(compiler_label_from_folder(compiler_folder), filename):
        return f'{vendor} MCU Support packages for GCC & Clang'
    return f'MCU Support packages for {compiler_label_from_folder(compiler_folder)}'

@dataclass(frozen=True)
class FileSpec:
    filename: str
    vendor: str
    path: str
    compiler: Optional[str] = None


class GitHubReleaseUploader:
    """
    Rules:
      - SPECIAL_RELEASE_FILENAMES -> "Release {version}"
      - else:
          - GCC/Clang -> "{vendor} MCU Support packages for GCC & Clang {version}"
          - otherwise -> "MCU Support packages for {compiler} {version}"

    Guarantees:
      - If the release with the computed *name* doesn't exist, it is created before upload continues.
    """

    def __init__(
        self,
        repo: str,  # "owner/name"
        token: str,
        *,
        api_base: str = "https://api.github.com",
        timeout_s: int = 120,
        max_retries: int = 5,
        retry_backoff_s: float = 1.5,
        max_rate_limit_waits: int = 10,
        max_writes_per_minute: int = 60,
        max_writes_per_hour: Optional[int] = None,
        dry_run: bool = False,
        tag_name: str
    ) -> None:
        self.repo = repo
        self.api_base = api_base.rstrip("/")
        self.timeout_s = timeout_s
        self.max_retries = max_retries
        self.retry_backoff_s = retry_backoff_s
        self.max_rate_limit_waits = max_rate_limit_waits
        # GitHub's secondary limit allows about 80 content-creating requests a minute
        self.max_writes_per_minute = max_writes_per_minute
        self.max_writes_per_hour = max_writes_per_hour
        self._write_times: Deque[float] = deque()
        self.dry_run = dry_run
        self.tag_name = tag_name

        # With GH_APP_ID / GH_APP_PRIVATE_KEY set, tokens are renewed before their one-hour expiry
        self._token_provider = GitHubAppTokenProvider.from_env(repo, api_base=self.api_base)
        if self._token_provider is not None:
            token = self._token_provider.token()

        self.session = requests.Session()
        self.session.headers.update(
            {
                "Authorization": f"token {token}",
                "Accept": "application/vnd.github+json",
                "User-Agent": "release-uploader/1.1",
            }
        )

        # Cache: release_name -> (release_id, upload_url_without_template, existing_release_or_None)
        self._release_cache: Dict[str, Tuple[int, str, Optional[Dict[str, Any]]]] = {}
        # All releases of the repo by name, listed once per run (see _all_releases_by_name)
        self._releases_by_name: Optional[Dict[str, Dict[str, Any]]] = None
        # Release name -> latest version, for resolve_target_release
        self._resolved_release_names: Dict[str, str] = {}

    # ---------------------------
    # Public API
    # ---------------------------

    def build_release_payload_from_packages(self, packages, output_root):
        """
        packages: list of dicts (your old JSON)
        output_root: e.g. "/home/strahinja/git/core_packages/output"
        """

        def norm_slashes(p: str) -> str:
            return (p or "").replace("\\", "/")

        def pick_arch_and_compiler_folder(pkg) -> tuple[str, str]:
            # install_location example:
            # %APPLICATION_DATA_DIR%/packages\core\ARM\gcc_clang\arm_gcc_clang_gd32a
            loc = norm_slashes(pkg.get("install_location", ""))
            parts = [x for x in loc.split("/") if x]

            # Expect ".../core/<ARCH>/<compiler_folder>/<name>"
            try:
                core_i = next(i for i, x in enumerate(parts) if x.lower() == "core")
                arch = parts[core_i + 1]
                compiler_folder = parts[core_i + 2]
                return arch, compiler_folder
            except Exception:
                # fallback: infer from name like "arm_gcc_clang_xxx"
                name = pkg.get("name", "")
                prefix = name.split("_", 2)
                arch_guess = prefix[0].upper() if prefix else ""
                compiler_folder_guess = prefix[1].lower() if len(prefix) > 1 else ""
                return arch_guess, compiler_folder_guess

        files = {}
        for pkg in packages:
            name = pkg["name"]
            archive = f"{name}.7z"

            arch, compiler_folder = pick_arch_and_compiler_folder(pkg)
            compiler = compiler_label_from_folder(compiler_folder)

            files[archive] = {
                "vendor": pkg.get("vendor", ""),
                "path": f"{output_root}/{arch}/{compiler_folder}/{archive}",
                "compiler": compiler,
            }

        return {"version": self.tag_name, "tag": self.tag_name, "files": files}

    def upload_from_json(self, payload: Dict[str, Any], metadata, releases_to_update) -> None:
        version = str(payload.get("version") or "").strip()
        if not version:
            raise ValueError("JSON payload must contain non-empty 'version'.")

        tag = str(payload.get("tag") or version).strip()
        if not tag:
            raise ValueError("Could not determine tag (from 'tag' or 'version').")

        files_obj = payload.get("files")
        if not isinstance(files_obj, dict) or not files_obj:
            raise ValueError("JSON payload must contain a non-empty 'files' object mapping filename -> spec.")

        specs = self._parse_files(files_obj)

        releases_info = {}
        processed_release_names = {}

        log_array = []
        for spec in specs:
            version = str(payload.get("version") or "").strip()
            release_name, version, tag = self._target_release(version=version, spec=spec, processed_release_names=processed_release_names, releases_to_update=releases_to_update)
            if spec.filename in SPECIAL_RELEASE_FILENAMES:
                general_release_name = release_name

            # Group assets by releases
            if release_name not in releases_info:
                releases_info[release_name] = {
                    'assets': [],
                    'tag': tag,
                    'upload_url': '',
                    'release_id': '',
                    'release_version': version.replace('v', '')
                }
            releases_info[release_name]['assets'].append(
                {
                    'asset_name': spec.filename,
                    'path': spec.path
                })

        # The SBOM inside each package names the release: stop before anything is created or uploaded if it is another one
        self._check_sbom_versions(releases_info, metadata)

        # Create releases if they are not already present
        for release_name in releases_info:
            print(f'Preparing Release {release_name}...')
            rel_id, upload_url, existing = self._ensure_release_cached(
                name=release_name,
                tag=releases_info[release_name]['tag']
            )

            releases_info[release_name]['upload_url'] = upload_url
            releases_info[release_name]['release_id'] = rel_id

        # Upload assets to corresponding release if they are not already there
        for release_name in releases_info:
            # Release with general files will be processed in the end
            # as it require different approach with removing assets
            if release_name == general_release_name:
                continue
            print(f'Processing packages for {release_name}.')
            existing_assets = self._get_all_release_assets(releases_info[release_name]['release_id'])
            for asset in releases_info[release_name]['assets']:
                # Map appropriate release name with the asset in metadata for proper indexing afterwards
                for metadata_asset in metadata:
                    if metadata_asset['name'] == asset['asset_name'].replace('.7z', ''):
                        metadata_asset['release_tag'] = releases_info[release_name]['tag']
                        metadata_asset['version'] = releases_info[release_name]['release_version']
                        break
                # Only changed packages are in the payload: an asset of the same name is the
                # previous content of this package, so it is replaced.
                existing_asset = next((item for item in existing_assets if item['name'] == asset['asset_name']), None)
                if self.dry_run:
                    msg = f"[DRY RUN] Would {'replace' if existing_asset else 'upload'} {asset['asset_name']} in \"{release_name}\""
                    log_array.append(msg)
                    print(msg)
                    continue
                if existing_asset:
                    print(f"\033[33mAsset changed -> replacing: {asset['asset_name']}\033[0m")
                    self._delete_asset(existing_asset)
                self._upload_asset(
                    upload_url = releases_info[release_name]['upload_url'],
                    asset_name = asset['asset_name'],
                    file_path = asset['path'])

        # Update metadata file with release name info
        with open('metadata.json', 'w') as f:
            json.dump(metadata, f, indent=4)

        # Finally, handle general release
        print(f'Processing packages for {general_release_name}.')
        existing_assets = self._get_all_release_assets(releases_info[general_release_name]['release_id'])
        for asset in releases_info[general_release_name]['assets']:
            # Always upload/reupload assets for general release
            if self.dry_run:
                msg = f"[DRY RUN] Would upload {asset['asset_name']} to \"{general_release_name}\""
                log_array.append(msg)
                print(msg)
                continue
            existing_asset = next((item for item in existing_assets if item['name'] == asset['asset_name']), None)
            if existing_asset:
                print(f"\033[33mAsset already exists in release -> deleting: {asset['asset_name']}\033[0m")
                self._delete_asset(existing_asset)

            self._upload_asset(
                upload_url = releases_info[general_release_name]['upload_url'],
                asset_name = asset['asset_name'],
                file_path = asset['path'])

        if self.dry_run:
            with open('dry_run_log.txt', 'w') as file:
                file.write("\n".join(log_array))

    def resolve_target_release(self, vendor: str, compiler_folder: str, filename: str, releases_to_update: str = "") -> Tuple[str, str]:
        """
        (version without "v", tag) of the release a package will be uploaded to. Nothing is created, so
        this can be asked before packing; upload_from_json uses the same rules.
        """
        spec = FileSpec(filename=filename, vendor=vendor, path="", compiler=compiler_label_from_folder(compiler_folder))
        _, version, tag = self._target_release(version=self.tag_name, spec=spec, processed_release_names=self._resolved_release_names, releases_to_update=releases_to_update)
        return version.replace('v', ''), tag

    # ---------------------------
    # JSON parsing / rules
    # ---------------------------
    def _target_release(self, *, version: str, spec: FileSpec, processed_release_names: dict, releases_to_update: str) -> Tuple[str, str, str]:
        """ (release name, version, tag) for a file; a release requested for update gets the next free version """
        release_name, version = self._select_release_name(version=version, spec=spec, processed_release_names=processed_release_names)
        if spec.filename in SPECIAL_RELEASE_FILENAMES:
            return release_name, version, version

        base_release_name = release_name.replace(f' {version}', '')
        if base_release_name in (releases_to_update or ""):
            while True:
                version = 'v' + increase_version(version.replace('v', ''), part='patch')
                release_name = f'{base_release_name} {version}'
                if self._find_release_by_name(release_name) is None:
                    break

        if release_name.startswith(spec.vendor):
            return release_name, version, f'{spec.vendor}_{spec.compiler}_{version}'
        return release_name, version, f'{spec.compiler}_{version}'

    @staticmethod
    def _check_sbom_versions(releases_info, metadata) -> None:
        """ "sbom_version" is only passed from packing to upload, it is not published in metadata.json """
        sbom_versions = {item['name']: item.pop('sbom_version') for item in metadata if 'sbom_version' in item}
        mismatched = [
            f"{asset['asset_name']}: SBOM {sbom_versions[name]}, release {info['release_version']}"
            for info in releases_info.values() for asset in info['assets']
            if (name := asset['asset_name'].replace('.7z', '')) in sbom_versions and sbom_versions[name] != info['release_version']
        ]
        if mismatched:
            raise ValueError('Packages were packed for another release version, delete mcu_packages.json and pack them again:\n  '
                             + '\n  '.join(mismatched))

    def _parse_files(self, files_obj: Dict[str, Any]) -> list[FileSpec]:
        out: list[FileSpec] = []
        for filename, meta in files_obj.items():
            if not isinstance(filename, str) or not filename.strip():
                raise ValueError(f"Invalid filename key in files mapping: {filename!r}")
            if not isinstance(meta, dict):
                raise ValueError(f"File entry for {filename!r} must be an object, got {type(meta).__name__}")

            vendor = str(meta.get("vendor") or "").strip()
            path = str(meta.get("path") or "").strip()
            compiler = meta.get("compiler")
            compiler_str = str(compiler).strip() if compiler is not None else None

            if not vendor:
                raise ValueError(f"Missing/empty 'vendor' for file {filename!r}")
            if not path:
                raise ValueError(f"Missing/empty 'path' for file {filename!r}")
            if not os.path.isfile(path):
                raise FileNotFoundError(f"Path does not exist or is not a file for {filename!r}: {path}")

            out.append(FileSpec(filename=filename, vendor=vendor, path=path, compiler=compiler_str))
        return out

    def _select_release_name(self, *, version: str, spec: FileSpec, processed_release_names: dict) -> str:
        if spec.filename in SPECIAL_RELEASE_FILENAMES:
            return f"Release {version}", version

        compiler = (spec.compiler or "").strip()
        if not compiler:
            compiler = self._infer_compiler_from_filename(spec.filename) or 'UNKNOWN'

        if is_gcc_or_clang(compiler, spec.filename):
            release_name = f'{spec.vendor} MCU Support packages for GCC & Clang'
        else:
            release_name = f'MCU Support packages for {compiler}'

        # If release is already processed - find latest release version
        if release_name in processed_release_names:
            version = processed_release_names[release_name]
            last_release_name = f"{release_name} {version}"

        # Find latest Release name for each release
        previous_version = version
        while release_name not in processed_release_names:
            last_release_name = f"{release_name} {version}"
            existing = self._find_release_by_name(last_release_name)
            if not existing:
                version = previous_version
                processed_release_names[release_name] = version
                last_release_name = f"{release_name} {version}"
                print(f'\033[33mLatest release for {release_name}: {version}\033[0m')
                break
            previous_version = version
            version = 'v' + increase_version(version.replace('v', ''), part='patch')

        return last_release_name, version

    def _infer_compiler_from_filename(self, filename: str) -> Optional[str]:
        s = filename.lower()
        if "clang" in s:
            return "Clang"
        if re.search(r"\bgcc\b", s) or "gnu" in s or "armgcc" in s:
            return "GCC"
        if "mikroc" in s:
            return "mikroC"
        if "xc16" in s:
            return "XC16"
        if "iar" in s:
            return "IAR"
        if "keil" in s or "armcc" in s:
            return "Keil"
        return None

    # ---------------------------
    # Release ensure + caching
    # ---------------------------
    def _ensure_release_cached(self, *, name: str, tag: str) -> Tuple[int, str, Optional[Dict[str, Any]]]:
        cached = self._release_cache.get(name)
        if cached:
            return cached

        rel_id, upload_url, existed = self._ensure_release(name=name, tag=tag)
        self._release_cache[name] = (rel_id, upload_url, existed)
        return rel_id, upload_url, existed

    def _ensure_release(self, *, name: str, tag: str) -> Tuple[int, str, Optional[Dict[str, Any]]]:
        """
        Ensure a release exists with exact matching name. If missing, create it.
        Returns: (release_id, upload_url_without_template)
        """
        existing = self._find_release_by_name(name)
        if existing:
            rel_id = int(existing["id"])
            upload_url = str(existing["upload_url"]).split("{")[0]
            return rel_id, upload_url, existing

        if self.dry_run:
            print(f"[DRY RUN] Would create release: name={name!r}, tag={tag!r}")
            return 0, "https://uploads.github.com/fake", existing

        url = f"{self.api_base}/repos/{self.repo}/releases"
        body = {
            "tag_name": tag,
            "name": name,
            "draft": False,
            "prerelease": False,
            "generate_release_notes": False,
            "make_latest": "false",
        }
        resp = self._request("POST", url, json=body)
        rel = resp.json()
        rel_id = int(rel["id"])
        upload_url = str(rel["upload_url"]).split("{")[0]
        # Keep the listing in sync so later lookups in this run see the new release
        self._all_releases_by_name()[name] = rel
        print(f"\033[34mCreated release: {name} (id={rel_id})\033[0m")
        return rel_id, upload_url, existing

    def _find_release_by_name(self, name: str) -> Optional[Dict[str, Any]]:
        return self._all_releases_by_name().get(name)

    def _all_releases_by_name(self) -> Dict[str, Dict[str, Any]]:
        """
        Lists all releases of the repo once and caches them by name. Every release in the
        listing carries all of its assets, so the pages are large - listing them again for
        every lookup made the run slow and prone to broken connections.
        Release objects are only used for id/upload_url, assets are always fetched fresh.
        """
        if self._releases_by_name is not None:
            return self._releases_by_name

        url = f"{self.api_base}/repos/{self.repo}/releases"
        page = 1
        per_page = 100
        releases_by_name: Dict[str, Dict[str, Any]] = {}

        while True:
            resp = self._request("GET", url, params={"per_page": per_page, "page": page})
            releases = resp.json()
            for r in releases:
                # Keep the first (newest) release if names repeat, as the old page scan did
                releases_by_name.setdefault(str(r.get("name") or ""), r)
            if len(releases) < per_page:
                break
            page += 1

        self._releases_by_name = releases_by_name
        return releases_by_name

    def _get_all_release_assets(self, release_id: int):
        all_assets = []
        url = f"{self.api_base}/repos/{self.repo}/releases/{release_id}/assets"
        page = 1
        per_page = 100

        while True:
            resp = self._request("GET", url, params={"per_page": per_page, "page": page})
            assets = resp.json()

            if not assets:
                break

            all_assets.extend(assets)

            if len(assets) < per_page:
                break

            page += 1

        return all_assets

    # ---------------------------
    # Upload asset
    # ---------------------------
    def _upload_asset(self, *, upload_url: str, asset_name: str, file_path: str) -> Dict[str, Any]:
        """ Uploads the file and returns the asset as GitHub describes it (id, url, ...). """
        size = os.path.getsize(file_path)

        params = {"name": asset_name}
        headers = {"Content-Type": "application/octet-stream"}

        for replace_attempt in (1, 2):
            try:
                with open(file_path, "rb") as f:
                    asset = self._request(
                        "POST",
                        upload_url,
                        params=params,
                        headers=headers,
                        data=f,
                    ).json()
                break
            except requests.HTTPError as e:
                # 422 already_exists: an earlier attempt reached GitHub but its
                # response was lost. Keep that copy if it is complete, else replace it.
                resp = e.response
                if resp is None or resp.status_code != 422 or "already_exists" not in resp.text or replace_attempt == 2:
                    raise
                existing = self._find_asset_for_upload_url(upload_url, asset_name)
                if existing is None:
                    raise
                if int(existing.get("size") or -1) == size and existing.get("state") == "uploaded":
                    print(f"\033[33mAsset {asset_name} was already uploaded by an earlier attempt\033[0m")
                    asset = existing
                    break
                self._delete_asset(existing)

        print(f"\033[32mUploaded: {asset_name} ({size} bytes)\033[0m")
        return asset

    def _find_asset_for_upload_url(self, upload_url: str, asset_name: str) -> Optional[Dict[str, Any]]:
        """Finds asset_name in the release that upload_url (.../releases/<id>/assets) belongs to."""
        m = re.search(r"/releases/(\d+)/assets", upload_url)
        if not m:
            return None
        for asset in self._get_all_release_assets(int(m.group(1))):
            if str(asset.get("name") or "") == asset_name:
                return asset
        return None

    def _delete_asset(self, asset: Dict[str, Any]) -> None:
        self._request("DELETE", f"{self.api_base}/repos/{self.repo}/releases/assets/{int(asset['id'])}")
        print(f"\033[31mDeleted existing asset: {asset['name']}\033[0m")

    def _delete_asset_by_name_for_upload_url(self, *, upload_url: str, asset_name: str) -> bool:
        """
        Finds the release whose upload_url matches, lists its assets, deletes the one with asset_name.
        Returns True if deleted, False otherwise.
        """
        releases_url = f"{self.api_base}/repos/{self.repo}/releases"
        resp = self._request("GET", releases_url, params={"per_page": 100, "page": 1})
        releases = resp.json()

        normalized = upload_url.rstrip("/")
        target_release = None
        for r in releases:
            u = str(r.get("upload_url", "")).split("{")[0].rstrip("/")
            if u == normalized:
                target_release = r
                break

        if not target_release:
            print(f"\033[33mWarning: Could not locate release for upload_url; cannot replace {asset_name}\033[0m")
            return False

        rel_id = int(target_release["id"])
        assets_url = f"{self.api_base}/repos/{self.repo}/releases/{rel_id}/assets"
        assets = self._request("GET", assets_url).json()

        for a in assets:
            if str(a.get("name") or "") == asset_name:
                del_url = f"{self.api_base}/repos/{self.repo}/releases/assets/{int(a['id'])}"
                self._request("DELETE", del_url)
                print(f"\033[31mDeleted existing asset: {asset_name}\033[0m")
                return True

        return False

    # ---------------------------
    # Request wrapper with retries
    # ---------------------------

    # GitHub statuses worth retrying with the normal backoff
    _TRANSIENT_STATUSES = (500, 502, 503, 504)
    # Methods that count against GitHub's secondary limit on content-creating requests
    _WRITE_METHODS = ("POST", "PATCH", "PUT", "DELETE")

    def _throttle_write(self) -> None:
        """
        Keeps write requests (uploads, deletes, release creation) under
        max_writes_per_minute and, if set, max_writes_per_hour, by sleeping
        until the oldest write in the window has aged out.
        """
        limits = [(60.0, self.max_writes_per_minute)]
        if self.max_writes_per_hour:
            limits.append((3600.0, self.max_writes_per_hour))

        while True:
            now = time.monotonic()
            while self._write_times and now - self._write_times[0] >= 3600.0:
                self._write_times.popleft()

            wait = 0.0
            for window, limit in limits:
                in_window = [t for t in self._write_times if now - t < window]
                if limit and len(in_window) >= limit:
                    wait = max(wait, window - (now - in_window[0]))
            if wait <= 0:
                break
            if wait >= 5:
                print(f"\033[33mThrottling write requests: waiting {wait:.0f}s\033[0m")
            time.sleep(wait)

        self._write_times.append(time.monotonic())

    @staticmethod
    def _rate_limit_wait(resp: requests.Response) -> Optional[float]:
        """
        Returns how long to wait if resp is a GitHub rate-limit response
        (primary or secondary), or None if it is not one.
        """
        if resp.status_code not in (403, 429):
            return None

        retry_after = resp.headers.get("Retry-After")
        if retry_after:
            try:
                return max(float(retry_after), 1.0)
            except ValueError:
                pass

        if resp.headers.get("X-RateLimit-Remaining") == "0":
            reset = resp.headers.get("X-RateLimit-Reset")
            if reset:
                try:
                    return max(float(reset) - time.time(), 0.0) + 5.0
                except ValueError:
                    pass
            return 60.0

        if resp.status_code == 429 or "rate limit" in resp.text.lower():
            # Secondary rate limit without a hint: GitHub asks for at least a minute
            return 60.0

        # Plain 403: permissions problem, not a rate limit
        return None

    def _refresh_token(self, force: bool = False) -> None:
        """Puts a valid GitHub App token in the session headers, renewing it when due."""
        if self._token_provider is None:
            return
        self.session.headers["Authorization"] = f"token {self._token_provider.token(force=force)}"

    def _request(self, method: str, url: str, **kwargs) -> requests.Response:
        """
        Sends a request with retries. Transient errors (5xx, timeouts, dropped
        connections) are retried with backoff, up to max_retries attempts.
        Rate-limit responses wait for the time GitHub asks for, up to
        max_rate_limit_waits times, without using up the attempts.
        Any other 4xx is raised at once: retrying it cannot succeed.

        A file object passed as data is rewound before every attempt, so a
        retried upload sends the whole file again.
        """
        method = method.upper()
        body = kwargs.get("data")
        body_start = body.tell() if hasattr(body, "seek") and hasattr(body, "tell") else None

        last_exc: Optional[Exception] = None
        attempt = 0
        rate_limit_waits = 0
        token_renewed = False

        while attempt < self.max_retries:
            attempt += 1
            if body_start is not None:
                body.seek(body_start)
            if method in self._WRITE_METHODS:
                self._throttle_write()
            self._refresh_token()

            try:
                resp = self.session.request(method, url, timeout=self.timeout_s, **kwargs)
            except (
                requests.Timeout,
                requests.ConnectionError,
                # Connection dropped while the response body was streamed (e.g. InvalidChunkLength)
                requests.exceptions.ChunkedEncodingError,
                requests.exceptions.ContentDecodingError,
            ) as e:
                last_exc = e
                print(f"\033[33m{method} {url}: attempt {attempt}/{self.max_retries} failed: {e!r}\033[0m")
                if attempt < self.max_retries:
                    time.sleep(self.retry_backoff_s * (attempt ** 1.2))
                continue

            if resp.ok:
                return resp

            detail = resp.text[:300].replace("\n", " ")
            if resp.status_code == 401 and self._token_provider is not None and not token_renewed:
                # Token expired or was revoked: make a new one and try again once
                token_renewed = True
                attempt -= 1
                print(f"\033[33m{method} {url}: got 401, renewing the GitHub App token: {detail}\033[0m")
                self._refresh_token(force=True)
                continue

            wait = self._rate_limit_wait(resp)
            if wait is not None and rate_limit_waits < self.max_rate_limit_waits:
                rate_limit_waits += 1
                attempt -= 1  # a rate-limit wait does not use up an attempt
                print(
                    f"\033[33m{method} {url}: rate limited ({resp.status_code}), "
                    f"waiting {wait:.0f}s ({rate_limit_waits}/{self.max_rate_limit_waits}): {detail}\033[0m"
                )
                time.sleep(wait)
                continue

            print(f"\033[31m{method} {url}: attempt {attempt}/{self.max_retries} got {resp.status_code}: {detail}\033[0m")
            try:
                resp.raise_for_status()
            except requests.HTTPError as e:
                last_exc = e

            if resp.status_code not in self._TRANSIENT_STATUSES:
                break
            if attempt < self.max_retries:
                time.sleep(self.retry_backoff_s * (attempt ** 1.2))

        assert last_exc is not None
        raise last_exc

