"""Extract balanced C definitions for analysis, without changing DOS reference."""
from pathlib import Path
import re,json
R=Path(__file__).resolve().parent
pat=re.compile(r'/\*.*?\*/|//[^\n]*|"(?:\\.|[^"\\])*"|\'(?:\\.|[^\'\\])*\'',re.S)
def mask(s):return pat.sub(lambda m:(' '*len(m[0])) if m[0].startswith(('/', '"',"'")) else m[0],s)
def extract(path):
 raw=path.read_text(errors='replace');clean=re.sub(r'/\*.*?\*/',lambda m:'\n'*m[0].count('\n'),raw,flags=re.S);masked=mask(clean);depth=0;start=0;out=[];opening=None
 for i,c in enumerate(masked):
  if depth==0 and c in ';}':start=i+1
  if c=='{':
   if depth==0:opening=i
   depth+=1
  elif c=='}':
   depth-=1
   if depth==0:
    head=clean[start:opening].strip();matches=list(re.finditer(r'\b([A-Za-z_]\w*)\s*\(',head));name=matches[0][1] if matches else None
    if name and head.rstrip().endswith(')'):
     # Preprocessor lines before a definition are not part of its signature.
     head=re.sub(r'^\s*#.*$','',head,flags=re.M).strip()
     out.append(dict(name=name,source=str(path.relative_to(R)),signature=head,body=clean[opening:i+1],line=raw[:raw.find(name)].count('\n')+1))
    start=i+1
 return out
all=[]
for path in (R/'dos-base/SOURCE/MJWMUT').glob('*.C'):
 fs=extract(path);all+=fs;print(path.name,len(fs));print(' '.join(f['name'] for f in fs))
(R/'analysis/dos-functions.json').write_text(json.dumps(all,indent=2))
