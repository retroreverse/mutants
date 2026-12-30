from pathlib import Path
import json,re,pefile
R=Path(__file__).resolve().parent
D=json.loads((R/'analysis/dos-functions.json').read_text());V=json.loads((R/'analysis/inventory.json').read_text());fs=V['functions'];byfile=lambda f:[d for d in D if Path(d['source']).name==f]
select=lambda a,b:[f for f in fs if a<=f['va']<b]
mp={}
def assign(names,targets):
 assert len(names)==len(targets),(len(names),len(targets),names)
 for n,f in zip(names,targets):mp[n]=f['va']
util=[d['name'] for d in byfile('MUTUTIL.C')];at=util.index('reply_what');util[at:at]=['show_red_message','send_game_message']
assign(util,select(0x401140,0x405540))
assign([d['name'] for d in byfile('MUTMISC.C')],select(0x405540,0x407c2c))
assign([d['name'] for d in byfile('MUTHIS.C')],select(0x407c2c,0x407ecc))
assign([d['name'] for d in byfile('MUTGAME.C')],select(0x407ecc,0x410798))
assign([d['name'] for d in byfile('MUTANTS.C') if d['name']!='show_whats_new'],select(0x410798,0x413459))
assign([d['name'] for d in byfile('MUTSYS.C')],select(0x4134bc,0x414710))
assign([d['name'] for d in byfile('MUTRIP.C')],select(0x414710,0x414ce4))
assign([d['name'] for d in byfile('MUTMON.C')],select(0x414ce4,0x416da8))
mp['set_command_table_sizes']=0x401120
p=pefile.PE(V['source']);base=V['image_base'];data=p.get_memory_mapped_image()
# Validate DOS callback identities against the independently parsed NT tables.
src=(R/'dos-base/SOURCE/MJWMUT/MUTDATA.C').read_text()
for line in re.findall(r'\{\s*"([^"\n]+)"\s*,\s*(\w+)\s*,[^{}]*\}',src):
 name,fn=line
 if fn not in mp:continue
 for i in range(82):
  a=0x418298+i*36;b=p.get_data(a-base,36)
  if b[:20].split(b'\0')[0].decode('ascii')==name:assert int.from_bytes(b[20:24],'little')==mp[fn],(name,fn)
