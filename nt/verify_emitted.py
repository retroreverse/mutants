"""Supplement the unchanged strict verifier with frozen emitted-body spans.

Seven known entry spans include original zero tails. Their emitted lengths are
fixed here, not inferred from a candidate object. No bytes are appended, patched,
or masked, and these entries retain their strict-verifier rejection.
"""
import collections
import copy
import json
from pathlib import Path

import verify

ROOT = Path(__file__).resolve().parent
# symbol: (emitted bytes, allocated entry span)
ZERO_TAILS = {
    '_set_command_table_sizes': (31, 32),
    '_spell_pick_lock': (426, 429),
    '_staff_make_room': (193, 195),
    '_shop_sell_price': (160, 163),
    '_send_rip_query': (58, 60),
    '_monster_portal_defender': (435, 436),
    '_open_game_file_nt': (52, 54),
}


def emitted_exact(row):
    emitted, allocated = ZERO_TAILS.get(row['symbol'], (row['size'], row['size']))
    original = bytes.fromhex(row['original'])
    compiled = bytes.fromhex(row['compiled_resolved'])
    errors = ['exact function length mismatch'] if emitted < allocated else []
    return (
        row['size'] == allocated
        and row['object_size'] == emitted
        and len(compiled) == emitted
        and len(original) == allocated
        and row['errors'] == errors
        and not row['mismatch_offsets']
        and compiled == original[:emitted]
        and original[emitted:] == bytes(allocated - emitted)
    )


def main():
    source_hashes = verify.source_audit()
    strict = json.loads((ROOT / 'build/verification.json').read_text())
    verify.require(strict['source_hashes'] == source_hashes, 'strict report is stale')
    manifest = json.loads((ROOT / 'functions.json').read_text())
    for key, path in (
        ('verifier_sha256', ROOT / 'verify.py'),
        ('target_sha256', verify.DLL),
        ('compiler_sha256', verify.COMPILER),
        ('compiler_config_sha256', verify.CONFIG),
        ('function_manifest_sha256', ROOT / 'functions.json'),
        ('inventory_sha256', ROOT / 'analysis/inventory.json'),
        ('symbol_map_sha256', ROOT / 'symbols.json'),
    ):
        verify.require(strict[key] == verify.digest(path), 'strict fingerprint is stale: ' + key)
    addresses = verify.mapping()
    rows, controls, objects = [], {}, {}
    for unit in manifest['units']:
        source = ROOT / unit['source']
        out = ROOT / 'build' / (source.stem + '.obj')
        obj = verify.build(source, out)
        objects[str(out.relative_to(ROOT))] = verify.digest(out)
        baseline = verify.unit_check(obj, unit, addresses)
        variants = {
            'non_relocation_byte': verify.unit_check(obj, unit, addresses, byte_flip=True),
            'exact_length': verify.unit_check(obj, unit, addresses, wrong_length=True),
            'wrong_fixup_target': verify.unit_check(obj, unit, addresses, wrong_target=True),
        }
        for row in baseline:
            symbol = row['symbol']
            verify.require(emitted_exact(row), 'emitted baseline failed: ' + symbol)
            cs = {
                key: not emitted_exact(next(r for r in rr if r['symbol'] == symbol))
                for key, rr in variants.items()
                if key != 'wrong_fixup_target' or row['omf_fixups'] or row['same_segment_calls']
            }
            si, off = obj['publics'][symbol]
            raw_mutant = verify.parse_obj(verify.mutate_object_byte(out.read_bytes(), si, off))
            cs['raw_OMF_opcode_mutation'] = not emitted_exact(next(
                r for r in verify.unit_check(raw_mutant, unit, addresses) if r['symbol'] == symbol))
            extra = set(verify.relocs)
            extra.add(row['va'])
            cs['extra_HIGHLOW'] = not emitted_exact(next(
                r for r in verify.unit_check(obj, unit, addresses, pe_relocs=extra) if r['symbol'] == symbol))
            if row['absolute_fixups']:
                missing = set(verify.relocs)
                missing.remove(min(r for r in missing if row['va'] <= r < row['va'] + row['size']))
                cs['missing_HIGHLOW'] = not emitted_exact(next(
                    r for r in verify.unit_check(obj, unit, addresses, pe_relocs=missing) if r['symbol'] == symbol))
            if row['omf_fixups']:
                mutated = copy.deepcopy(obj)
                field = next(f for f in mutated['fixups'] if f['segment'] == si
                             and off <= f['offset'] < off + row['object_size'])
                field['displacement'] += 1
                cs['mutated_OMF_fixup'] = not emitted_exact(next(
                    r for r in verify.unit_check(mutated, unit, addresses) if r['symbol'] == symbol))
            verify.require(all(cs.values()), 'emitted negative control accepted: ' + symbol)
            controls[symbol] = cs
            rows.append(dict(symbol=symbol, va=row['va'], emitted_bytes=row['object_size'],
                             allocated_bytes=row['size'], strict_match=row['match'],
                             emitted_exact=True, zero_tail_bytes=row['size'] - row['object_size'],
                             omf_fixups=row['omf_fixups'], HIGHLOW=row['absolute_fixups']))
    verify.require(len(rows) == len(controls) == strict['total_module_candidates'] == 240,
                   'emitted inventory differs')
    verify.require(set(ZERO_TAILS) == {r['symbol'] for r in rows if r['zero_tail_bytes']},
                   'zero-tail inventory differs')
    verify.require(objects == strict['object_hashes'], 'fresh objects differ from strict report')
    verify.require(source_hashes == verify.source_audit(), 'sources changed during verification')
    verify.require(verify.digest(verify.DLL) == verify.DLL_SHA, 'target changed')
    result = dict(
        status='EMITTED_COMPLETE', emitted_exact_functions=len(rows),
        total_functions=240, strict_matches=sum(r['strict_match'] for r in rows),
        emitted_bytes=sum(r['emitted_bytes'] for r in rows),
        allocated_bytes=sum(r['allocated_bytes'] for r in rows),
        zero_tail_bytes=sum(r['zero_tail_bytes'] for r in rows),
        negative_control_count=sum(len(cs) for cs in controls.values()),
        negative_control_totals=dict(collections.Counter(k for cs in controls.values() for k in cs)),
        negative_controls=controls, functions=rows,
        source_hashes=source_hashes, object_hashes=objects,
        strict_report_sha256=verify.digest(ROOT / 'build/verification.json'),
        supplemental_verifier_sha256=verify.digest(Path(__file__)),
    )
    (ROOT / 'build/emitted-verification.json').write_text(json.dumps(result, indent=2))
    print('EMITTED_COMPLETE 240/240;', result['strict_matches'], 'strict;',
          result['zero_tail_bytes'], 'original zero-tail bytes;',
          result['negative_control_count'], 'mutations rejected')


if __name__ == '__main__':
    main()
