# MISRA C:2012 check

Pull requests into `misra/main` that change C code are checked against MISRA C:2012 (cppcheck 2.16 with
its free MISRA add-on, Amendments 1 and 2). The workflow ([misraCheck.yaml](../workflows/misraCheck.yaml))
does three things:

1. **Enforced rules** (`enforced_rules.txt`): any finding of a cleared rule in the analysed files fails the PR.
2. **Changed lines**: other findings on lines the PR adds or changes are shown as warnings.
3. **Checklist comment**: one checkbox per finding on changed lines. Tick the findings you want fixed and
   comment `/apply-misra`. Our local PC fixes them, compile-checks the result and opens a separate PR
   (`misra-fix/<your-branch>`) into your branch ([misraApply.yaml](../workflows/misraApply.yaml)).

| Comment | Effect |
| --- | --- |
| `/apply-misra` | fix the ticked findings |
| `/apply-misra F-002 F-007` | fix these findings (plus any ticked ones) |
| `/apply-misra all` | fix every finding of the checklist |

Only people with write access can use the command, and only on branches of this repository. If you push
while a checklist is open, wait for the new check before ticking again. `/apply-misra` works only once
`misraApply.yaml` is on `main`.

## Settings (this folder)

| File | Used for |
| --- | --- |
| `exclude.txt` | paths that are not checked (third-party code, mikroC in phase 1) |
| `defines.txt`, `path_defines.txt`, `path_rewrites.txt` | what a real build would provide; mikroC compiler extensions |
| `suppressions.txt` | approved deviations only (`deviations.md`) |
| `enforced_rules.txt` | rules that are cleared and must stay clean |

The CI analysis script is downloaded from the private automations repository (`projects/misra-fix`, where the
PC side lives too): secret `MISRA_CHECK_SCRIPT_URL` holds its raw.githubusercontent.com link, optionally pinned
with `MISRA_CHECK_SCRIPT_SHA256`, and the Mikroe Actions App token (contents: read on automations only) is sent
with the download. It reads these files and writes the same report as `scripts/misra/misra_check.py`,
which stays for local runs and the rule scripts (`scripts/misra/misra_rule.py`).
