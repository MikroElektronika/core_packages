# Core packages SBOM

Every core package comes with its own **Software Bill of Materials (SBOM)**: a list of the third-party code in
that package, with suppliers, licenses, SHA-256 hashes and, where the code states them, versions.

## Where to find it

In the `sbom/` folder of the installed package, or of the package `.7z` from the
[releases](https://github.com/MikroElektronika/core_packages/releases):

| File | Format | Use it for |
|---|---|---|
| `SBOM_<package>_v<version>.cdx.json` | CycloneDX 1.6 | Vulnerability scanning |
| `SBOM_<package>_v<version>.spdx.json` | SPDX 2.3 | License compliance |

Both files describe the same content. Packages last released before SBOMs were introduced get one with their next
update.

## What it covers

- Device support files of the silicon vendor: MCU headers, startup files, linker scripts and drivers
- Arm CMSIS, and libraries that vendors bundle with their files (for example STM32 HAL drivers or FreeRTOS headers)
- MikroE's own code, described by the package itself

Licenses are read from the files. Some vendor files state no license, or refer to one that is not in the
package. These are `NOASSERTION` or a `LicenseRef-...` with the text of the notice. They are not a legal assessment.

## Using the SBOM

Scan a package with any SBOM-aware tool, for example [Grype](https://github.com/anchore/grype):

```sh
grype sbom:SBOM_<package>_v<version>.cdx.json
```

Vulnerability databases know few of these components. For device support files, check the advisories of the vendor.

## Verifying authenticity

Packages, including the SBOM inside, are signed. Verify a downloaded package with the
[GitHub CLI](https://cli.github.com):

```sh
gh attestation verify <package>.7z --repo MikroElektronika/core_packages
```

---

## For maintainers

`scripts/sbom/generate_sbom.py` makes the SBOM while a package is packed (`scripts/package.py`,
`scripts/release_mcus.py`). [`components.yaml`](components.yaml) says which files belong to which component.

After adding vendor code, run the check. It also runs on every pull request and before every release:

```sh
pip install -r scripts/sbom/requirements.txt
python scripts/sbom/generate_sbom.py --check
```

| The check reports | What to do |
|---|---|
| Third-party code of no listed component | Add the vendor to `vendors`, or the library to `components` |
| Foreign notice outside any listed component | Add a component for the file, or move it to the vendor folder |
| No file matches this component | Remove the component, or correct its `paths` |
| `LicenseRef-...` is not defined | Add its text to `license_refs` |
| Licenses to review (not an error) | Have somebody who can judge licenses look at new entries |

- A new kind of license header needs a phrase in `license_notices`; otherwise its files count as stating no license.
- The SBOM is not part of the package content hash, so changing the SBOM alone does not release a package again. To add
  an SBOM to published packages, run the *Release new version for packages* workflow for their release.
