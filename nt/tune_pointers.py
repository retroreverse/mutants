"""Try structured local pointers where the target caches a global address."""
from pathlib import Path
import json,re
import capstone
import verify
R=Path(__file__).resolve().parent
manifest=json.loads((R/'functions.json').read_text());addresses=verify.mapping();header=(R/'src/nt_port.h').read_text();decls={}
for m in re.finditer(r'extern\s+([^;\n]+?)\s+(\w+)\s*((?:\[[^\]]*\])*)\s*;',header):
 typ,n,array=m.groups()
 if '__import' not in typ and '(' not in typ:decls[n]=(typ,array)
# Pointer declarations place the asterisk adjacent to the name.
for m in re.finditer(r'extern\s+([^;\n]+?\*)\s*(\w+)\s*;',header):
 typ,n=m.groups()
 if '__import' not in typ:decls[n]=(typ,'')
md=capstone.Cs(capstone.CS_ARCH_X86,capstone.CS_MODE_32);md.detail=True
changes=[]
def measure(obj,u):
 r=verify.unit_check(obj,u,addresses)[0]
 return r,10000*len(r['errors'])+100*abs(r['size']-r['object_size'])+len(r['mismatch_offsets'])
for u in manifest['units'][1:]:
 src=R/u['source'];f=u['functions'][0];path=R/'build'/(src.stem+'.obj')
 try:obj=verify.parse_obj(path.read_bytes());row,score=measure(obj,u)
 except Exception:continue
 if row['match']:continue
 candidates=[]
 for i in md.disasm(verify.p.get_data(f['va']-verify.base,f['size']),f['va']):
  if i.mnemonic=='mov' and len(i.operands)==2 and i.operands[1].type==capstone.x86.X86_OP_IMM and i.operands[0].reg in (capstone.x86.X86_REG_EBX,capstone.x86.X86_REG_ESI,capstone.x86.X86_REG_EDI):
   a=i.operands[1].imm
   for n in decls:
    if addresses.get('_'+n)==a and n not in candidates:candidates.append(n)
 for n in candidates:
  baseline=src.read_text();at=baseline.find('{');body=baseline[at+1:]
  if not re.search(r'\b'+n+r'\b',body) or 'nt_storage_'+n in body:continue
  typ,array=decls[n];alias='nt_storage_'+n
  if array:
   if array.count('[')>1:continue
   init=n;replacement=alias
  else:init='&'+n;replacement='(*'+alias+')'
  text=baseline[:at+1]+'\n '+typ+' *'+alias+'='+init+';\n'+re.sub(r'\b'+n+r'\b',lambda m:replacement,body)
  src.write_text(text)
  try:obj=verify.build(src,path);newrow,newscore=measure(obj,u)
  except Exception:newscore=10**9
  if newscore<score:
   changes.append(dict(source=u['source'],global_name=n,old_score=score,new_score=newscore,exact=newrow['match']));score=newscore
  else:src.write_text(baseline)
  if score==0:break
(R/'analysis/global-pointer-trials.json').write_text(json.dumps(changes,indent=2))
print('retained pointer declarations',len(changes),'new exact',sum(c['exact'] for c in changes));print(json.dumps(changes,indent=2))
