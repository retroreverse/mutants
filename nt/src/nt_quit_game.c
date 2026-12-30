#include "nt_port.h"
#include "messages.h"
extern char str_0041a705[];
void quit_game(void)
{
  char text[256];
  int i;

  
  cur_user = usrnum;
  progress_mark = 39;
  cur_plr = find_user_record(cur_user);
  
  if (cur_plr->fight_time > 0) {
    send_game_message(cur_user, CNTINCOM);
    return;
  }
  

  if (usrnum == poll_user) {
    stop_polling(usrnum);
    poll_user = -1;
    progress_mark = 40;
    for (i = 0; i < nterms; i++) {
      if (find_user_record(i)->state == 2 && usrnum != i) {
        poll_user = i;
        begin_polling(poll_user, monster_clock_timer);
        i = nterms;
      }
    }
  }
  
  btupmt(usrnum, 0);
  save_player_record();
  cur_plr->state = 3;
  usrptr->substt = 3;
  
  sprintf(text, str_0041a705,
          class_tab[cur_plr->class_num].title, cur_plr);
  send_telepathic_blurb(text);
}
