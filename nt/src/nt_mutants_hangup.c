#include "nt_port.h"
#include "messages.h"

void mutants_hangup(void)
{
  int i; 

  progress_mark = 30; 
  cur_plr = find_user_record(usrnum);
  
  if (cur_plr->state == 2) {
    cur_user = usrnum;
    cur_plr->state = 0;
    
    if (cur_plr->fight_time > 0 && kilipg == 0) {
      punish_battle_exit();
    }
    save_player_record();
    btupmt(cur_user, 0);
    
    if (poll_user == usrnum) {
      stop_polling(usrnum);
      poll_user = -1; 
      progress_mark = 32;
      for (i = 0; i < nterms; i++) {
        if (usrnum != i && find_user_record(i)->state == 2) {
          poll_user = i;
          begin_polling(i, monster_clock_timer);
          i = nterms;
        }
      }
    }
  }
  cur_plr->state = -1; 
}
