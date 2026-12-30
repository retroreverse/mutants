#include "nt_port.h"
#include "messages.h"
extern char str_0041bf06[];
extern char str_0041bf17[];
void monster_walk_to_user(
                                 int unum)
{
  char key[10];             
  struct mutpl_rec* master; 

  
  progress_mark = 12;
  master = find_user_record(unum);
  if (monster_acted == 0) {
    if (master->year == cur_plr->year) {
      

      if (random_below(2) == 0) {
        if (cur_plr->summoned == 0) {
          progress_mark = 13;
          prf(str_0041bf06, cur_plr,
              monster_table[cur_plr->class_num].talk_verb,
              monster_table[cur_plr->class_num].battle_phrase,
              find_user_record(cur_plr->opponent));
          broadcast_to_room(
              room_key_text(cur_plr->x, cur_plr->y, cur_plr->year), cur_user,
              -1, 4);
        } else if (random_below(5) == 0) {
          prf(str_0041bf17, cur_plr, master);
          broadcast_to_room(
              room_key_text(cur_plr->x, cur_plr->y, cur_plr->year), cur_user,
              -1, 4);
        }
      }
      

      strncpy(key, room_key_text(cur_plr->x, cur_plr->y, cur_plr->year), 10);
      if (cur_plr->x > master->x) {
        word_buf[0] = 'w';
      } else if (cur_plr->x < master->x) {
        word_buf[0] = 'e';
      }
      if (cur_plr->y > master->y) {
        word_buf[0] = 's';
      } else if (cur_plr->y < master->y) {
        word_buf[0] = 'n';
      }
      
      word_buf[1] = 0;
      num_words = 1;
      move_player();
      monster_acted = 1;
    }
  }
}
