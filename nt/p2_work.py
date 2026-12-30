import json, pathlib, capstone, difflib, verify
R=pathlib.Path(__file__).resolve().parent
manifest=json.loads((R/'functions.json').read_text()); addresses=verify.mapping()
def unit(name):return next(u for u in manifest['units'] if u['source']=='src/nt_'+name+'.c')
def check(name,show=True):
 u=unit(name); o=verify.build(R/u['source'],R/'build'/('nt_'+name+'.obj')); r=verify.unit_check(o,u,verify.mapping())[0]
 if show:print(name,r['match'],r['object_size'],r['size'],len(r['mismatch_offsets']),r['errors'])
 return r
def diff(r):
 m=capstone.Cs(capstone.CS_ARCH_X86,capstone.CS_MODE_32)
 a=list(m.disasm(bytes.fromhex(r['compiled_resolved']),r['va'])); b=list(m.disasm(bytes.fromhex(r['original']),r['va']))
 for tag,i,j,k,l in difflib.SequenceMatcher(None,[(x.mnemonic,x.op_str) for x in a],[(x.mnemonic,x.op_str) for x in b],autojunk=False).get_opcodes():
  if tag=='equal':continue
  print(tag)
  for label,items in [('C',a[i:j]),('T',b[k:l])]:
   for x in items:print(' %s %03x %s %s'%(label,x.address-r['va'],x.mnemonic,x.op_str))
def edit(name,old,new):
 p=R/unit(name)['source']; s=p.read_text(); assert old in s; p.write_text(s.replace(old,new))

def brief(r):
 m=capstone.Cs(capstone.CS_ARCH_X86,capstone.CS_MODE_32)
 a=list(m.disasm(bytes.fromhex(r['compiled_resolved']),r['va'])); b=list(m.disasm(bytes.fromhex(r['original']),r['va']))
 def key(x):return x.mnemonic+('' if x.mnemonic.startswith('j') or x.mnemonic=='call' else ' '+x.op_str)
 print(r['symbol'],r['object_size'],r['size'])
 for tag,i,j,k,l in difflib.SequenceMatcher(None,[key(x) for x in a],[key(x) for x in b],autojunk=False).get_opcodes():
  if tag=='equal':continue
  for label,items in [('C',a[i:j]),('T',b[k:l])]:
   for x in items:print(' %s %03x %s %s'%(label,x.address-r['va'],x.mnemonic,x.op_str))
