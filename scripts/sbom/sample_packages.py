"""
Pack a few core packages of every toolchain and collect their SBOMs, without uploading anything.

Used by the pull request check. Runs the real package_asset() of scripts/package.py, so the SBOM is made and
validated as in a release, and checks that the SBOM did not change the content hash of the package.
The device database is not needed: core specific delay files are left out of these packages.

Usage (from the repository root):
    python -u scripts/sbom/sample_packages.py --out-dir sbom_out
"""

import os, sys, glob, shutil, asyncio, argparse, subprocess, tempfile

REPO_ROOT = os.path.abspath(os.path.join(os.path.dirname(__file__), '..', '..'))
sys.path.insert(0, os.path.join(REPO_ROOT, 'scripts'))

import package
import classes.release_per_vendor as gh_uploader

## .cmake file names; together they cover every kind of component in sbom/components.yaml
SAMPLES = {
    'ARM/gcc_clang': ['stm32l4q5xx', 'stm32f4x', 'cy9bf6', 'xmc4100', 'lpc112', 'm0519', 'nuc442'],
    'ARM/mikroC': ['stm32f0x'],
    'AVR/mikroC': ['avr_lte64k'],
    'PIC/XC8': ['pic16f132xx'],
    'PIC32/XC32': ['pic32mz1024ecg'],
    'RISCV/gcc_clang': ['esp32c3', 'gd32vw', 'hpm5301'],
    'RL78/LLVM': ['g21'],
    'RX/gcc': ['r5f526t8'],
}

def main():
    parser = argparse.ArgumentParser(description='Pack sample core packages and collect their SBOMs.')
    parser.add_argument('--out-dir', default='sbom_out', help='Where to write the SBOM files')
    args = parser.parse_args()
    out_dir = os.path.abspath(args.out_dir)
    os.makedirs(out_dir, exist_ok=True)
    os.chdir(REPO_ROOT)

    ## Release lookup without GitHub: nothing is published
    uploader = gh_uploader.GitHubReleaseUploader(repo='local/local', token='', tag_name='v0.0.0', dry_run=True)
    uploader._releases_by_name = {}
    package.read_data_from_db = lambda *_: (0, [])
    find_all = package.find_cmake_files

    with tempfile.TemporaryDirectory(prefix='core_sbom_') as work_dir:
        for toolchain, names in SAMPLES.items():
            arch, compiler = toolchain.split('/')
            package.find_cmake_files = lambda directory: [f for f in find_all(directory) if os.path.splitext(os.path.basename(f))[0] in names]
            packages = []
            asyncio.run(package.package_asset(uploader, f'./{toolchain}', os.path.join(work_dir, toolchain), arch, compiler, 'v0.0.0', packages, []))
            if len(packages) != len(names):
                sys.exit(f'ERROR: {toolchain}: expected {names}, packed {[p["name"] for p in packages]}')
            for item in packages:
                extracted = os.path.join(work_dir, 'extracted', item['name'])
                subprocess.run(['7z', 'x', '-y', f'-o{extracted}', os.path.join(work_dir, toolchain, item['name'] + '.7z')], check=True, capture_output=True)
                sbom_files = glob.glob(os.path.join(extracted, 'sbom', '*.json'))
                if len(sbom_files) != 2:
                    sys.exit(f'ERROR: {item["name"]}: SBOM files missing from the package')
                for sbom_file in sbom_files:
                    shutil.move(sbom_file, os.path.join(out_dir, os.path.basename(sbom_file)))
                if package.hash_directory_contents(extracted) != item['hash']:
                    sys.exit(f'ERROR: {item["name"]}: the SBOM changed the content hash of the package')
    print(f'SBOMs of {sum(map(len, SAMPLES.values()))} sample packages are valid: {out_dir}')

if __name__ == '__main__':
    main()
