import json,subprocess
from pathlib import Path
R=Path('.').resolve();compiler=r'D:\LitteSift\retroreverse\BBS\b\BC5\BIN\BCC32.EXE'
units=json.load(open('functions.json'))['units'];results=[]
for u in units[1:]:
 src=R/u['source'];obj=R/'build'/(src.stem+'.obj')
 p=subprocess.run([compiler,'-c','-3','-Od','-k-','-a4','-K','-Isrc','-o'+str(obj.relative_to(R)),str(src.relative_to(R))],capture_output=True,text=True,cwd=R)
 log=p.stdout+p.stderr;obj.with_suffix('.log').write_text(log)
 if p.returncode:results.append(dict(source=u['source'],log=log))
(R/'analysis/compile-errors.json').write_text(json.dumps(results,indent=2))
print('compiled',len(units)-1-len(results),'/',len(units)-1)
errors={}
for r in results:
 for line in r['log'].splitlines():
  if line.startswith('Error '):errors[line.split(': ',1)[-1].split(' in function')[0]]=errors.get(line.split(': ',1)[-1].split(' in function')[0],0)+1
print(json.dumps(errors,indent=2))
