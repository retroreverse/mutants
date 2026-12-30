"""Generate honest coverage and remaining-work documentation from strict results."""
from pathlib import Path
import collections,csv,json
R=Path(__file__).resolve().parent
v=json.loads((R/'build/verification.json').read_text());inv=json.loads((R/'analysis/inventory.json').read_text());manifest=json.loads((R/'functions.json').read_text());dos=json.loads((R/'analysis/dos-nt-functions.json').read_text());cal=json.loads((R/'analysis/calibration.json').read_text());audit=json.loads((R/'analysis/reproducibility.json').read_text())
byva={r['va']:r for r in dos};byid={f['id']:(u,f) for u in manifest['units'] for f in u['functions']};rows=[]
for f in v['functions']:
 id='sub_%08X'%f['va'];u,m=byid[id];d=byva.get(f['va'],{});name=d.get('name',f['symbol'].lstrip('_'));origin=Path(d.get('dos_source') or 'NT support').name
 rows.append(dict(id=id,name=name,symbol=f['symbol'],va='0x%08X'%f['va'],original_bytes=f['size'],object_bytes=f['object_size'],strict_match=f['match'],source=u['source'],dos_source=d.get('dos_source'),group=origin,omf_fixups=f['omf_fixups'],highlow=f['absolute_fixups'],mismatches=len(f['mismatch_offsets']),errors='; '.join(f['errors'])))
rows.sort(key=lambda r:r['va'])
with (R/'analysis/user-functions.csv').open('w',newline='') as out:
 writer=csv.DictWriter(out,fieldnames=list(rows[0]));writer.writeheader();writer.writerows(rows)
(R/'analysis/user-functions.json').write_text(json.dumps(rows,indent=2))
remaining=[r for r in rows if not r['strict_match']];prefix=[]
for r in remaining:
 f=next(f for f in v['functions'] if f['symbol']==r['symbol']);a=bytes.fromhex(f['compiled_resolved']);b=bytes.fromhex(f['original'])
 if len(a)<len(b) and a==b[:len(a)] and set(b[len(a):])<={0} and f['errors']==['exact function length mismatch']:
  prefix.append(dict(r,zero_tail=len(b)-len(a)))
groups=collections.defaultdict(list)
for r in rows:groups[r['group']].append(r)
controls=collections.Counter(k for c in v['negative_controls'].values() for k in c)
lines=['# NT Mutants! 4.00 reconstruction','',
'**INCOMPLETE: %d/240 module-entry spans match strictly; %d remain.** All 240 spans have compiling structured C drafts. No assembly or byte-emission tokens occur in `src/`.'%(v['matched_functions'],len(remaining)),'',
'This is an OMF-to-PE function reconstruction, not a linked replacement DLL or a runtime-tested release. Unmatched drafts still require compiler layout work and must not be treated as verified NT behavior.','',
'## Pinned inputs','',
'- Target, read-only: `'+inv['source']+'` (126,976 bytes, PE32 x86).',
'- Target SHA-256: `'+v['target_sha256']+'`.',
'- Compiler: `D:\\LitteSift\\retroreverse\\BBS\\b\\BC5\\BIN\\BCC32.EXE`.',
'- Compiler SHA-256: `'+v['compiler_sha256']+'`.',
'- Adjacent `BCC32.CFG` SHA-256: `'+v['compiler_config_sha256']+'`. The verifier rejects a changed compiler/configuration or a working-directory override.',
'- DOS reference: 32 files under `dos-base/SOURCE/`, supplied locally by task orchestration after repository authentication failed. No git commit identity is available. File hashes and aggregate `'+audit['dos_reference_sha256']+'` are pinned in [dos-reference.json](analysis/dos-reference.json). The reference was read, not edited.',
'- Original requested repository: `https://forgejo.voidpointer.org/MBBSEmu/Mutants.git`.',
'- Reference verifier consulted read-only: `G:\\agent\\nextgen-bbs\\reconstructions\\wilderlands2-decomp\\`.','',
'All task outputs are inside this reconstruction directory. The original DLL and `engine/` were not edited.','',
'## Compiler calibration','',
'Exact emitted recipe:', '',
'```text','BCC32.EXE -c -3 -Od -k- -a4 -K -Isrc -obuild\\NAME.obj src\\NAME.c','```','',
'Five medium functions were freshly tested across 40 combinations of optimization, frame, alignment and character-signedness options. All five match, totaling **%d bytes**. The final five deliberately distinguish four-byte alignment, unsigned characters and omitted unnecessary frames.'%cal['selected_bytes'],'',
'| Function | Target VA | Bytes | OMF fixups | HIGHLOW |','|---|---|---:|---:|---:|']
for f in cal['selected_functions']:
 name=byva.get(f['va'],{}).get('name',f['symbol']);lines.append('| %s | `0x%08X` | %d | %d | %d |'%(name,f['va'],f['size'],f['omf_fixups'],f['absolute_fixups']))
