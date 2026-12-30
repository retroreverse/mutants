#include "nt_port.h"
#include "messages.h"

void sys_reset(void)
{
  int dir;  
  int back; 

  
  if (num_words < 3) { reply_what(); return; } else {
    dir = direction_from_word(&word_buf[400]);
    if (dir > -1) {
      
      read_room_by_key(room_key_text(cur_plr->x, cur_plr->y, cur_plr->year));
      room_buf.exits[dir] = 0;
      save_room_record();
      read_room_by_key(room_key_text(cur_plr->x + dir_dx[dir],
                                     cur_plr->y + dir_dy[dir],
                                     cur_plr->year + dir_dyear[dir]));
      
      back = 1;
      if (dir == 1 || dir == 3) {
        back = -1;
      }
      room_buf.exits[dir + back] = 0;
      save_room_record();
      
      send_game_message(cur_user, WALRE, dir_names[dir]);
      return;
    }
  }
  reply_what();
}
