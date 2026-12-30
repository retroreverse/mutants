#include "nt_port.h"
#include "messages.h"
extern char str_0041bf30[];
void monster_flee_from_user(          
                            int unum)
{
  struct mutpl_rec* p; 

  
  progress_mark = 14;
  p = find_user_record(unum);
  if ((p->option_bits & 4L) == 0) {
    monster_freed_confused(cur_user);
    word_buf[0] = 0;
    if (cur_plr->year == p->year && cur_plr->y == p->y && cur_plr->x == p->x) {
      strncpy(word_buf, dir_names[random_below(4)], 10);
    } else {
      
      if (cur_plr->x > p->x) {
        word_buf[0] = 'e';
      } else if (cur_plr->x < p->x) {
        word_buf[0] = 'w';
      }
      if (cur_plr->y > p->y) {
        word_buf[0] = 'n';
      } else if (cur_plr->y < p->y) {
        word_buf[0] = 's';
      }
    }
    
    if (word_buf[0] != 0) {
      word_buf[1] = 0;
      num_words = 1;
      progress_mark = 15;
      prf(str_0041bf30, cur_plr,
          find_user_record(cur_plr->opponent));
      broadcast_to_room(room_key_text(cur_plr->x, cur_plr->y, cur_plr->year),
                        cur_user, -1, 0);
      move_player();
      monster_acted = 1;
    }
  }
}
