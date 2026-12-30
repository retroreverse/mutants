#include "nt_port.h"
#include "messages.h"
extern char str_00419f5f[];
extern char str_00419f73[];
extern char str_00419f78[];
extern char str_00419f80[];
extern char str_00419f87[];
extern char str_00419e17[];
void show_memorized_spell(void)
{
  struct mutpl_rec * *storage = &cur_plr;
  
  if ((*storage)->spell_memorized == -1) {
    prf(str_00419f5f);
  } else {
    

    prf(str_00419f73, spell_tab[(*storage)->spell_memorized].name);
    if ((*storage)->memorize_time < 1 && (*storage)->spell_time > 0) {
      prf(str_00419f78);
    } else if ((*storage)->memorize_time < 1 && (*storage)->spell_time == 0) {
      prf(str_00419f80);
    } else {
      prf(str_00419f87, (*storage)->memorize_time);
    }
  }
  prf(str_00419e17);
}