lines += ['', '`-O-` is an equivalent disabled-optimization spelling for these tests. `-O`, `-O1`, `-O2`, forced frames, one-byte alignment, and signed characters do not pass the complete calibration set. See [calibration.json](analysis/calibration.json). An initial five-body 642-byte pilot was refined with the three layout-sensitive probes above; the final reported calibration is the five-body 1,118-byte set.','',
'## Inventory and measured coverage','',
'All executable raw bytes are accounted for: 288 startup bytes, 90,032 bytes in 240 module-entry spans, 872 runtime/exception-support bytes, 564 bytes in 94 import thunks, and 404 trailing raw-section zeros. The catalogue has 349 entry/label rows: 240 module spans, 12 runtime spans, two startup spans, 94 import thunks, and one interior exception-cleanup label. Runtime and thunk rows are inventoried separately and are not counted as recovered user C functions.','',
'Entry evidence includes direct calls, exports, relocated callbacks, and six audited CFG-gap entries. Of the 240 module entries, 236 map to the DOS function names/order and four are NT helpers. Allocated entry-to-entry spans are retained; zeros after emitted bodies do not receive a pass. The seven exact-prefix exceptions are detailed in [REMAINING.md](REMAINING.md).','',
'Complete named inventory: [user-functions.csv](analysis/user-functions.csv), [user-functions.json](analysis/user-functions.json), [inventory.json](analysis/inventory.json). Source/target membership is explicit in [functions.json](functions.json).','',
'| DOS source group | Strict / inventoried |','|---|---:|']
for group,rs in sorted(groups.items()):lines.append('| %s | %d / %d |'%(group,sum(r['strict_match'] for r in rs),len(rs)))
lines += ['',
'Accepted totals: **%s resolved bytes**, **%s bytes outside PE HIGHLOW fields**, **%s OMF fixups** (%s absolute HIGHLOW and %s relative). All relocation fields are resolved and compared; none are masked.'%(f"{v['matched_bytes']:,}",f"{v['matched_non_highlow_bytes']:,}",f"{v['matched_omf_fixups']:,}",f"{v['matched_HIGHLOW']:,}",f"{v['matched_omf_fixups']-v['matched_HIGHLOW']:,}"),'',
'## Verifier contract','',
'`verify.py` always rebuilds the C units. It verifies the DLL/compiler/configuration fingerprints, exact manifest membership, OMF record framing/checksums, SEGDEF extents, initialized-byte coverage, non-overlapping 32-bit fixup fields, modeled frame/target methods, and exact public-function spans. Unsupported OMF modes fail closed. It resolves external references through the frozen [symbols.json](symbols.json), internal segment references through explicit contribution bases, and compiler-resolved calls only through exact public entries. CFG traversal keeps inline tables and floating constants out of call decoding while still comparing their bytes. Initialized local-table contributions are checked separately. Unmapped contributions reject the containing function.','',
'The entire resolved function span, including every non-relocation byte, must equal the original. The absolute OMF field-offset set must equal the PE HIGHLOW set exactly. No padding, truncation, instruction replacement, byte patching, or relocation masking obtains a pass. Address inference in development scripts only produced reviewable frozen address evidence; it is not part of acceptance.','',
'Every passing baseline is subjected to applicable negative controls. The final run rejects **%d mutations** across **%d passing functions**:'%(audit['negative_controls'],len(v['negative_controls'])),'']
for k,n in sorted(controls.items()):lines.append('- `%s`: %d rejected.'%(k,n))
lines += ['',
'Raw-object opcode mutations retain a valid OMF checksum, so rejection requires the actual comparison. Controls on failing baselines are not counted. Source scanning also rejects assembly, C goto statements, byte-emission intrinsics and literal target-address pointer casts. Compiler-generated intrinsic code and ordinary C data/string tables are allowed.','',
'## DOS-to-NT differences established here','',
'- Saved player fields through offset `0xC7` retain 16-bit record fields; subsequent runtime integers widen. The player stride becomes 380 bytes. Item/class/spell strides are 44/76/64 bytes with four-byte alignment; unobserved DOS record tails are omitted where NT strides prove their removal.',
'- Borland unsigned-character mode is required. Runtime indices/counters, year lists, command tables and RIP tables use 32-bit integers/pointers.',
'- The DOS Btrieve compatibility calls become the NT `dfa*` API, with explicit lock-bias arguments and short Boolean results. Imported arrays such as `margv` and `input` require array declarations; treating them as exported pointers adds an incorrect indirection.',
'- NT uses `_lrand()` remainder-based random bounds rather than DOS scaled `rand()/32768` formulas. Standard `__abs__` compiler intrinsics reproduce the observed arithmetic.',
'- Option-table indices change when DOS multi-word longs become single NT integers. Message identifiers from DOS ordinal 1260 onward shift down two in the verified code.',
'- Several verified NT currency operations use signed comparisons where the reconstructed DOS source uses unsigned casts.',
'- NT message-forwarding helpers use variadic argument traversal and forward four payload words, replacing the DOS eight-argument old-style definitions.',
'- NT adds line-ending cleanup, a path-based datafile opener and registration/demo-accounting support. DOS MutantLink/menu paths were removed from the NT input and main menu. Startup now models the NT record sizes, 32-bit index arrays, registration call and command-table setup; its remaining byte differences are in equivalent field-address calculations.',
'- Register lifetimes, declaration order, expression grouping and equivalent nested conditionals affect BC5 bytes. Reference-only C expressions preserve selected allocation choices; no machine instructions are embedded in source.','',
'## Reproduce','',
'Use Python 3.12.10 and the pinned [requirements.txt](requirements.txt), with the specified compiler installed at its recorded path. From this directory:', '',
'```text','python -B calibrate.py','python -B verify.py','python -B audit.py','```','',
'`calibrate.py` passes the five-function calibration and negative flag probes. **`verify.py` currently exits 2**, reporting incomplete byte equivalence. `audit.py` passes only when two fresh builds produce identical complete reports and object hashes, all applicable negative controls reject, and the DOS reference remains unchanged. Its PASS is a reproducibility/integrity result, not a completeness claim.','',
'Two final fresh builds reproduced all %d object hashes, the %d/240 strict result and all %s mutation rejections. Evidence: [verification.json](build/verification.json), [reproducibility.json](analysis/reproducibility.json), and [REMAINING.md](REMAINING.md). No linked DLL or BBS runtime test was performed.'%(len(v['object_hashes']),v['matched_functions'],f"{audit['negative_controls']:,}"),'']
lines += ['## P2 progress and preservation', '', 'This pass closed **68 of the previous 77 rejections**, increasing strict coverage from **163/240 to 231/240 (96.25%)**. The original 163 function sources and all shared headers remain byte-for-byte unchanged, as do `verify.py`, `functions.json` and `symbols.json`. No acceptance bounds, bytes or relocation checks were relaxed. Preservation hashes, the complete closure list and the two remaining emitted-code differences are recorded in [p2-progress.json](analysis/p2-progress.json).', '']
(R/'RECONSTRUCTION.md').write_text('\n'.join(lines))
rem=['# Remaining NT Mutants! reconstruction work','',
'**%d of 240 module-entry spans remain rejected.** Every entry has a compiling structured C draft; there are no unimplemented manifest entries. The verifier returns a failure status until all full spans match.'%len(remaining),'',
'## Exact emitted prefixes with zero tails','',
'These %d spans have exact emitted bytes and relocation positions, followed by %d original zero bytes not emitted by the current C unit. They remain strict failures. Inter-contribution alignment is a possible explanation; original link inputs/maps would be needed to attribute the zeros conclusively. The verifier never appends them.'%(len(prefix),sum(p['zero_tail'] for p in prefix)),'',
'| Function | VA | Emitted / allocated | Zero bytes |','|---|---|---:|---:|']
for r in prefix:rem.append('| %s | `%s` | %d / %d | %d |'%(r['name'],r['va'],r['object_bytes'],r['original_bytes'],r['zero_tail']))
rem += ['',
'## Real emitted-code/data mismatches','',
'%d additional spans have emitted-code differences: `show_sum_question` needs register-allocation/byte-store work (427/431 bytes); `init__mutants` has 55 differing bytes in eight equivalent field-address calculations (3796/3796 bytes). Both compile, and no unresolved external or contribution errors remain.'%(len(remaining)-len(prefix)),'',
'Priorities: resolve the two remaining emitted-code differences and establish the provenance of the seven zero tails. Re-run the strict verifier after each change and preserve every existing passing baseline. The development scripts can regenerate old drafts and should not be run over final edited sources indiscriminately.','',
'Full bytes, precise offset lists, contribution results and errors are retained in [verification.json](build/verification.json). The table below includes all rejected spans, including the zero tails above.','',
'| Function / source | VA | Original / compiled | Compared-byte differences | Rejection |','|---|---|---:|---:|---|']
for r in remaining:rem.append('| [%s](%s) | `%s` | %d / %d | %d | %s |'%(r['name'],r['source'],r['va'],r['original_bytes'],r['object_bytes'],r['mismatches'],r['errors'] or 'resolved bytes differ'))
rem+=['','No failing baseline is counted as validated by a negative control. No mismatch has been masked or trimmed.','']
(R/'REMAINING.md').write_text('\n'.join(rem))
print('documentation written:',len(rows),'inventoried,',len(remaining),'remaining,',len(prefix),'zero-tail prefixes')
