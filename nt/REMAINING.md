# Remaining NT Mutants! reconstruction work

**0 real emitted-code gaps remain: 240/240 (100%) emitted-exact pure C bodies.** `show_sum_question` now matches all 431 bytes and its initialized table; startup (`init__mutants`) matches all 3,796 bytes. The 238 previously completed bodies remain verbatim.

## Seven original zero tails remain strict failures

The unchanged `verify.py` reports **233/240 strict entry-span matches** and exits 2. These seven emitted bodies match every byte and relocation, followed by **14 original zero bytes** outside their frozen emitted lengths. Their provenance remains unresolved; original link inputs/maps would be needed to attribute the zeros conclusively. No zeros are appended by either verifier.

| Function | VA | Emitted / allocated | Original zero bytes |
|---|---|---:|---:|
| set_command_table_sizes | `0x00401120` | 31 / 32 | 1 |
| spell_pick_lock | `0x00407A7F` | 426 / 429 | 3 |
| staff_make_room | `0x00407E09` | 193 / 195 | 2 |
| shop_sell_price | `0x004106F5` | 160 / 163 | 3 |
| send_rip_query | `0x00414CA8` | 58 / 60 | 2 |
| monster_portal_defender | `0x00416BF4` | 435 / 436 | 1 |
| open_game_file_nt | `0x0041709A` | 52 / 54 | 2 |

`verify_emitted.py` separately verifies all **90,018 emitted bytes** against the pinned target, using explicit emitted lengths for these seven cases and full inventoried lengths for the other 233. It checks the original tails are zero, retains every strict relocation/contribution check, and rejects an added zero byte through its frozen length control. This emitted-body result does not change the strict result or its allocated bounds.

## Final verification

- `verify.py`: 233 strict matches; **1,624 applicable mutation controls rejected**. Its seven failures are exclusively exact function length mismatches, with zero differing emitted bytes.
- `verify_emitted.py`: **240 emitted-exact bodies; 1,673 applicable mutation controls rejected**; exit 0.
- `audit.py`: PASS; two fresh builds reproduce all 236 object hashes and the complete strict reports; pinned DOS reference unchanged.
- Source audit: zero assembly/byte-emission tokens; all 238 protected bodies and all shared headers unchanged.

Evidence: [strict report](build/verification.json), [emitted report](build/emitted-verification.json), [reproducibility](analysis/reproducibility.json), and [P3 preservation](analysis/p3-progress.json). No mismatch is masked, no object is patched, and no strict failure is counted as a strict match.
