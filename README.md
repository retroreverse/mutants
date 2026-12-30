# Mutants! (`MJWMUT.DLL (+ 2 DOS EXEs)`)

Unified MajorBBS / Worldgroup source repository (DOS + NT + support utilities).

## Status Summary

| Field | Value |
|---|---|
| **Module / Game** | Mutants! |
| **DLL / Binary ID(s)** | `MJWMUT.DLL (+ 2 DOS EXEs)` |
| **Version(s)** | 3.15 (DOS) / 4.00 (NT) |
| **DOS Platform** | Yes (BC++ 3.1 NE16) |
| **NT Platform** | Yes (BC++ 5.0 PE32) |
| **DOS Byte-Exact** | Whole-DLL Exact (`cmp -s` exit 0) |
| **NT Byte-Exact** | Whole-DLL Exact (`mjwmut.DLL`, `cmp -s` exit 0) |
| **Humanization** | Full (Paladine-polished) |
| **Source Unification** | DOS 3.15 & 3.17 (`dos-whole/`, `dos-317/`) + NT (`nt-whole/`, Paladine whole-DLL byte-exact `mjwmut.DLL`) + `utils/mutants-utils/` |
| **Support Utilities** | 7 editors & map designers in `utils/mutants-utils/` (all byte-exact) |

## Build & Verification

```bash
python3 build.py                 # build & verify all targets (DOS, NT, utils)
python3 build.py --target dos    # DOS only (or BUILD_TARGET=dos)
python3 build.py --target nt     # NT only  (or BUILD_TARGET=nt)
python3 build.py --target utils  # support utilities only
```

Original per-target handoff and recovery notes are preserved in `dos/`, `nt/`, `utils/`, or `docs/`.

## Known Original Bugs & DOS/NT Divergences (For Future Light-Patch Pass)

> Kept verbatim in this repository to preserve byte-exactness (`cmp -s` exit 0). Planned for cleanup in a future light-patch branch.

- **DOS→NT uppercase type macros / search-and-replace artifacts:** Uses `INT` (often from lazy DOS 16-bit `int`/`long` → NT Win32 search-and-replace porting).
- **Preserved original bugs / `(sic)` quirks:**
  - `M1.C`: /* (sic) Retain the calibrated discarded parameter reads; they have no runtime effect. */
  - `M1.C`: /* (sic) Retain the calibrated discarded parameter reads; they have no runtime effect. */
  - `M1.C`: /* (sic) Retain the calibrated discarded parameter reads; they have no runtime effect. */
  - `M1.C`: /* (sic) flag starts at zero; -Od retains this unreachable branch and call. */
  - `M1.C`: /* (sic) Retain the calibrated discarded parameter reads; they have no runtime effect. */
  - `M1.C`: /* (sic) Retain the calibrated discarded parameter reads; they have no runtime effect. */
- **Documented match-only forms, quirks & divergences (from original handoff/recovery docs):**
  - *Result:*
    - Version.** The game module's texts carry more than one version: the status line says `V3.15`, the
    - The editor's file names.** The module's documentation tells the sysop to copy `MJWMUTIT.DAT` and
    - Run-time testing.** The byte identity is proved by the builds. The built programs have not been run:
  - *Build:*
    - Variable names, comments and the exact spelling of expressions are reconstructions. The bytes prove the

