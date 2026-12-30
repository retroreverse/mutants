#include "nt_port.h"
#include "messages.h"
extern char str_0041bb30[];
extern char str_0041bb4e[];
void sys_spell(void)
{
  int i;    
  int slot; 

  
  if (num_words < 2) {
    reply_what();
    return;
  }
  
  if (atoi(&word_buf[400]) < 0 || atoi(&word_buf[400]) > 21) {
    send_game_message(cur_user, SPOOR);
    return;
  }
  

  slot = 0;
  for (i = 0; i < 20; i++) {
    if (atoi(&word_buf[400]) == cur_plr->known_spells[i]) {
      prf(str_0041bb30);
      slot = -1;
      i = 20;
    } else if (cur_plr->known_spells[i] == -1) {
      slot = i;
    }
  }
  
  if (slot > -1) {
    cur_plr->known_spells[slot] = atoi(&word_buf[400]);
    prf(str_0041bb4e);
  }
  outprf(cur_user);
}
