"""Strict BCC32 OMF-to-PE verifier. The target is opened read-only.

No target bytes are copied into C or used to patch a compiled object. Only
explicit OMF fixups and decoded compiler-resolved calls are relocated.
"""
from pathlib import Path
import argparse,copy,hashlib,json,re,struct,subprocess,sys
import pefile,capstone
ROOT=Path(__file__).resolve().parent
DLL=Path(r'G:\agent\nextgen-bbs\byo-modules\mutants\nt-wg3\MJWMUT.DLL')
COMPILER=Path(r'D:\LitteSift\retroreverse\BBS\b\BC5\BIN\BCC32.EXE')
DLL_SHA='d2fbff7ab9d03a38709f82f642e0a93c6335f78d03c57b67f4c4a113abc257a4'
COMPILER_SHA='34a8deaee43b94d2c2ef7919f59fb1161d64b8d9d36309f0f9bf9135b9c97370'
CONFIG=COMPILER.with_suffix('.CFG')
CONFIG_SHA='87a8bb8f807b5fd06626f4d8f932360ace072c7f82211d4f87d8833c2820ec00'
FLAGS=['-c','-3','-Od','-k-','-a4','-K','-Isrc']
def digest(path):return hashlib.sha256(path.read_bytes()).hexdigest()
def require(ok,msg):
 if not ok:raise ValueError(msg)
def index(b,q):
 require(q<len(b),'truncated OMF index');v=b[q];q+=1
 if v&128:
  require(q<len(b),'truncated wide OMF index');v=((v&127)<<8)|b[q];q+=1
 return v,q
def name(b,q):
 require(q<len(b),'truncated OMF name');n=b[q];q+=1
 require(q+n<=len(b),'truncated OMF name body')
 return b[q:q+n].decode('ascii'),q+n
