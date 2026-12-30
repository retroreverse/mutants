import json,sys,capstone
v=json.load(open('analysis/development-check.json'));m=capstone.Cs(capstone.CS_ARCH_X86,capstone.CS_MODE_32)
for r in v['functions']:
 if r['match'] or (sys.argv[1:] and r['symbol'].lstrip('_') not in sys.argv[1:]):continue
 if not sys.argv[1:] and (r['object_size']!=r['size'] or len(r['mismatch_offsets'])>=15):continue
 a=list(m.disasm(bytes.fromhex(r['compiled_resolved']),r['va']));b=list(m.disasm(bytes.fromhex(r['original']),r['va']));print('\n'+r['symbol'],r['object_size'],r['size'])
 for ins in a:
  if any(ins.address-r['va']<=n<ins.address-r['va']+ins.size for n in r['mismatch_offsets']):
   old=next((i for i in b if i.address==ins.address),None);print('%03x: %-55s => %s'%(ins.address-r['va'],ins.mnemonic+' '+ins.op_str,old.mnemonic+' '+old.op_str if old else 'unaligned'))
