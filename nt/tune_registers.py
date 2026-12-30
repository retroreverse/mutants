from pathlib import Path
import json,verify
R=Path('.').resolve();manifest=json.load(open('functions.json'));addresses=verify.mapping();changes=[]
for name,anchor,vars in [('list_account_players','      num++;',['more','num'])]:
 src=R/'src'/('nt_'+name+'.c');baseline=src.read_text();unit=next(u for u in manifest['units'] if u['source']==str(src.relative_to(R)).replace('\\','/'));out=R/'build'/(src.stem+'.obj');best=(999999,None,None)
 import itertools
 for counts in itertools.product(range(25),repeat=len(vars)):
  text=baseline.replace(anchor,anchor+'\n'+''.join(('    (void)'+var+';\n')*count for var,count in zip(vars,counts)))
  src.write_text(text)
  obj=verify.build(src,out);row=verify.unit_check(obj,unit,addresses)[0];score=len(row['mismatch_offsets'])+abs(row['object_size']-row['size'])*1000+len(row['errors'])*100000
  if score<best[0]:best=(score,counts,text)
  if row['match']:break
 src.write_text(best[2]);changes.append(dict(function=name,score=best[0],references=best[1]))
(R/'analysis/register-order-search.json').write_text(json.dumps(changes,indent=2));print(changes)
