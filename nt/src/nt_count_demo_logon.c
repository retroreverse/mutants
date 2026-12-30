#include "nt_port.h"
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
