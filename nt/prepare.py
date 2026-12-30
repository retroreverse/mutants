from pathlib import Path
import pefile,capstone,hashlib,json,collections
R=Path(__file__).resolve().parent
DLL=Path(r'G:\agent\nextgen-bbs\byo-modules\mutants\nt-wg3\MJWMUT.DLL')
SHA='d2fbff7ab9d03a38709f82f642e0a93c6335f78d03c57b67f4c4a113abc257a4'
assert hashlib.sha256(DLL.read_bytes()).hexdigest()==SHA
p=pefile.PE(str(DLL));base=p.OPTIONAL_HEADER.ImageBase
s=next(s for s in p.sections if s.Characteristics&0x20000000);data=s.get_data();lo=base+s.VirtualAddress;hi=lo+s.Misc_VirtualSize
md=capstone.Cs(capstone.CS_ARCH_X86,capstone.CS_MODE_32);md.detail=True
imports=[dict(dll=d.dll.decode(),name=i.name.decode() if i.name else None,ordinal=i.ordinal,iat_va=i.address) for d in p.DIRECTORY_ENTRY_IMPORT for i in d.imports]
iat={i['iat_va']:i for i in imports}
relocs={base+e.rva for b in p.DIRECTORY_ENTRY_BASERELOC for e in b.entries if e.type==3}
exports=[dict(name=e.name.decode() if e.name else None,va=base+e.address) for e in p.DIRECTORY_ENTRY_EXPORT.symbols]
def insn(a):return next(md.disasm(data[a-lo:a-lo+15],a,count=1),None) if lo<=a<lo+len(data) else None
seeds=collections.defaultdict(set)
def seed(a,why):
 if lo<=a<lo+len(data):seeds[a].add(why)
seed(base+p.OPTIONAL_HEADER.AddressOfEntryPoint,'PE entry')
seed(0x40111b,'startup forwarding entry')
for a in (0x413098,0x413459,0x413f2e,0x414884,0x414a08,0x41709a):seed(a,'CFG gap entry; bounded by returns and valid prologue')
for a in (0x417116,0x4171fa,0x41721f,0x417293):seed(a,'CRT gap entry')
for e in exports:seed(e['va'],'export '+e['name'])
for r in relocs:
 v=int.from_bytes(p.get_data(r-base,4),'little')
 seed(v,'relocated code pointer' if lo<=r<hi else 'data callback')
decoded={};todo=list(seeds);indirect=[]
while todo:
 a=todo.pop()
 while a not in decoded:
  i=insn(a)
  if i is None:break
  decoded[a]=i
  imm=i.operands and i.operands[0].type==capstone.x86.X86_OP_IMM
  if i.group(capstone.CS_GRP_CALL) and imm:
   t=i.operands[0].imm;seed(t,'direct call');todo.append(t)
  if i.group(capstone.CS_GRP_JUMP):
   if imm:todo.append(i.operands[0].imm)
   else:indirect.append(dict(va=a,text=i.mnemonic+' '+i.op_str))
   if i.mnemonic=='jmp':break
  if i.group(capstone.CS_GRP_RET) or i.mnemonic in ('int3','ud2'):break
  a+=i.size
for a,i in decoded.items():
 if i.mnemonic in ('mov','push') and i.imm_size==4 and a+i.imm_offset in relocs:seed(int.from_bytes(i.bytes[i.imm_offset:i.imm_offset+4],'little'),'immediate callback')
# Import thunks can be unused and therefore absent from the reachable CFG.
for offset in range(len(data)-5):
 if data[offset:offset+2]==b'\xff\x25':
  target=int.from_bytes(data[offset+2:offset+6],'little')
  if target in iat:seed(lo+offset,'import thunk')
# Keep all direct/code-pointer evidence; inline switch labels stay separate.
starts=sorted(a for a,why in seeds.items() if why-{'relocated code pointer'})
fs=[]
for n,a in enumerate(starts):
 i=insn(a);end=starts[n+1] if n+1<len(starts) else 0x41766c
 thunk=iat.get(i.operands[0].mem.disp) if i and i.mnemonic=='jmp' and i.operands[0].type==capstone.x86.X86_OP_MEM else None
 fs.append(dict(id=f'sub_{a:08X}',va=a,end=end,size=end-a,evidence=sorted(seeds[a]),classification=('import_thunk' if thunk else 'startup' if a<0x401120 else 'module_candidate' if a<0x4170d0 else 'exception_cleanup_label' if a==0x4171d9 else 'crt_support'),import_target=thunk))
lines=[];a=lo
while a<lo+len(data):
 i=insn(a)
 if i:lines.append(f'{a:08X}  {i.bytes.hex():30} {i.mnemonic:8} {i.op_str}');a+=i.size
 else:lines.append(f'{a:08X}  {data[a-lo]:02x} db');a+=1
(R/'analysis/code-linear.txt').write_text('\n'.join(lines))
(R/'analysis/code-reachable.txt').write_text('\n'.join(f'{a:08X}  {i.bytes.hex():30} {i.mnemonic:8} {i.op_str}' for a,i in sorted(decoded.items())))
obj=dict(source=str(DLL),sha256=SHA,image_base=base,sections=[dict(name=s.Name.rstrip(b'\0').decode(),rva=s.VirtualAddress,virtual_size=s.Misc_VirtualSize,raw_size=s.SizeOfRawData) for s in p.sections],imports=imports,exports=exports,highlow=sorted(relocs),functions=fs,code_pointer_seeds=[dict(va=a,evidence=sorted(v)) for a,v in sorted(seeds.items())],indirect_branches=indirect,boundary_status='allocated spans between audited entry candidates; includes post-return inter-contribution alignment; runtime exception label explicitly distinguished',module_range=[0x401120,0x4170d0],linker_padding=[dict(start=0x41766c,end=lo+len(data))])
(R/'analysis/inventory.json').write_text(json.dumps(obj,indent=2))
print('candidates',len(fs),'decoded',len(decoded),'thunks',sum(f['classification']=='import_thunk' for f in fs))
for f in fs:print(f['id'],f['size'],f['evidence'],f['import_target']['name'] if f['import_target'] else '')
