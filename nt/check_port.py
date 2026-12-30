"""Summarize development differences; does not grant verification passes."""
import json
from pathlib import Path
import verify
R=Path(__file__).resolve().parent
manifest=json.loads((R/'functions.json').read_text());addresses=verify.mapping();rows=[];errors=[]
for u in manifest['units']:
 out=R/'build'/(Path(u['source']).stem+'.obj')
 try:
  obj=verify.parse_obj(out.read_bytes());targets={f.get('symbol','_'+f['id']):f for f in u['functions']};rows+=verify.unit_check(obj,u,addresses)
 except Exception as e:errors.append(dict(source=u['source'],error=str(e)))
(R/'analysis/development-check.json').write_text(json.dumps(dict(functions=rows,errors=errors),indent=2))
print('exact',sum(r['match'] for r in rows),'/',len(rows),'unsupported',len(errors));print('missing maps',sorted({e for r in rows for e in r['errors'] if e.startswith('unmapped')}))
for r in rows:
 print(r['symbol'],r['match'],r['object_size'],r['size'],len(r['mismatch_offsets']),r['errors'][:2])
