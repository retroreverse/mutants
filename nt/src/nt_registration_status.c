#include "nt_port.h"
extern char g_422a1c[],g_422ae4[],g_422b38[],g_422a80[],g_422af8[],g_422b16[];
extern int g_422b54,g_422b30,g_422b34;
extern unsigned char __import nt_serial[];
extern unsigned char __import nt_ctype[];
extern BTVFILE * __import genbb;
extern char str_0041c1d0[],str_0041c1d4[],str_0041c1f2[],str_0041c1fd[],str_0041c209[],str_0041c232[];
void dfa_insert_v(void *,int);
void registration_status(char *name,volatile int days,int multiplier,int divisor,int addition,char *record_key,char *activation) {
 int value;unsigned char *from,*to;
 setmem(g_422a1c,100,0);
 value = atol((char *)nt_serial);
 value = value * multiplier;
 value = value / divisor;
 sprintf(g_422a1c,str_0041c1d0,value+addition);
 setmem(g_422ae4,20,0);
 to=(unsigned char *)g_422ae4;from=(unsigned char *)g_422a1c;
 while(*from) {
  if(nt_ctype[*from+1]&2) {
   if((*from-'0')%2==0) { *to=*from+33;to++; }
   else { *to=*from;to++; }
  }
  from++;
 }
 usrnum=-1;stzcpy(g_422b38,record_key,50);
 sprintf(g_422a80,str_0041c1d4,name);
 if(sameas(g_422ae4,activation)) {
  sprintf(g_422a1c,str_0041c1f2,name,activation);
  sprintf(g_422a80,str_0041c1d4,name);
  shocst(g_422a1c,g_422a80);g_422b54=1;
  setbtv(genbb);
  if(qrybtv(g_422b38,1,55)) {
   dfa_gab(g_422af8,absbtv(),1,0);g_422b34=1;dfa_update_v(g_422af8,64);
  }
 } else {
  setbtv(genbb);
  if(qrybtv(g_422b38,1,55)) {
   dfa_gab(g_422af8,absbtv(),1,0);
   if(g_422b30>days) {
    sprintf(g_422a1c,str_0041c1fd,name);shocst(g_422a1c,g_422a80);
    shocst(name,str_0041c209);g_422b54=3;return;
   }
  } else {
   setmem(g_422af8,30,0);stzcpy(g_422b16,g_422b38,25);
   g_422b30=1;g_422b34=0;dfa_insert_v(g_422af8,64);
  }
  sprintf(g_422a1c,str_0041c232,name,g_422b30,days);shocst(g_422a1c,g_422a80);g_422b54=2;
 }
}
