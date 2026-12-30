#include "nt_port.h"
#include "messages.h"

void memorize_spell(void)
{
  int spell; 
  int t;     

  
  if (num_words < 2) {
    reply_what();
    return;
  }
  
  spell = find_spell_by_name(&word_buf[200]);
  if (spell == -1) {
    send_game_message(cur_user, NOSPE);
    return;
  }
  if (cur_plr->known_spells[spell] != cur_plr->spell_memorized) {
    
    end_memorized_spell();
    cur_plr->spell_memorized = cur_plr->known_spells[spell];
    
    t = spell_tab[cur_plr->known_spells[spell]].memorize_time -
        cur_plr->intelligence;
    if (t < 0) {
      t = 0;
    }
    cur_plr->memorize_time = t;
    if (cur_plr->memorize_time == 0) {
      show_red_message(FINMEM, spell_tab[cur_plr->spell_memorized].name);
    } else {
      show_red_message(BEGMEM, spell_tab[cur_plr->spell_memorized].name);
    }
  } else {
    show_red_message(ALRMEM);
  }
  flush_starred_output(cur_user);
}
