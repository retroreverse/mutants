from pathlib import Path
import json
R=Path('.');p=R/'src/nt_port.h';s=p.read_text().replace('void show_red_message();','void show_red_message(int,...);').replace('void send_game_message();','void send_game_message(int,...);');s=s.replace('void kilipg(void);','void kilipg(void);\nchar *strchr(const char *,int);\nBTVFILE *dfa_open(const char *,short,int);\nextern char g_4204f0[],str_0041c242[];\n#define nt_va_arg(ap) (*(int *)(((ap)+=4)-4))\n');p.write_text(s)
sources={
'show_red_message':'''#include "nt_port.h"
extern char str_00419e8a[],str_00419e8d[],str_00419e95[];
void show_red_message(int msgno,...) {
 char *ap=(char *)&msgno+4;
 int a1,a2,a3,a4;
 a1=nt_va_arg(ap);a2=nt_va_arg(ap);a3=nt_va_arg(ap);a4=nt_va_arg(ap);
 setmbk(msg_file);prf(str_00419e8a,str_00419e8d);
 prfmsg(msgno,a1,a2,a3,a4);prf(str_00419e8a,str_00419e95);
}
''',
'send_game_message':'''#include "nt_port.h"
extern char str_00419e9d[],str_00419e95[],str_00419ea6[];
void send_game_message(int unum,...) {
 char *ap=(char *)&unum+4;
 int msgno,a1,a2,a3,a4;
 msgno=nt_va_arg(ap);a1=nt_va_arg(ap);a2=nt_va_arg(ap);a3=nt_va_arg(ap);a4=nt_va_arg(ap);
 if(unum<line_count && unum>-1) {
  setmbk(msg_file);prf(str_00419e9d,str_00419e95,str_00419ea6);
  prfmsg(msgno,a1,a2,a3,a4);outprf(unum);
 }
 clrprf();
}
''',
'set_command_table_sizes':'''#include "nt_port.h"
void set_command_table_sizes(void) {
 cmd_count=82;spell_count=22;sysop_cmd_count=16;
}
''',
'strip_line_endings':'''#include "nt_port.h"
char *strip_line_endings(char *input_text) {
 char line[80];char *p;
 stzcpy(line,input_text,80);
 p=strchr(line,10);if(p) *p=0;
 p=strchr(line,13);if(p) *p=0;
 stzcpy(g_4204f0,line,80);return g_4204f0;
}
''',
'open_game_file_nt':'''#include "nt_port.h"
BTVFILE *open_game_file_nt(char *directory,char *name,short size) {
 char path[100];
 sprintf(path,str_0041c242,directory,name);
 return dfa_open(path,size,0);
}
''',
'count_demo_logon':'''#include "nt_port.h"
extern int g_422b54,g_422b30;extern BTVFILE * __import genbb;
extern char g_422b38[],g_422af8[];
void count_demo_logon(void) {
 if(g_422b54==2) {
  setbtv(genbb);
  if(qrybtv(g_422b38,1,55)) {
   dfa_gab(g_422af8,absbtv(),1,0);
   g_422b30++;
   /* Variable-length record update uses the observed 64-byte extent. */
   dfa_update_v(g_422af8,64);
  }
 }
}
'''}
# The API prototype is separate from the C body.
p=R/'src/nt_port.h';s=p.read_text().replace('void kilipg(void);','void kilipg(void);\nvoid dfa_update_v(void *,int);');p.write_text(s)
inv=json.load(open('analysis/inventory.json'))['functions'];known={'strip_line_endings':0x413459,'open_game_file_nt':0x41709a,'count_demo_logon':0x417041};smap=json.load(open('symbols.json'));manifest=json.load(open('functions.json'));nm={r['name']:r['va'] for r in json.load(open('analysis/dos-nt-functions.json'))}
for n,src in sources.items():
 path='src/nt_'+n+'.c';(R/path).write_text(src);va=known.get(n,nm.get(n));f=next(f for f in inv if f['va']==va);manifest['units'].append(dict(source=path,functions=[dict(f,symbol='_'+n)]));smap['_'+n]=va
smap['_strchr']=0x4174ec;smap['_dfa_open']=0x417534;smap['_dfa_update_v']=0x41751c;smap['_genbb']=0x423284
(R/'symbols.json').write_text(json.dumps(smap,indent=2));(R/'functions.json').write_text(json.dumps(manifest,indent=2))
