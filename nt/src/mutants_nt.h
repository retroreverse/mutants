#ifndef MUTANTS_NT_H
#define MUTANTS_NT_H
/* Address-bearing declarations name observed PE storage and call targets. */
typedef struct PLAYER {
 char prefix[0x1e]; short class_id,x,y,z; char gap26[4]; short level;
 char gap2a[0x38]; short inventory[20]; char gap8c[0xc]; short other;
} PLAYER;
extern PLAYER *g_41d8a8;
extern unsigned char g_419de4[],g_419de9[],g_419dea[],g_419dec[];
extern unsigned char g_419e02[],g_419e0a[];
extern unsigned char g_41e248[],g_41e24c[],g_4196a4[][64];
extern char g_41db60[],g_41db6a[];
extern int g_41e05c,g_41dbd8,g_41dbdc,g_41dcb8,g_41dcbc,g_41c7b8;
typedef struct CLASSREC { char prefix[24]; short a,b; char rest[16]; } CLASSREC;
extern CLASSREC *g_41db58;
char *sub_00401253(int,int,int);
void *sub_00417456(void *,int,unsigned);
void *sub_004174E0(void *,const void *);
void *sub_004174B0(void *,const void *,unsigned);
int sub_004174DA(int);
char *sub_00417618(const char *,...);
void sub_0041759A(const void *,const void *);
void sub_00417576(int);
short sub_0041752E(const void *,int,int);
int sub_0041757C(void);
void sub_00417546(void *,int,int,int);
short sub_00417600(const void *,const void *);
short sub_00417606(const void *,const void *);
#endif
