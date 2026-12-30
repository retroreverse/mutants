# Mutants (MJWMUT.DLL) whole-DLL link — handoff

Status: **complete, byte-identical** (checked 2026-12-22; generator-driven humanization verified).

## Build

```
cd reconstructions/mutants-nt-decomp/build/whole-dll
python3 -B build_exact.py            # full build with the faketime clock
python3 -B build_exact.py --no-clock # fast iteration, timestamp will differ
python3 -B check_functions.py        # per-function placement/bytes from the MAP
```

## Result

- Reference: `/home/retroreverse/agent/wgmod/wg312-recovery/wgmut-review/unpacked/MJWMUT.DLL`
  (the copy under `research/nextgen-bbs/linux-live/byo-all/mutants/` is an NE file, not this target)
- Built: `mjwmut.DLL`, 126,976 bytes
- SHA-256 (both): `d2fbff7ab9d03a38709f82f642e0a93c6335f78d03c57b67f4c4a113abc257a4`
- `cmp -s` reference vs built: identical. All PE regions 0 differences; 240 functions, 0 moved, 0 different.
- PE timestamp 0x571a2266 from the faketime clock. No inline asm, no post-link patching.
- TLINK32 prints one warning (`Extern '_dfsthn' was not qualified with __import`), exit 0.

## How it is put together

- Compile: BC5 BCC32, `-c -3 -Od -k- -a4 -K -w-`.
- Link: **BC50** (`research/nt-gsbl/toolchain/BC50`) TLINK32 1.6.71 with its `c0d32.obj`,
  `cw32mti.lib`, `import32.lib`, plus `wgserver.lib`, `galgsbl.lib`. BC5's startup object is the wrong size.
- DEF: `LIBRARY MJWMUT`, `_init__mjwmut=_init__mutants @1`, `__DebuggerHookData @2`.
- `make_sources.py` generates `M0.C`..`M9.C` (function sources in target order grouped by original
  DOS source, each followed by its typed initialized data) and `BSS.C` (typed BSS, linked after M5,
  the first unit that ends 4-aligned in code and data). `src/` is not modified.
- Data-only objects cannot follow an unaligned unit (TLINK32 gives a zero-length contribution a
  4-byte slot), which is why data lives in the code units.
- Address-named storage in the read-only input sources is resolved by body-scoped
  `#define`s over the owning typed object. The generated units use semantic names from
  `humanization.json`, including the typedefs and file-local macro aliases. Several aliases
  of one address deliberately retain distinct identifiers and neighbouring base objects
  because BCC32 uses that identity when emitting loads.
- `mutants_module` is redeclared as `struct nt_module { char descrp[28]; void *callbacks[9]; }`
  because the header's 10-cell struct overlaps `class_option`.
- Data: strings 8,901 bytes in 545 objects, scalars 348/11, pointers 16/1, structs 6,988/6,
  typed BSS 26,518 bytes in 86 objects, no untyped BSS. No hex byte-array initializers.

## Humanization (2026-12-22)

All edits are confined to this `build/whole-dll/` directory. No commits or pushes
were made. Upstream NT inputs and the sibling DOS reconstruction were read only.

`make_sources.py` loads `humanize.py` and its reviewed `humanization.json` manifest.
Every normal build regenerates the ten code units, both BSS units, and local
`nt_port.h`, `messages.h`, and `mutants_nt.h` copies. No generated C file requires
manual edits. The original function-object discovery compiles in `FUNC/`, with
the original headers; generated objects compile with the local humanized headers.
This prevents the two declaration sets from contaminating each other.

The five calibration functions now carry the canonical DOS names. Their typed
call aliases retain separate `_call` names. Data names describe the owning object,
field, literal text, or shared buffer; aliases that must remain separate retain
numbered identities. Literal contents and all C expressions are preserved.
236 function descriptions derive from the sibling DOS author's documentation;
the remaining four describe the NT implementations. The generated comments give
the NT addresses and concise purpose/parameter/side-effect descriptions. Packed
NT field annotations are calculated from the types rather than copied from DOS
offsets. Calibrated discarded reads and the unreachable `flag == 99` branch have
explicit `(sic)` explanations. There were no gotos requiring restructuring.

