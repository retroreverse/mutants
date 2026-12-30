#include "nt_port.h"
#include "messages.h"
extern char str_0041a26b[];
void punish_battle_exit(void)
{
  char text[200]; 

  
  cur_plr->strength -= option_val[23];
  cur_plr->dexterity -= option_val[23];
  cur_plr->constitution -= option_val[23];
  cur_plr->intelligence -= option_val[23];
  cur_plr->wisdom -= option_val[23];
  cur_plr->charisma -= option_val[23];
  
  if (cur_plr->strength < 0) {
    cur_plr->strength = 0;
  }
  if (cur_plr->intelligence < 0) {
    cur_plr->intelligence = 0;
  }
  if (cur_plr->wisdom < 0) {
    cur_plr->wisdom = 0;
  }
  if (cur_plr->dexterity < 0) {
    cur_plr->dexterity = 0;
  }
  if (cur_plr->constitution < 0) {
    cur_plr->constitution = 0;
  }
  if (cur_plr->charisma < 0) {
    cur_plr->charisma = 0;
  }
  
  setmem(text, 200, 0);
  sprintf(text,
          str_0041a26b,
          class_tab[cur_plr->class_num].title, option_val[23]);
  tell_player_or_store(cur_plr->key0, text, 0L);
}