def parse_obj(raw):
 pos=0;pub={};ext=[''];segments={};data={};covered={};fix=[];last=None;ended=False;names=['']
 while pos<len(raw):
  require(pos+3<=len(raw),'truncated OMF record header')
  kind=raw[pos];length=int.from_bytes(raw[pos+1:pos+3],'little');record=raw[pos:pos+3+length]
  require(length>=1 and len(record)==length+3,'truncated OMF record')
  # OMF permits zero as an explicitly omitted checksum (used by BCC32).
  require(record[-1]==0 or sum(record)%256==0,'bad OMF checksum')
  b=record[3:-1];pos+=3+length;q=0
  if kind==0x96:
   while q<len(b):nm,q=name(b,q);names.append(nm)
  elif kind==0x8c:
   while q<len(b):s,q=name(b,q);_,q=index(b,q);ext.append(s)
  elif kind in (0x98,0x99):
   attr=b[q];q+=1;require(not attr&2,'unsupported OMF BIG segment')
   if attr>>5==0:q+=3
   w=4 if kind&1 else 2;size=int.from_bytes(b[q:q+w],'little');q+=w
   nm,q=index(b,q);cl,q=index(b,q);ov,q=index(b,q)
   require(q==len(b),'unsupported SEGDEF payload')
   si=len(segments)+1;segments[si]=dict(length=size,name_index=nm,class_index=cl,attributes=attr,name=names[nm],class_name=names[cl])
   data[si]=bytearray(size);covered[si]=bytearray(size)
  elif kind in (0x90,0x91):
   _,q=index(b,q);si,q=index(b,q)
   if not si:q+=2
   while q<len(b):
    nm,q=name(b,q);w=4 if kind&1 else 2;off=int.from_bytes(b[q:q+w],'little');q+=w;_,q=index(b,q)
    require(nm not in pub,'duplicate PUBDEF');pub[nm]=(si,off)
  elif kind in (0xa0,0xa1):
   si,q=index(b,q);w=4 if kind&1 else 2;off=int.from_bytes(b[q:q+w],'little');q+=w;payload=b[q:]
   require(si in segments and off+len(payload)<=segments[si]['length'],'LEDATA outside SEGDEF')
   require(not any(covered[si][off:off+len(payload)]),'overlapping LEDATA')
   data[si][off:off+len(payload)]=payload;covered[si][off:off+len(payload)]=b'\1'*len(payload);last=(si,off,len(payload))
  elif kind in (0x9c,0x9d):
   require(last is not None,'FIXUPP without LEDATA')
   while q<len(b):
    first=b[q];q+=1;require(first&128,'unsupported OMF thread record')
    require(q+2<=len(b),'truncated FIXUPP');loc=(first>>2)&15;at=((first&3)<<8)|b[q];fd=b[q+1];q+=2
    require(not fd&0x88,'unsupported threaded OMF fixup')
    fm=fd>>4&7;frame=None
    if fm<=2:frame,q=index(b,q)
    elif fm==3:frame=int.from_bytes(b[q:q+2],'little');q+=2
    require(fm==5,'unsupported OMF frame method')
    tm=fd&3;ti,q=index(b,q);disp=0
    if not fd&4:
     w=4 if kind&1 else 2;require(q+w<=len(b),'truncated FIXUPP displacement');disp=int.from_bytes(b[q:q+w],'little');q+=w
    require(loc==9 and tm in (0,2),'unsupported OMF fixup location/target')
    require((0<ti<len(ext)) if tm==2 else ti in segments,'invalid OMF target index');require(at+4<=last[2],'fixup crosses LEDATA')
    fix.append(dict(segment=last[0],offset=last[1]+at,absolute=bool(first&64),symbol=ext[ti] if tm==2 else None,target_segment=ti if tm==0 else None,displacement=disp,frame_method=fm,frame_index=frame))
  elif kind in (0xa2,0xa3):
   si,q=index(b,q);w=4 if kind&1 else 2;off=int.from_bytes(b[q:q+w],'little');q+=w
   def expand(q):
    require(q+w+2<=len(b),'truncated LIDATA block')
    repeat=int.from_bytes(b[q:q+w],'little');q+=w;blocks=int.from_bytes(b[q:q+2],'little');q+=2;value=bytearray()
    if blocks:
     for _ in range(blocks):piece,q=expand(q);value.extend(piece)
    else:
     require(q<len(b),'truncated LIDATA leaf');n=b[q];q+=1;require(q+n<=len(b),'truncated LIDATA bytes');value.extend(b[q:q+n]);q+=n
    require(len(value)*repeat<=0x1000000,'excessive LIDATA size');return bytes(value)*repeat,q
   payload=bytearray()
   while q<len(b):piece,q=expand(q);payload.extend(piece)
   require(si in segments and off+len(payload)<=segments[si]['length'],'LIDATA outside SEGDEF')
   require(not any(covered[si][off:off+len(payload)]),'overlapping LIDATA')
   data[si][off:off+len(payload)]=payload;covered[si][off:off+len(payload)]=b'\1'*len(payload)
   last=None # Fixups into repeated data need an explicit expanded-offset model.
  elif kind in (0xb0,0xb2,0xc2,0xc3):raise ValueError('unsupported OMF communal/COMDAT data')
  elif kind in (0x8a,0x8b):
   require(pos==len(raw),'trailing data after MODEND');ended=True
 require(ended,'missing MODEND')
 fields=set()
 for f in fix:
  for x in range(f['offset'],f['offset']+4):
   key=f['segment'],x;require(key not in fields,'overlapping OMF fixups');fields.add(key)
 for nm,(si,off) in pub.items():require(si in segments and 0<=off<segments[si]['length'],'PUBDEF outside SEGDEF '+nm)
 return dict(publics=pub,segments=segments,data=data,covered=covered,fixups=fix)
