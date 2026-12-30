from pathlib import Path
import json,re,ast
R=Path('.')
# Put option zero at its observed first storage slot.
p=R/'symbols.json';s=json.loads(p.read_text());s['_option_val']=0x41dca8;p.write_text(json.dumps(s,indent=2))
for p in (R/'src').glob('nt_*.c'):
 s=p.read_text();s=re.sub(r'option_val\[(\d+)\]',lambda m:'option_val[%d]'%(int(m[1])-2),s);p.write_text(s)
p=R/'src/nt_run_user_monsters.c';s=p.read_text().replace('  int i;','').replace('  int mon;', '  int i;\n  int mon;');p.write_text(s)
# Append DOS-derived main module drafts without regenerating existing ports.
import verify
D=json.load(open('analysis/dos-functions.json'));M={r['name']:r for r in json.load(open('analysis/dos-nt-functions.json'))};V=json.load(open('analysis/inventory.json'));refsmeta=json.load(open('analysis/literal-references.json'));manifest=json.load(open('functions.json'));known={u['source'] for u in manifest['units']};missing=[]
for d in D:
 if Path(d['source']).name!='MUTANTS.C' or d['name'] not in M:continue
 n=d['name'];source='src/nt_'+n+'.c'
 if source in known:continue
 f=next(f for f in V['functions'] if f['va']==M[n]['va']);body=d['body'];refs=[int.from_bytes(verify.p.get_data(r-verify.base,4),'little') for r in verify.relocs if f['va']<=r<f['end']];strings={}
 def literal(m):
  val=b''.join(ast.literal_eval('b'+x) for x in re.findall(r'"(?:\\.|[^"\\])*"',m[0])).split(b'\0')[0]+b'\0';choices=[a for a in refs if verify.p.get_data(a-verify.base,len(val))==val]
  if not choices:
   data=verify.p.get_memory_mapped_image();off=data.find(val,0x18000);choices=[verify.base+off] if off>=0 else []
  if not choices:missing.append((n,m[0]));return m[0]
  a=choices[0];name=f'str_{a:08x}';strings[name]=a;return name
 body=re.sub(r'"(?:\\.|[^"\\])*"(?:\s*"(?:\\.|[^"\\])*")*',literal,body)
 (R/source).write_text('#include "nt_port.h"\n#include "messages.h"\n'+'\n'.join('extern char %s[];'%k for k in strings)+'\n'+re.sub(r'\b(?:STATIC|EXPORT)\s+','',d['signature'])+'\n'+body+'\n')
 manifest['units'].append(dict(source=source,functions=[dict(f,symbol='_'+n,dos_source=d['source'])]));refsmeta.extend(dict(symbol='_'+nm,va=a,function=n) for nm,a in strings.items())
(R/'functions.json').write_text(json.dumps(manifest,indent=2));(R/'analysis/literal-references.json').write_text(json.dumps(refsmeta,indent=2));(R/'analysis/main-missing-literals.json').write_text(json.dumps(missing,indent=2))
