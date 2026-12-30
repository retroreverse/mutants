"""Try equivalent nested C conditionals; retain only strict full matches."""
from pathlib import Path
import json,re
import verify
R=Path(__file__).resolve().parent;manifest=json.load(open(R/'functions.json'));addresses=verify.mapping();accepted=[];attempts=0

def endpair(s,start,op,cl):
 depth=0
 for i in range(start,len(s)):
  if s[i]==op:depth+=1
  if s[i]==cl:
   depth-=1
   if depth==0:return i
 raise ValueError('unbalanced')
def variants(s):
 for m in re.finditer(r'\bif\s*\(',s):
  a=s.index('(',m.start());b=endpair(s,a,'(',')');cond=s[a+1:b];depth=0;splits=[]
  for i,c in enumerate(cond[:-1]):
   if c=='(':depth+=1
   elif c==')':depth-=1
   elif depth==0 and cond[i:i+2]=='&&':splits.append(i)
  q=b+1
  while q<len(s) and s[q].isspace():q+=1
  if not splits or s[q:q+1]!='{':continue
  e=endpair(s,q,'{','}');after=e+1
  while after<len(s) and s[after].isspace():after+=1
  if s[after:after+4]!='else':continue
  z=after+4
  while z<len(s) and s[z].isspace():z+=1
  if s[z:z+1]!='{':continue
  ze=endpair(s,z,'{','}');then=s[q:e+1];otherwise=s[z:ze+1]
  for split in splits:
   yield 'split conjunction at '+str(m.start()),s[:m.start()]+'if ('+cond[:split]+') { if ('+cond[split+2:]+') '+then+' else '+otherwise+' } else '+otherwise+s[ze+1:]
 for m in re.finditer(r'\(unsigned long\)',s):
  yield 'signed NT arithmetic at '+str(m.start()),s[:m.start()]+s[m.end():]
for unit in manifest['units'][1:]:
 source=R/unit['source'];out=R/'build'/(source.stem+'.obj');baseline=source.read_text()
 try:o=verify.parse_obj(out.read_bytes());row=verify.unit_check(o,unit,addresses)[0]
 except Exception:continue
 if row['match']:continue
 for desc,text in variants(baseline):
  source.write_text(text);attempts+=1
  try:o=verify.build(source,out);r=verify.unit_check(o,unit,addresses)[0]
  except Exception:continue
  if r['match']:accepted.append(dict(source=unit['source'],change=desc));break
 else:source.write_text(baseline)
(R/'analysis/conditional-trials.json').write_text(json.dumps(dict(attempts=attempts,accepted=accepted),indent=2));print('attempts',attempts,'new exact',len(accepted));print(accepted)
