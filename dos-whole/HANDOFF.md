# Mutants! DOS 3.15 / build/whole-dll — HANDOFF (2026-12-22)

**Status: COMPLETE. `MJWMUT.DLL` is byte-identical to the original.**

## Build

    cd reconstructions/forgejo-byte-exact/Mutants/build/whole-dll
    python3 build.py        # prepare.py -> RUN.BAT under headless dosbox-staging -> MJWMUT.DLL (about 15 s)
    python3 compare.py      # NE segment diff; exit 0 only if identical
    cmp -s /home/retroreverse/agent/dedos/research/nextgen-bbs/linux-live/byo-all/mutants/MJWMUT.DLL MJWMUT.DLL

This repository holds no reference DLL. The one above has the hash `README.md` gives for the original;
`prepare.py` stops if that hash changes.

Toolchain: Borland C++ 3.1 (`research/mbbs-62-td/toolchain/BC31`: BCC, IMPLIB 1.0, TLINK 5.1),
Phar Lap `c0phdll` + `fpdmy` + `phapi` (`research/mbbs-62-td/toolchain/RUN286`), Borland `mathh`,
Worldgroup 2 SDK headers (`research/wg200-patches/work/base200/src`).
Compiler options: the repository's own `SOURCE/MJWMUT/MAKDLL.CFG`, unchanged.

## Result (last build)

- `cmp -s` exit 0; 256,666 bytes; SHA-256
  `6844e0da8acb572c3d8d6cd73b06f3e5b06de0cfeae7d5d04b960d0cd0e144a8` (reference and built).
- 22 of 22 NE segments: 0 differing bytes, relocation sets equal (8,993 stored relocation records).
- 10 objects, 0 compiler errors, 72 warnings (the count `RECOVERY.md` gives); no TLINK warnings.
- No `asm`, `__emit__` or register pseudo-variables in the module's source; no post-link step.

## Source and data

The source in `SOURCE/` was already complete, so nothing is generated or copied: `RUN.BAT` compiles the
ten `.C` files straight from there. What is new here is the headless pipeline and the comparison.

As in the original, each object holds both code and its own data segment (10 to 19), so there are no
separate data-only `D*.C` files; `MUTDATA.C` is the shared-data object. The data is typed C: string
literals, scalars, int/long tables, structs with named function pointers and message ids, `= {0}` runs.
There are no hex or byte-dump arrays.

Unknown meaning (all zero or uninitialised, reproduced exactly): `mutdata_v0000` (6 bytes) and
`mutdata_v2bd9` (2 bytes) in `MUTDATA.C`, and the unused prompt-table field noted at `MUTLINK.C:73`.

Segments 1, 20, 21 and 22 (start-up code, `mathh` code and data, group segment, stack) come from the
Phar Lap and Borland object files and libraries, not from C in this repository.

## Files

- `prepare.py` writes `BUILD.LNK`, `INC.CFG`, `RUN.BAT`; `dos.py` runs DOSBox; `build.py` drives both.
- `compare.py`, `ne.py`: segment and relocation comparison.

## Remaining

Nothing for the DLL. `MUTMAP.EXE` and `MUTEDIT.EXE` (Turbo C 1.5) were out of scope and not built.
Not committed (by instruction). `SOURCE/` and the reference DLL were only read.