def load_pe():
 require(digest(DLL)==DLL_SHA,'target fingerprint mismatch')
 p=pefile.PE(str(DLL));require(p.OPTIONAL_HEADER.Magic==0x10b and p.FILE_HEADER.Machine==0x14c,'target is not PE32 x86')
 base=p.OPTIONAL_HEADER.ImageBase;relocs=set()
 for block in p.DIRECTORY_ENTRY_BASERELOC:
  for e in block.entries:
   require(e.type in (0,3),'unsupported PE base relocation')
   if e.type==3:
    require(base+e.rva not in relocs,'duplicate PE HIGHLOW');relocs.add(base+e.rva)
 return p,base,relocs
p,base,relocs=load_pe()
def mapping():
 # Every name encodes an independently inventoried original virtual address.
 inv=json.loads((ROOT/'analysis/inventory.json').read_text());known={f['va'] for f in inv['functions']}
 src='\n'.join(x.read_text() for x in (ROOT/'src').glob('*') if x.suffix in ('.h','.c'))
 out=json.loads((ROOT/'symbols.json').read_text()) if (ROOT/'symbols.json').exists() else {}
 for x in (ROOT/'analysis/literal-references.json',):
  if x.exists():
   for r in json.loads(x.read_text()):out[r['symbol']]=r['va']
 for n in set(re.findall(r'\b(?:g_[0-9a-f]+|str_[0-9a-f]+|sub_[0-9A-F]+)\b',src)):
  va=int(n.split('_')[-1],16)
  require(any(base+s.VirtualAddress<=va<base+s.VirtualAddress+s.Misc_VirtualSize for s in p.sections),'symbol outside PE image '+n)
  if n.startswith('sub_'):require(va in known,'function address absent from inventory '+n)
  out['_'+n]=va
 return out
def code_instructions(raw,off,fixups,segment):
 md=capstone.Cs(capstone.CS_ARCH_X86,capstone.CS_MODE_32);md.detail=True
 decoded={};covered=set();todo=[off];end=off+len(raw)
 def traverse():
  while todo:
   at=todo.pop()
   while off<=at<end and at not in decoded:
    ins=next(md.disasm(bytes(raw[at-off:at-off+15]),at,count=1),None)
    if ins is None:break
    decoded[at]=ins;covered.update(range(at,at+ins.size))
    if ins.group(capstone.CS_GRP_JUMP):
     if ins.operands and ins.operands[0].type==capstone.x86.X86_OP_IMM:todo.append(ins.operands[0].imm)
     if ins.mnemonic=='jmp':break
    if ins.group(capstone.CS_GRP_RET) or ins.mnemonic in ('ud2','int3'):break
    at+=ins.size
 traverse()
 # CODE-relative addresses in table fields expose switch destinations. Fields
 # already inside instructions (including floating constants) are not seeds.
 for f in fixups:
  if f['absolute'] and f.get('target_segment')==segment and f['offset'] not in covered:
   at=f['offset']-off
   if 0<=at and at+4<=len(raw):todo.append(int.from_bytes(raw[at:at+4],'little')+f['displacement'])
 traverse()
 return [i for _,i in sorted(decoded.items())]

