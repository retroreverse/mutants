#include "mutants_nt.h"
unsigned char *sub_00401140(unsigned char *text,int lower) {
 unsigned char vowels[6];
 unsigned char *result=g_41e248;
 int i;
 (void)text; (void)text; (void)text; (void)text; (void)text; (void)text; 
 sub_004174E0(vowels,g_419de4);
 sub_00417456(result,0,4);
 result[1]=' ';
 if(lower==0) result[0]='A'; else result[0]='a';
 for(i=0;i<5;i++) {
  if(sub_004174DA(text[0])==vowels[i]) {
   result[1]='n'; result[2]=' '; i=6;
  }
 }
 return result;
}
unsigned char *sub_004011B4(int value) {
 unsigned char number[4];
 unsigned char *result=g_41e24c;
 (void)value; (void)value; (void)value; (void)value; (void)value; (void)value; 
 sub_00417456(result,0,4);
 sub_00417456(number,0,4);
 sub_004174B0(number,sub_00417618((char *)g_419dea,value),3);
 if(value>=0) result[0]='+'; else result[0]='-';
 if(value<10 && value>-10) {
  result[1]='0';
  if(value<0) result[2]=number[1]; else result[2]=number[0];
 } else {
  if(value<0) { result[1]=number[1]; result[2]=number[2]; }
  else { result[1]=number[0]; result[2]=number[1]; }
 }
 result[3]=0;
 return result;
}
int sub_00401419(int which) {
 int flag=0;
 if(flag==99) sub_0041759A(g_419de9,g_419e02);
 sub_00417576(g_41e05c);
 if(sub_0041752E(sub_00401253(g_41d8a8->x,g_41d8a8->y,g_41d8a8->z),0,55)) {
  sub_00417546(g_41db60,sub_0041757C(),0,0);
  if(which==1) flag=g_41dbd8; else flag=g_41dbdc;
 } else flag=0;
 if(sub_00417600(g_41db6a,g_419e0a)) {
  if(which==1) flag=g_41dcb8; else flag=g_41dcbc;
 }
 return flag;
}
int sub_00401658(int which,int level) {
 int result=-1;
 if(which>1 && which<g_41c7b8) {
  result=level;
  result+=g_41db58[which].b*10;
  result+=g_41db58[which].a*10;
  if(level>100) { result+=level*100; result+=-10000; }
 }
 return result;
}
int sub_00401986(unsigned char *name) {
 int found=-1,i;
 for(i=0;i<20;i++) {
  if(g_41d8a8->inventory[i]>-1) {
   if(sub_00417606(name,g_4196a4[g_41d8a8->inventory[i]])) { found=i; i=21; }
  }
 }
 return found;
}
