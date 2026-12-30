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
| **Source Unification** | `main` based directly on official [`elwynor/mjwmut`](https://github.com/elwynor/mjwmut) (`src/`); byte-exact reconstruction preserved on branch `byte-exact` (tag `byte-exact`) |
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

- **Obsidian DOS vs. NT Audit Findings (P0/P1/P2):**
  - **P1 (DOS `D01`/`D05`, fixed in NT):** DOS shop-tax shortfall persists as debt & exact payment still forecloses; negative balances compare as huge unsigned positive.
  - **P1 (Shared `S01`/`S04`/`S06`):** Foreclosure sale sign disagrees with charged price; missing class fails to stop selection/update; fixed 200-occupant/year & 256-RIP caps.
  - **NT 4.00 content/artifacts:** MutantLink removed; `MAXMONST` cut 3000→1000; 60 new rooms/9 shops/4 items, plus test BBS artifacts (`Sysop` HI/LO & 526 floor drops in shipped NT DAT).
- **Upstream GitHub Release:** `main` is based directly on [`elwynor/mjwmut`](https://github.com/elwynor/mjwmut) with its official license preserved; byte-exact baseline is on branch `byte-exact` (tag `byte-exact`), and the diff is saved in `patches/elwynor-mjwmut.diff`.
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



## Upstream Fork & Byte-Exact Derivation Notes

- **GitHub Fork Base:** `master` descends directly from `upstream/master` (`elwynor/mjwmut` v4.00a, AGPL-3.0).
- **Upstream Correspondence (Measured with BCC32 5.0):** `elwynor/mjwmut` is Eric Furrer / MajorWare's original 10-unit v4.00 source. Compiling `upstream/master` with BCC32 5.0 + WG3 NT headers links 10/10 units cleanly to the **exact 126,976-byte file size** and **exact 94,208-byte CODE section size** of shipped `mjwmut.DLL` v4.00 NT (`MJWMUTDE` and `MJWMUTST` have 0-byte code delta; the remaining 8 units differ by 23–654 bytes from Rick Hadsall's v4.00a/V10 fixes).
- **Byte-Exact Branch (`byte-exact` / tag `byte-exact-baseline`):** Branched directly from `upstream/master` for clean GitHub fork compatibility; holds the verified byte-exact DOS 3.15, DOS 3.17, and NT 4.00 builds + support utilities.