def check(obj,targets,addresses,pe_relocs=None,byte_flip=False,wrong_target=False,wrong_length=False,segment_bases=None,decode_calls=True):
 pe_relocs=relocs if pe_relocs is None else pe_relocs
 pub=obj['publics'];data=obj['data'];fix=obj['fixups'];reverse={v:k for k,v in pub.items()};rows=[]
 require(set(pub)==set(targets),'PUBDEF inventory differs from source manifest')
 md=capstone.Cs(capstone.CS_ARCH_X86,capstone.CS_MODE_32);md.detail=True
 for sym,t in targets.items():
  va,size=t['va'],t['size'];si,off=pub[sym]
  end=min([o for s,o in pub.values() if s==si and o>off]+[obj['segments'][si]['length']])
  raw=bytearray(data[si][off:end]);resolved=bytearray(raw);errors=[];fields=[];calls=[]
  if byte_flip and resolved:resolved[0]^=1
  if wrong_length:resolved.extend(b'\0')
  fs=[f for f in fix if f['segment']==si and off<=f['offset']<end]
  expected={r-va for r in pe_relocs if va<=r<va+size};absolute=set()
  if not all(obj['covered'][si][off:end]):errors.append('function span contains uninitialized OMF bytes')
  for f in fs:
   at=f['offset']-off
   if at+4>len(raw):errors.append('fixup crosses function');continue
   if f.get('target_segment'):
    if f['target_segment']==si:target_base=va-off
    elif segment_bases and str(f['target_segment']) in segment_bases:target_base=segment_bases[str(f['target_segment'])]
    else:errors.append('unmapped object data segment '+str(f['target_segment']));continue
   else:
    if f['symbol'] not in addresses:errors.append('unmapped external '+f['symbol']);continue
    target_base=addresses[f['symbol']]
   v=target_base+f['displacement']+int.from_bytes(raw[at:at+4],'little')
   if wrong_target:v+=4
   if f['absolute']:absolute.add(at)
   else:v-=va+at+4
   resolved[at:at+4]=(v&0xffffffff).to_bytes(4,'little');fields.append(at)
  # Internal E8 calls have no FIXUPP; map only exact public entries.
  for ins in (code_instructions(raw,off,fs,si) if decode_calls else []):
   at=ins.address-off
   if ins.bytes[0]==0xe8 and ins.size==5 and at+1 not in fields:
    dest=ins.address+5+int.from_bytes(ins.bytes[1:],'little',signed=True);callee=reverse.get((si,dest))
    if callee not in targets:errors.append('unmapped internal call '+hex(dest));continue
    dest_va=targets[callee]['va']+(4 if wrong_target else 0)
    resolved[at+1:at+5]=((dest_va-va-at-5)&0xffffffff).to_bytes(4,'little');calls.append(dict(offset=at+1,symbol=callee,target_va=dest_va))
  if absolute!=expected:errors.append('PE HIGHLOW set mismatch')
  if any(x+4>size for x in expected):errors.append('HIGHLOW crosses function')
  if len(resolved)!=size:errors.append('exact function length mismatch')
  original=p.get_data(va-base,size);require(len(original)==size,'target span not present')
  diffs=[n for n in range(min(len(resolved),size)) if resolved[n]!=original[n]]
  rows.append(dict(symbol=sym,va=va,size=size,object_size=len(resolved),match=not errors and not diffs,errors=errors,mismatch_offsets=diffs,omf_fixups=len(fs),absolute_fixups=len(absolute),relative_fixups=sum(not f['absolute'] for f in fs),same_segment_calls=calls,non_highlow_bytes=size-4*len(expected),compiled_resolved=resolved.hex(),original=original.hex()))
 return rows
def build(source,out,flags=None):
 require(digest(COMPILER)==COMPILER_SHA,'compiler fingerprint mismatch')
 require(digest(CONFIG)==CONFIG_SHA,'compiler configuration fingerprint mismatch')
 require(not (ROOT/'BCC32.CFG').exists(),'unexpected working-directory compiler configuration')
 out.parent.mkdir(parents=True,exist_ok=True)
 cmd=[str(COMPILER),*(FLAGS if flags is None else flags),'-o'+str(out.relative_to(ROOT)),str(source.relative_to(ROOT))]
 r=subprocess.run(cmd,cwd=ROOT,capture_output=True,text=True)
 out.with_suffix('.log').write_text(r.stdout+r.stderr)
 require(r.returncode==0,'compiler failed; see '+str(out.with_suffix('.log')))
 return parse_obj(out.read_bytes())
def mutate_object_byte(raw,segment,offset):
 """Mutate an actual LEDATA opcode while keeping the OMF checksum valid."""
 changed=bytearray(raw);pos=0
 while pos<len(raw):
  kind=raw[pos];length=int.from_bytes(raw[pos+1:pos+3],'little');end=pos+3+length
  if kind in (0xa0,0xa1):
   b=raw[pos+3:end-1];si,q=index(b,0);w=4 if kind&1 else 2
   begin=int.from_bytes(b[q:q+w],'little');q+=w
   if si==segment and begin<=offset<begin+len(b)-q:
    changed[pos+3+q+offset-begin]^=1
    if raw[end-1]!=0:changed[end-1]=(-sum(changed[pos:end-1]))&255
    return bytes(changed)
  pos=end
 raise ValueError('mutation location is not in LEDATA')

