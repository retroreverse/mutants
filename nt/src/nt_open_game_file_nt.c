#include "nt_port.h"
BTVFILE *open_game_file_nt(char *directory,char *name,short size) {
 char path[100];
 sprintf(path,str_0041c242,directory,name);
 return dfa_open(path,size,0);
}
