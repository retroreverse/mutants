#include "nt_port.h"
#include "messages.h"
extern char str_0041aaa4[];
extern char str_0041a65c[];
void list_known_spells(void)
{
  int i;     
  int found; 
  int col;   
  int lack;  

  progress_mark = 54;
  found = 0;
  col = 0;
  for (i = 0; i < 20; i++) {
    if (cur_plr->known_spells[i] > -1) {
      if (found == 0) {
        show_red_message(TRIO);
      }
      lack = spell_tab[cur_plr->known_spells[i]].memorize_time -
             cur_plr->intelligence;
      if (lack < 0) {
        lack = 0;
      }
      prf(str_0041aaa4, spell_tab[cur_plr->known_spells[i]].name, lack);
      found = 1;
      col++;
      if (col > 2) {
        prf(str_0041a65c);
        col = 0;
      }
    }
  }
  if (found == 0) {
    show_red_message(TRII);
  } else if (found == 1) {
    prf(str_0041a65c);
  }
  flush_starred_output(cur_user);
}
