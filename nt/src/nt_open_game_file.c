#include "nt_port.h"
#include "messages.h"
extern char str_0041ba6f[];
BTVFILE* open_game_file(            
                        char* name, 
                        int reclen)
{
  char path[100]; 

  sprintf(path, str_0041ba6f, data_dir, name);
  return dfa_open(path,(short)reclen,0);
}
