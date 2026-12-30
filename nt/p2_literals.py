import pathlib,re,json,capstone
import p2_work as w
R=w.R
v=json.loads((R/'build/verification.json').read_text())
m=capstone.Cs(capstone.CS_ARCH_X86,capstone.CS_MODE_32);m.detail=True
p=w.verify.p
def string(a):
 if not 0x418000<=a<0x423000:return None
 b=p.get_data(a-0x400000,1000).split(b'\0',1)[0]
 return b if b and all(c>=32 or c in (9,10,13,27) for c in b) else None
def candidates(row):
 regs={};found={}
 for i in m.disasm(bytes.fromhex(row['original']),row['va']):
  o=i.operands
  if i.mnemonic=='mov' and len(o)==2 and o[0].type==capstone.x86.X86_OP_REG:
   reg=i.reg_name(o[0].reg)
   if o[1].type==capstone.x86.X86_OP_IMM and 0x418000<=o[1].imm<0x423000:regs[reg]=o[1].imm
   else:regs.pop(reg,None)
  if i.mnemonic=='lea' and len(o)==2 and o[1].type==capstone.x86.X86_OP_MEM and o[1].mem.index==0:
   b=i.reg_name(o[1].mem.base)
   if b in regs:
    addr=regs[b]+o[1].mem.disp;txt=string(addr)
    if txt:found.setdefault(txt,[]).append((addr,regs[b]))
  if i.mnemonic=='push' and len(o)==1 and o[0].type==capstone.x86.X86_OP_IMM:
   txt=string(o[0].imm)
   if txt:found.setdefault(txt,[]).append((o[0].imm,None))
  if i.mnemonic=='call':
   for reg in ['eax','ecx','edx']:regs.pop(reg,None)
 return found
def transform(name):
 u=w.unit(name);row=next(x for x in v['functions'] if x['symbol']=='_'+name);p=R/u['source'];src=p.read_text();a=src.index('void '+name) if 'void '+name in src else src.index(name+'(');head,body=src[:a],src[a:];cs=candidates(row);changes=[]
 for sym in set(re.findall(r'\bstr_([0-9a-fA-F]+)\b',body)):
  old='str_'+sym;txt=string(int(sym,16));opts=cs.get(txt,[])
  if not opts:continue
  # Select the reconstructed shared string base whenever that is how NT addresses it.
  addr,base=next(((addr,b) for addr,b in opts if b is not None),opts[0])
  if base:
   alias='g_'+format(base,'x');expr='('+alias+' + '+str(addr-base)+')';decl='extern char '+alias+'[];'
  else:
   alias='str_'+format(addr,'08x');expr=alias;decl='extern char '+alias+'[];'
  if expr==old:continue
  if decl not in head:head+=decl+'\n'
  body=re.sub(r'\b'+old+r'\b',lambda _:expr,body);changes.append((old,expr))
 p.write_text(head+body)
 return src,changes
if __name__=='__main__':
 import sys
 for n in sys.argv[1:]:
  old,changes=transform(n);r=w.check(n);print(changes)
  if not r['match']:
   w.brief(r)
