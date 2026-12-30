#include "nt_port.h"
#include "messages.h"

void spell_meteor_swarm(void)
{
  long blows;
  int i;                 
  int unum;              

  int n;                 
  int year;              
  int ok;                
  struct mutpl_rec* rec; 

  show_red_message(SWMET, cur_plr);
  broadcast_to_room(room_key_text(cur_plr->x, cur_plr->y, cur_plr->year), -1,
                    cur_user, 9);
  send_game_message(cur_user, SWREL);
  year = cur_plr->year;
  n = find_year_record(year)->count;
  blows = 0;
  if (num_words > 1) {
    blows = atol(&word_buf[200]);
  }
  if (blows > 50000L && cur_plr->ions > 50000L) {
    if (cur_plr->ions < blows) {
      blows = cur_plr->ions;
    }
    cur_plr->ions -= blows;
    blows = blows / 50000L;
  } else {
    blows = 0;
  }
  for (i = 0; i < n; i++) {
    unum = find_year_record(year)->users[i];
    if (find_user_record(unum)->state == 2 && unum != cur_user) {
      rec = find_user_record(unum);
      if (rec->x == cur_plr->x && rec->y == cur_plr->y &&
          rec->year == cur_plr->year) {
        ok = 1;
        if (nterms > unum && cur_user < nterms) {
          if (find_user_record(unum)->level + option_val[29] < cur_plr->level) {
            if (class_tab[cur_plr->class_num].level_kill_exempt == 0) {
              ok = 0;
            }
          } else if (find_user_record(unum)->level - option_val[29] >
                     cur_plr->level) {
            if (class_tab[cur_plr->class_num].level_kill_exempt == 0) {
              ok = 0;
            }
          }
        }
        if (ok) {
          send_game_message(unum, UHITME);
          show_red_message(HHITME, rec);
          flush_starred_output(cur_user);
          special_attack_hit(cur_user, unum, cur_plr->level * 15, (int)blows);
          blows--;
          if (blows < 0) {
            blows = 0;
          }
        }
      }
    }
  }
}