(R/'analysis/dos-nt-functions.json').write_text(json.dumps([dict(name=n,va=a,id=f'sub_{a:08X}',dos_source=next((d['source'] for d in D if d['name']==n),None)) for n,a in mp.items()],indent=2))
(R/'symbols.json').write_text(json.dumps({'_'+n:a for n,a in mp.items()},indent=2))
# Recover the source-level declarations while retaining observed NT layouts.
s=(R/'analysis/dos-MUTANTS.H.txt').read_text();s=s.replace('#include "mutrecs.h"','')
shared=(R/'analysis/dos-MUTRECS.H.txt').read_text()
shared=re.sub(r'\bint\b','short',shared);shared=re.sub(r'\bunsigned\s+(?!long\b|short\b)','unsigned short ',shared)
shared=re.sub(r'\s*char unk_0x(?:90|2A|7C)\[\d+\];','',shared)
s=s.replace('struct mutpl_rec {',shared+'\nstruct mutpl_rec {',1)
a=s.index('struct mutpl_rec {');b=s.index('  int sex;',a)
head=s[a:b];head=re.sub(r'\bint\b','short',head);head=re.sub(r'\bunsigned\s+(?!long\b|short\b)','unsigned short ',head);head=head.replace('unsigned short max_hit_points','short max_hit_points').replace('unsigned short level','short level').replace('unsigned short poison','short poison');s=s[:a]+head+s[b:]
# No source ownership guards are used in the port: storage is external.
s=s.replace('#ifndef MUTDATA_OWNER','').replace('#ifndef MUTRIP_OWNER','')
s=s.replace('#endif\n#ifndef','\n#ifndef') if False else s
# Remove the two ownership endif lines only.
s=s.replace('extern int* attack_list;\n#endif','extern int* attack_list;').replace('extern int rip_on_for_user[256];\n#endif','extern int rip_on_for_user[256];')
s=s.replace('EXPORT ','')
# FILE and BTVFILE pointers are opaque, with the observed x86 pointer width.
prefix='''#ifndef NT_PORT_H
#define NT_PORT_H
#define NULL 0
#define STATIC
#define EXPORT
#define setmem(p,n,c) memset(p,c,n)
typedef void FILE;
typedef void BTVFILE;
'''
imports='''
void *memset(void *,int,unsigned);
char *strcpy(char *,const void *);
char *strcat(char *,const void *);
char *strncpy(char *,const void *,unsigned);
char *strncat(char *,const void *,unsigned);
unsigned strlen(const void *);
int tolower(int); int toupper(int);
int sprintf(char *,const char *,...);
char *spr(const char *,...);
long lrand(void); long atol(const char *);
short sameas(const void *,const void *); short sameto(const void *,const void *);
void setbtv(BTVFILE *); short qrybtv(const void *,int,int); long absbtv(void);
void dfa_gab(void *,long,int,int); short dfa_anp(void *,int,int,int);
short dfa_obt(void *,const void *,int,int,int);
#define gabbtv(r,p,k) dfa_gab(r,p,k,0)
#define anpbtv(r,o) dfa_anp(r,1,o,0)
#define obtbtv(r,k,n,o) dfa_obt(r,k,n,o,0)
void updbtv(void *); void insbtv(void *); void delbtv(void);
void stzcpy(void *,const void *,int);
void setmbk(FILE *); void prf(const char *,...); void prfmsg(int,...);
void outprf(int); void clrprf(void); void btuxmt(int,const void *);
void catastro(const char *,...); void rtkick(int,void (*)(void));
char *uacoff(int); void stop_polling(int); void begin_polling(int,void (*)(void));
extern int __import usrnum; extern int __import nterms;
extern char ** __import margv; extern int __import margc;
struct user { char unknown[6]; short substt; };
extern struct user * __import user;
extern struct user * __import usrptr;
extern char * __import input;
extern int __import bturno;
extern int rip_codes_made,next_button_slot,button_slot_x[10],button_slot_y[10];
extern char rip_codes[1300][3];
extern char article_text[4],signed_text[4],room_key_buf[10],ing_text[255];
'''
protos='\n'.join(re.sub(r'\bSTATIC\s+','',d['signature'])+';' for d in D if d['name'] in mp)
(R/'src/nt_port.h').write_text(prefix+s+'\n'+imports+'\n'+protos+'\n#endif\n')
# The literal map names their exact original storage. Values are never embedded
# as numeric addresses in C and no executable bytes are emitted by the sources.
import ast
litpat=re.compile(r'"(?:\\.|[^"\\])*"(?:\s*"(?:\\.|[^"\\])*")*')
refmeta=[];units=[];cal_ids={f['id'] for f in json.loads((R/'functions.json').read_text())['units'][0]['functions']}
missing=[]
for d in D:
 n=d['name']
 if n not in mp or Path(d['source']).name in ('MUTANTS.C','MUTDATA.C','MUTLINK.C'):continue
 f=next(f for f in fs if f['va']==mp[n])
 if f['id'] in cal_ids:continue
 body=d['body'];refs=[]
 for r in V['highlow']:
  if f['va']<=r<f['end']:refs.append(int.from_bytes(p.get_data(r-base,4),'little'))
 strings={}
 def literal(m):
  value=b''.join(ast.literal_eval('b'+x) for x in re.findall(r'"(?:\\.|[^"\\])*"',m[0]));value=value.split(b'\0')[0]+b'\0'
  choices=[a for a in refs if p.get_data(a-base,len(value))==value]
  if not choices:
   off=data.find(value,0x18000);choices=[base+off] if off>=0 else []
  if not choices:
   missing.append(dict(function=n,text=m[0]));return m[0]
  a=choices[0];sym=f'str_{a:08x}';strings[sym]=a;return sym
 body=litpat.sub(literal,body)
 header='\n'.join('extern char %s[];'%nm for nm in strings)
 source='src/nt_'+n+'.c'
 (R/source).write_text('#include "nt_port.h"\n#include "messages.h"\n'+header+'\n'+re.sub(r'\bSTATIC\s+','',d['signature'])+'\n'+body+'\n')
 units.append(dict(source=source,functions=[dict(f,symbol='_'+n,dos_source=d['source'])]))
 refmeta.extend(dict(symbol='_'+nm,va=a,function=n) for nm,a in strings.items())
manifest=json.loads((R/'functions.json').read_text());manifest['units']=manifest['units'][:1]+units
(R/'functions.json').write_text(json.dumps(manifest,indent=2))
(R/'analysis/literal-references.json').write_text(json.dumps(refmeta,indent=2));(R/'analysis/missing-literals.json').write_text(json.dumps(missing,indent=2))
(R/'src/messages.h').write_bytes((R/'dos-base/SOURCE/MJWMUT/MJWMUTX.H').read_bytes())
print(len(mp),'mapped DOS functions;',len(units),'new source units; missing literals',len(missing))