### Measured before and after

Counts below cover `M0.C`..`M9.C`, `BSS.C`, and `BSS2.C`; occurrences and distinct
names include body-scoped macros and their generated file-local variants. The
baseline is retained in `humanization-before.json`.

| Category | Occurrences before → after | Distinct before → after |
| --- | ---: | ---: |
| `sub_*` | 7,510 → 0 | 18 → 0 |
| `g_*` | 7,551 → 0 | 70 → 0 |
| `str_*` | 2,456 → 0 | 585 → 0 |
| `s_*`, `d_*`, `loc_*`, `lab_*` (each) | 0 → 0 | 0 → 0 |
| `argN`, `varN`, `tmpN` | 0 → 0 | 0 → 0 |
| `pad*`, `unk*` identifiers | 2 → 0 | 2 → 0 |
| **Total** | **17,519 → 0** | **675 → 0** |

- Gotos: **0 → 0**; goto `(sic)` exceptions: **0**.
- NT `Original address: 0xXXXXXXXX.` function comments: **0 → 240**.
- Struct member offset annotations: **0 → 301** (101 in units, 200 in headers).
- `(sic)` comments in generated units and headers: **15**, including retained DOS
  quirk explanations and explicit calibration notes; none justify a goto.
- Header identifiers are also audited and contain zero placeholder identifiers.
- Pruning: discarded the unused Python `__pycache__/` cache and this work's
  temporary preparation script/iteration logs. No original C input, required
  script, or required build directory was removed. **Keep `FUNC/`**: its 236
  original-source objects supply external symbol discovery on each generation.
  `OBJ/`, response files, and current compiler/link/audit logs remain reproducible
  build artifacts, and the Wine prefix remains confined to `faketime-prefix/`.

### Permanent verification

`build_exact.py` runs `audit_sources.py` immediately after generation, before
compiling generated units. It rejects placeholder identifiers (including those
embedded in typedefs/macros), missing per-member offsets, missing or duplicate
function address comments, new gotos, inline assembly, and raw runs of three or
more hex-byte initializers. Every function comment must precede the correct
canonical definition. The actual function checker understands renamed publics
and now exits nonzero on any moved or differing function; previously it only
printed those failures.

`test_humanize.py` has six passing regression tests: immutable string/character
literals, comment apostrophes followed by identifiers, embedded alias names,
separate calibration call identities, packed/comma-separated struct fields,
and the full generated-source audit. This closes the lexer and header-coverage
blindspots found during the presentation pass. No gameplay behavior changed.

Final clean build removed `FUNC/`, `OBJ/`, generated C/headers, DLL, and MAP before
running the ordinary build command; every artifact was regenerated successfully.

```sh
python3 -B build_exact.py
python3 -B check_functions.py
cmp -s /home/retroreverse/agent/wgmod/wg312-recovery/wgmut-review/unpacked/MJWMUT.DLL mjwmut.DLL
python3 -B -m unittest -q test_humanize.py
python3 -B audit_sources.py --exact
sha256sum mjwmut.DLL
```

Results: full clean build **exit 0**; `cmp -s` **exit 0**; function checker
**240 functions, 0 moved, 0 different**, exit 0; six tests **OK**; source/exact
audit **exit 0**. Zero assembly, emit tokens, post-link patching, and raw hex-byte
runs. The fast `--no-clock` iteration also preserved every function and PE section;
its only differences were the expected four timestamp bytes.

Final `mjwmut.DLL`: **126,976 bytes**;
SHA-256 **`d2fbff7ab9d03a38709f82f642e0a93c6335f78d03c57b67f4c4a113abc257a4`**.
Machine-readable results are in `humanization-audit.json` and `exact-result.json`;
full build and exact-audit output are in `full-build.log` and `final-audit.log`.

