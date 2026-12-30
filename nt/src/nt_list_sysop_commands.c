#include "nt_port.h"
#include "messages.h"
extern char str_0041baa0[];
extern char str_0041bad9[];
extern char str_0041badb[];
extern char str_0041bae2[];
int list_sysop_commands(void)
{
  int i;     
  int found; 

  setmbk(msg_file);
  found = 0;
  for (i = 0; sysop_cmd_count > i; i++) {
    if (hasmkey(sysop_tab[i].key_option)) {
      found = 1;
      break;
    }
  }
  if (found == 1) {
    setmem(sysop_list, 512, 0);
    prf(str_0041baa0);
    for (i = 0; sysop_cmd_count > i; i++) {
      if (hasmkey(sysop_tab[i].key_option)) {
        strcat(sysop_list, sysop_tab[i].name);
        strcat(sysop_list, str_0041bad9);
      }
    }
    if (sysop_list[0]) {
      

      sysop_list[strlen(sysop_list) - 2] = 0;
    }
    prf(str_0041badb, str_0041bae2, sysop_list);
    outprf(cur_user);
    return (1);
  }
  return (0);
}
