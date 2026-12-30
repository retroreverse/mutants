# NT Mutants! 4.00 reconstruction

**240/240 (100%) emitted-exact pure C bodies: 233 strict entry-span matches plus seven exact emitted bodies with 14 original trailing zero bytes. No real emitted-code differences remain.** No assembly or byte-emission tokens occur in `src/`.

This is an OMF-to-PE function reconstruction, not a linked replacement DLL or a runtime-tested release. Every emitted function byte, relocation and initialized contribution matches the pinned target. The seven original zero tails retain their strict-verifier rejection; their provenance remains unresolved.

## Pinned inputs

- Target, read-only: `G:\agent\nextgen-bbs\byo-modules\mutants\nt-wg3\MJWMUT.DLL` (126,976 bytes, PE32 x86).
- Target SHA-256: `d2fbff7ab9d03a38709f82f642e0a93c6335f78d03c57b67f4c4a113abc257a4`.
- Compiler: `D:\LitteSift\retroreverse\BBS\b\BC5\BIN\BCC32.EXE`.
- Compiler SHA-256: `34a8deaee43b94d2c2ef7919f59fb1161d64b8d9d36309f0f9bf9135b9c97370`.
- Adjacent `BCC32.CFG` SHA-256: `87a8bb8f807b5fd06626f4d8f932360ace072c7f82211d4f87d8833c2820ec00`. The verifier rejects a changed compiler/configuration or a working-directory override.
- DOS reference: 32 files under `dos-base/SOURCE/`, supplied locally by task orchestration after repository authentication failed. No git commit identity is available. File hashes and aggregate `199d460932a6d47b66d1a6ba90253dd085ff025121c9c497b45fbf6c094176e3` are pinned in [dos-reference.json](analysis/dos-reference.json). The reference was read, not edited.
- Original requested repository: `https://forgejo.voidpointer.org/MBBSEmu/Mutants.git`.
- Reference verifier consulted read-only: `G:\agent\nextgen-bbs\reconstructions\wilderlands2-decomp\`.

All task outputs are inside this reconstruction directory. The original DLL and `engine/` were not edited.

## Compiler calibration

Exact emitted recipe:

```text
BCC32.EXE -c -3 -Od -k- -a4 -K -Isrc -obuild\NAME.obj src\NAME.c
```

Five medium functions were freshly tested across 40 combinations of optimization, frame, alignment and character-signedness options. All five match, totaling **1118 bytes**. The final five deliberately distinguish four-byte alignment, unsigned characters and omitted unnecessary frames.

| Function | Target VA | Bytes | OMF fixups | HIGHLOW |
|---|---|---:|---:|---:|
| signed_two_digits | `0x004011B4` | 159 | 6 | 2 |
| shop_price_percent | `0x00401419` | 195 | 20 | 13 |
| init_rip | `0x00414772` | 140 | 11 | 9 |
| ing_form_of_word | `0x004012B5` | 289 | 22 | 4 |
| find_held_item | `0x00401A75` | 335 | 18 | 8 |

`-O-` is an equivalent disabled-optimization spelling for these tests. `-O`, `-O1`, `-O2`, forced frames, one-byte alignment, and signed characters do not pass the complete calibration set. See [calibration.json](analysis/calibration.json). An initial five-body 642-byte pilot was refined with the three layout-sensitive probes above; the final reported calibration is the five-body 1,118-byte set.

## Inventory and measured coverage

All executable raw bytes are accounted for: 288 startup bytes, 90,032 bytes in 240 module-entry spans, 872 runtime/exception-support bytes, 564 bytes in 94 import thunks, and 404 trailing raw-section zeros. The catalogue has 349 entry/label rows: 240 module spans, 12 runtime spans, two startup spans, 94 import thunks, and one interior exception-cleanup label. Runtime and thunk rows are inventoried separately and are not counted as recovered user C functions.

Entry evidence includes direct calls, exports, relocated callbacks, and six audited CFG-gap entries. Of the 240 module entries, 236 map to the DOS function names/order and four are NT helpers. Allocated entry-to-entry spans are retained; zeros after emitted bodies do not receive a strict pass. The seven exact-body exceptions are detailed in [REMAINING.md](REMAINING.md). All 240 emitted bodies pass the separate frozen-length emitted audit.

Complete named inventory: [user-functions.csv](analysis/user-functions.csv), [user-functions.json](analysis/user-functions.json), [inventory.json](analysis/inventory.json). Source/target membership is explicit in [functions.json](functions.json).

| DOS source group | Strict / inventoried |
|---|---:|
| MUTANTS.C | 17 / 17 |
| MUTDATA.C | 0 / 1 |
| MUTGAME.C | 58 / 59 |
| MUTHIS.C | 1 / 2 |
| MUTMISC.C | 30 / 31 |
| MUTMON.C | 20 / 21 |
| MUTRIP.C | 19 / 20 |
| MUTSYS.C | 19 / 19 |
| MUTUTIL.C | 66 / 66 |
| NT support | 3 / 4 |

Strict accepted totals: **88,663 resolved bytes**, **73,303 bytes outside PE HIGHLOW fields**, **7,017 OMF fixups** (3,840 absolute HIGHLOW and 3,177 relative). Across all 240 emitted bodies: **90,018 bytes**, **74,450 outside HIGHLOW fields**, and **7,121 OMF fixups** (3,892 absolute and 3,229 relative). All relocation fields are resolved and compared; none are masked. Initialized data contributions are verified separately.

## Verifier contract

`verify.py` always rebuilds the C units. It verifies the DLL/compiler/configuration fingerprints, exact manifest membership, OMF record framing/checksums, SEGDEF extents, initialized-byte coverage, non-overlapping 32-bit fixup fields, modeled frame/target methods, and exact public-function spans. Unsupported OMF modes fail closed. It resolves external references through the frozen [symbols.json](symbols.json), internal segment references through explicit contribution bases, and compiler-resolved calls only through exact public entries. CFG traversal keeps inline tables and floating constants out of call decoding while still comparing their bytes. Initialized local-table contributions are checked separately. Unmapped contributions reject the containing function.

The entire resolved function span, including every non-relocation byte, must equal the original. The absolute OMF field-offset set must equal the PE HIGHLOW set exactly. No padding, truncation, instruction replacement, byte patching, or relocation masking obtains a pass. Address inference in development scripts only produced reviewable frozen address evidence; it is not part of acceptance.

Every strict passing baseline is subjected to applicable negative controls. The final strict run rejects **1,624 mutations across 233 passing functions**. The supplementary emitted audit rejects **1,673 mutations across all 240 emitted-exact bodies**:

| Control | Strict rejections | Emitted rejections |
|---|---:|---:|
| `exact_length` | 233 | 240 |
| `extra_HIGHLOW` | 233 | 240 |
| `missing_HIGHLOW` | 228 | 235 |
| `mutated_OMF_fixup` | 232 | 239 |
| `non_relocation_byte` | 233 | 240 |
| `raw_OMF_opcode_mutation` | 233 | 240 |
| `wrong_fixup_target` | 232 | 239 |

`verify_emitted.py` rebuilds every unit using the unchanged strict verifier. Seven explicit, frozen emitted/allocated lengths identify the existing zero-tail cases; all other lengths must equal their full inventoried spans. It requires byte equality across the entire emitted body, exact relocation checks, matching initialized contributions, and an all-zero original tail. An added zero byte fails the frozen emitted-length control. It requires fresh object hashes to equal the strict report. It never changes manifest bounds or grants a strict pass to a tail case. Evidence: [emitted-verification.json](build/emitted-verification.json).

Raw-object opcode mutations retain a valid OMF checksum, so rejection requires the actual comparison. Controls are counted only for baselines passing their respective strict or emitted-body criteria. Source scanning also rejects assembly, C goto statements, byte-emission intrinsics and literal target-address pointer casts. Compiler-generated intrinsic code and ordinary C data/string tables are allowed.

## DOS-to-NT differences established here

- Saved player fields through offset `0xC7` retain 16-bit record fields; subsequent runtime integers widen. The player stride becomes 380 bytes. Item/class/spell strides are 44/76/64 bytes with four-byte alignment; unobserved DOS record tails are omitted where NT strides prove their removal.
- Borland unsigned-character mode is required. Runtime indices/counters, year lists, command tables and RIP tables use 32-bit integers/pointers.
- The DOS Btrieve compatibility calls become the NT `dfa*` API, with explicit lock-bias arguments and short Boolean results. Imported arrays such as `margv` and `input` require array declarations; treating them as exported pointers adds an incorrect indirection.
- NT uses `_lrand()` remainder-based random bounds rather than DOS scaled `rand()/32768` formulas. Standard `__abs__` compiler intrinsics reproduce the observed arithmetic.
- Option-table indices change when DOS multi-word longs become single NT integers. Message identifiers from DOS ordinal 1260 onward shift down two in the verified code.
- Several verified NT currency operations use signed comparisons where the reconstructed DOS source uses unsigned casts.
- NT message-forwarding helpers use variadic argument traversal and forward four payload words, replacing the DOS eight-argument old-style definitions.
- NT adds line-ending cleanup, a path-based datafile opener and registration/demo-accounting support. DOS MutantLink/menu paths were removed from the NT input and main menu. Startup models the NT record sizes, 32-bit index arrays, registration call and command-table setup. Its field addresses now reproduce the original bytes by grouping the 360-byte class stride and 40-byte gain rows in eight-byte units; compile-time layout checks pin those sizes.
- Register lifetimes, declaration order, expression grouping and equivalent nested conditionals affect BC5 bytes. Reference-only C expressions preserve selected allocation choices; no machine instructions are embedded in source.

## Reproduce

Use Python 3.12.10 and the pinned [requirements.txt](requirements.txt), with the specified compiler installed at its recorded path. From this directory:

```text
python -B calibrate.py
python -B verify.py
python -B audit.py
python -B verify_emitted.py
```

`calibrate.py` records the five-function calibration and negative flag probes. **`verify.py` exits 2**, reporting **233/240 strict entry spans**; only the seven original zero tails cause rejection. **`verify_emitted.py` exits 0**, reporting **240/240 emitted-exact bodies** and **1,673 mutation rejections**. `audit.py` passes after two fresh builds produce identical strict reports and all 236 object hashes, all 1,624 strict mutation controls reject, and the DOS reference remains unchanged.

Final evidence: [verification.json](build/verification.json), [emitted-verification.json](build/emitted-verification.json), [reproducibility.json](analysis/reproducibility.json), and [p3-progress.json](analysis/p3-progress.json). No linked DLL or BBS runtime test was performed.

## P2 progress and preservation

P2 closed **68 of the previous 77 rejections**, increasing strict coverage from **163/240 to 231/240 (96.25%)**. The original 163 function sources and all shared headers remain byte-for-byte unchanged, as do `verify.py`, `functions.json` and `symbols.json`. No acceptance bounds, bytes or relocation checks were relaxed. Preservation hashes, the complete closure list and the two then-remaining emitted-code differences are recorded in [p2-progress.json](analysis/p2-progress.json).

## P3 closure and preservation

The final two real gaps are closed: `show_sum_question` matches **431/431 bytes** and its **308-byte initialized table**; `init__mutants` matches **3,796/3,796 bytes**. Eight discarded-value references to the initialized question-loop index preserve BC5 register allocation. Startup uses the complete five-class table as its byte-address base and computes each gain row as `8 * (45 * g + 5 * (field + 1))`, followed by ordinary four-byte integer indexing. This equals `360 * g + 40 * (field + 1) + 4 * i` for the accessed cell.

All **238 previously emitted-exact function bodies remain verbatim**, represented by **234 unchanged C units and 234 unchanged object hashes**. All shared headers, `verify.py`, `audit.py`, `functions.json`, `symbols.json`, and inventory bounds remain unchanged. Only the two previously mismatching C units changed. Preservation hashes and the closure evidence are recorded in [p3-progress.json](analysis/p3-progress.json). No engine files or original archives were modified.
