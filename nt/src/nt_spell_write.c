#include "nt_port.h"
#include "messages.h"

void spell_write(void)
{
  int i;     
  int found; 
  int done;  

  found = -1;
  for (i = 0; i < 20; i++) {
    if (cur_plr->known_spells[i] > -1 &&
        sameto(&word_buf[200], spell_tab[cur_plr->known_spells[i]].name)) {
      found = i;
      i = 20;
    }
  }
  if (found > -1) {
    done = 0;
    for (i = 0; i < 10; i++) {
      if (cur_plr->items[i] == -1) {
        cur_plr->items[i] = 3;
        cur_plr->item_extra[i] = cur_plr->known_spells[found];
        send_game_message(cur_user, SCRMA);
        i = 11;
        done = 1;
      }
    }
    if (!done) {
      send_game_message(cur_user, PROCFL);
    }
  } else {
    send_game_message(cur_user, NSIB);
  }
}