def unit_check(obj,unit,addresses,**mutations):
 targets={f.get('symbol','_'+f['id']):f for f in unit['functions']}
 bases=dict(unit.get('segment_bases',{}))
 for sym,f in targets.items():
  si,off=obj['publics'][sym];bases[str(si)]=f['va']-off
 rows=check(obj,targets,addresses,segment_bases=bases,**mutations)
 data_results=[];data_errors=[]
 code_segments={obj['publics'][sym][0] for sym in targets}
 for si,seg in obj['segments'].items():
  if si in code_segments or seg['length']==0:continue
  if str(si) not in bases:data_errors.append('unmapped contribution '+seg['class_name']+' segment '+str(si));continue
  if seg['class_name'].upper()=='BSS':continue
  fake=dict(obj,publics={'_data':(si,0)})
  dr=check(fake,{'_data':dict(va=bases[str(si)],size=seg['length'])},addresses,segment_bases=bases,decode_calls=False)[0]
  data_results.append(dict(segment=si,**dr))
  if not dr['match']:data_errors.append('initialized data contribution mismatch '+str(si))
 for row in rows:
  row['data_regions']=data_results
  row['errors'].extend(data_errors)
  row['match']=row['match'] and not data_errors
 return rows

def source_audit():
 files=sorted([*(ROOT/'src').glob('*.c'),*(ROOT/'src').glob('*.h')]);bad=[]
 for f in files:
  text=f.read_text()
  for pattern in (r'\b(?:asm|__asm|goto)\b',r'\b(?:__emit__|_emit|__emit)\b',r'\(\s*(?:void|char|unsigned|int)[^)]*\*\s*\)\s*0x4[0-9a-fA-F]{5}'):
   if re.search(pattern,text,flags=re.I):bad.append(str(f.relative_to(ROOT))+': '+pattern)
 require(not bad,'structured-C source audit failed: '+str(bad))
 return {str(f.relative_to(ROOT)):digest(f) for f in files}
