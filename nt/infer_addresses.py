"""Recover external addresses by instruction correspondence; never a verifier.

Candidate address evidence is persisted for audit. verify.py only consumes the
frozen symbol map and performs unmasked full-span comparison.
"""
from pathlib import Path
import collections,difflib,json
import capstone
import verify
R=Path(__file__).resolve().parent
v=json.loads((R/'analysis/inventory.json').read_text());manifest=json.loads((R/'functions.json').read_text());symbols=json.loads((R/'symbols.json').read_text());md=capstone.Cs(capstone.CS_ARCH_X86,capstone.CS_MODE_32);md.detail=True
for f in v['functions']:
 if f['classification']=='import_thunk' and f['import_target']['name']:
  name=f['import_target']['name']
  if name.startswith('_'):
   symbols[name]=f['import_target']['iat_va'] if name in ('_nterms','_usrnum','_usrptr','_margv','_margc','_input','_bturno') else f['va']
  else:symbols['_'+name]=f['va']
aliases={'lrand':0x41743e,'setbtv':0x417576,'qrybtv':0x41752e,'absbtv':0x41757c,'dfa_gab':0x417546,'dfa_anp':0x417558,'dfa_obt':0x41764e,'updbtv':0x417522,'insbtv':0x417540,'delbtv':0x41754c,'getbtv':0}
aliases.pop('getbtv');symbols.update({'_'+n:a for n,a in aliases.items()})
byname={}
for u in manifest['units'][1:]:
 for f in u['functions']:byname[f['symbol']]=f
candidates=collections.defaultdict(list);unsupported=[]
def listing(raw,va,fields):
 out=[]
 for i in md.disasm(raw,va):
  key=bytearray(i.bytes)
  for r in fields:
   if i.address<=r<i.address+i.size:key[r-i.address:r-i.address+4]=b'\0'*4
  if i.group(capstone.CS_GRP_JUMP) and i.imm_size:key[i.imm_offset:i.imm_offset+i.imm_size]=b'\0'*i.imm_size
  out.append((i,bytes(key)))
 return out
for u in manifest['units'][1:]:
 f=u['functions'][0];path=R/'build'/(Path(u['source']).stem+'.obj')
 try:obj=verify.parse_obj(path.read_bytes())
 except Exception as e:unsupported.append(dict(source=u['source'],error=str(e)));continue
 si,off=obj['publics'][f['symbol']];raw=bytes(obj['data'][si]);fix={x['offset']:x for x in obj['fixups'] if x['segment']==si}
 aa=listing(raw,0,fix);bb=listing(verify.p.get_data(f['va']-verify.base,f['size']),f['va'],[r for r in verify.relocs if f['va']<=r<f['end']])
 # Normalize both external and original E8 displacement fields.
 def norm(rows):
  keys=[]
  for i,b in rows:
   b=bytearray(b)
   if i.mnemonic=='call' and i.bytes[0]==0xe8:b[1:5]=b'\0'*4
   keys.append(bytes(b))
  return keys
 matcher=difflib.SequenceMatcher(None,norm(aa),norm(bb),autojunk=False)
 for block in matcher.get_matching_blocks():
  for ai,bi in zip(range(block.a,block.a+block.size),range(block.b,block.b+block.size)):
   a,_=aa[ai];b,_=bb[bi]
   for at,x in fix.items():
    if x['symbol'] is None or not a.address<=at<a.address+a.size:continue
    field=b.address+(at-a.address)
    if x['absolute']:
     if field not in verify.relocs:continue
     dest=int.from_bytes(verify.p.get_data(field-verify.base,4),'little')
    else:
     if b.mnemonic!='call':continue
     dest=field+4+int.from_bytes(verify.p.get_data(field-verify.base,4),'little',signed=True)
    dest=(dest-x['displacement']-int.from_bytes(raw[at:at+4],'little'))&0xffffffff
    candidates[x['symbol']].append(dict(va=dest,function=f['id'],object_offset=at,target_field=field))
conflicts=[];new=[]
for name,evidence in candidates.items():
 counts=collections.Counter(e['va'] for e in evidence);top=counts.most_common();best,n=top[0]
 if name in symbols:
  if best!=symbols[name]:conflicts.append(dict(symbol=name,pinned=symbols[name],candidates=top))
 elif len(top)==1 or n>2*top[1][1]:symbols[name]=best;new.append(name)
 else:conflicts.append(dict(symbol=name,pinned=None,candidates=top))
(R/'symbols.json').write_text(json.dumps(symbols,indent=2));(R/'analysis/address-evidence.json').write_text(json.dumps(dict(evidence=dict(candidates),conflicts=conflicts,unsupported=unsupported),indent=2))
print('new mapped',len(new),'conflicts',len(conflicts),'unsupported objects',len(unsupported));print(json.dumps(conflicts,indent=2));print(json.dumps(unsupported,indent=2))

