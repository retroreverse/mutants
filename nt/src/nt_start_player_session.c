#include "nt_port.h"
#include "messages.h"

void start_player_session(void)
{
  int i; 

  if (uacoff(usrnum)->sex == 'M') {
    cur_plr->sex = 0;
  } else {
    cur_plr->sex = 1;
  }
  
  setmbk(msg_file);
  cur_plr->exhaustion = 0;
  cur_plr->opponent = -1;
  cur_plr->load = 0;
  for (i = 0; i < 10; i++) {
    if (cur_plr->items[i] > -1) {
      cur_plr->load = cur_plr->load + item_table[cur_plr->items[i]].weight;
    }
  }
  
  for (i = 0; i < 3; i++) {
    setmem(cur_plr->last_args[i], 20, 0);
  }
  cur_plr->option_bits = 32L;
  cur_plr->spell_time = 0;
  cur_plr->spell_memorized = -1;
  cur_plr->memorize_time = -1;
  cur_plr->summoned = 0;
  cur_plr->fight_time = 0;
  
  i = reserve_year_list_slot(cur_plr->year);
  find_year_record(cur_plr->year)->xs[i] = cur_plr->x;
  find_year_record(cur_plr->year)->ys[i] = cur_plr->y;
  find_year_record(cur_plr->year)->users[i] = cur_user;
}