def main():
 ap=argparse.ArgumentParser();ap.add_argument('--implemented-only',action='store_true');args=ap.parse_args()
 hashes=source_audit();manifest=json.loads((ROOT/'functions.json').read_text());addresses=mapping();allrows=[];controls={};artifacts={}
 inventory=json.loads((ROOT/'analysis/inventory.json').read_text())
 wanted={f['id'] for f in inventory['functions'] if f['classification']=='module_candidate'}
 actual=[f['id'] for u in manifest['units'] for f in u['functions']]
 require(len(actual)==len(set(actual)) and set(actual)==wanted,'manifest must cover every module entry exactly once')
 inventoried={f['id']:f for f in inventory['functions']}
 declared_sources=set()
 for unit in manifest['units']:
  path=(ROOT/unit['source']).resolve()
  require(path.is_relative_to(ROOT/'src') and path.suffix=='.c','source path outside src')
  require(path not in declared_sources,'duplicate source unit');declared_sources.add(path)
  for f in unit['functions']:
   require(all(f[k]==inventoried[f['id']][k] for k in ('va','size','end')),'manifest target bounds differ from inventory')
   require(addresses.get(f.get('symbol','_'+f['id']))==f['va'],'function symbol binding differs from inventory')
 require(declared_sources==set((ROOT/'src').glob('*.c')),'source/manifest membership mismatch')
 for unit in manifest['units']:
  targets={f.get('symbol','_'+f['id']):f for f in unit['functions']};source=ROOT/unit['source'];out=ROOT/'build'/ (source.stem+'.obj');obj=build(source,out);rows=unit_check(obj,unit,addresses);allrows+=rows;artifacts[str(out.relative_to(ROOT))]=digest(out)
  passed={r['symbol']:r for r in rows if r['match']}
  variants=dict(non_relocation_byte=unit_check(obj,unit,addresses,byte_flip=True),exact_length=unit_check(obj,unit,addresses,wrong_length=True),wrong_fixup_target=unit_check(obj,unit,addresses,wrong_target=True))
  for sym,r in passed.items():
   cs={key:not next(x for x in rr if x['symbol']==sym)['match'] for key,rr in variants.items() if key!='wrong_fixup_target' or r['omf_fixups'] or r['same_segment_calls']}
   si,off=obj['publics'][sym]
   raw_mutant=parse_obj(mutate_object_byte(out.read_bytes(),si,off))
   cs['raw_OMF_opcode_mutation']=not next(x for x in unit_check(raw_mutant,unit,addresses) if x['symbol']==sym)['match']
   extra=set(relocs);extra.add(r['va'])
   cs['extra_HIGHLOW']=not next(x for x in unit_check(obj,unit,addresses,pe_relocs=extra) if x['symbol']==sym)['match']
   if r['absolute_fixups']:
    altered=set(relocs);altered.remove(min(x for x in relocs if r['va']<=x<r['va']+r['size']))
    cs['missing_HIGHLOW']=not next(x for x in unit_check(obj,unit,addresses,pe_relocs=altered) if x['symbol']==sym)['match']
   mutated=copy.deepcopy(obj)
   if r['omf_fixups']:
    si,off=obj['publics'][sym];f=next(f for f in mutated['fixups'] if f['segment']==si and off<=f['offset']<off+r['object_size']);f['displacement']+=1
    cs['mutated_OMF_fixup']=not next(x for x in unit_check(mutated,unit,addresses) if x['symbol']==sym)['match']
   require(all(cs.values()),'negative control accepted '+sym);controls[sym]=cs
 inv=json.loads((ROOT/'analysis/inventory.json').read_text());candidates=[f for f in inv['functions'] if f['classification']=='module_candidate'];matched=[r for r in allrows if r['match']]
 implemented={f['id'] for u in manifest['units'] for f in u['functions']};require(len(implemented)==len(allrows),'duplicate implemented function')
 result=dict(status='COMPLETE' if len(matched)==len(candidates) else 'INCOMPLETE',verifier_sha256=digest(Path(__file__)),target_sha256=digest(DLL),compiler_sha256=digest(COMPILER),compiler_config_sha256=digest(CONFIG),flags=FLAGS,inventory_sha256=digest(ROOT/'analysis/inventory.json'),function_manifest_sha256=digest(ROOT/'functions.json'),symbol_map_sha256=digest(ROOT/'symbols.json'),structured_C_scan='PASS',source_hashes=hashes,object_hashes=artifacts,total_module_candidates=len(candidates),implemented_functions=len(allrows),matched_functions=len(matched),matched_bytes=sum(r['size'] for r in matched),matched_non_highlow_bytes=sum(r['non_highlow_bytes'] for r in matched),matched_omf_fixups=sum(r['omf_fixups'] for r in matched),matched_HIGHLOW=sum(r['absolute_fixups'] for r in matched),negative_controls=controls,functions=allrows,unimplemented=[f['id'] for f in candidates if f['id'] not in implemented])
 require(digest(DLL)==DLL_SHA,'target changed during verification')
 (ROOT/'build/verification.json').write_text(json.dumps(result,indent=2))
 for r in allrows:print(r['symbol'],r['match'],r['object_size'],'/',r['size'],r['mismatch_offsets'][:8],r['errors'])
 print(result['status'],len(matched),'/',len(candidates),'module candidates;',len(allrows),'implemented')
 return 0 if (args.implemented_only and len(matched)==len(allrows)) or result['status']=='COMPLETE' else 2
if __name__=='__main__':sys.exit(main())
