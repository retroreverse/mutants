#include "nt_port.h"
#include "messages.h"
extern char str_0041bc32[];
void sys_gate(void)
{
  int dir;  
  int back; 

  if (num_words < 3) { reply_what(); return; } else {
    dir = direction_from_word(&word_buf[400]);
    
    back = 1;
    if (dir == 1 || dir == 3) {
      back = -1;
    }
    if (dir > -1) {
      
      if (read_room_by_key(room_key_text(cur_plr->x + dir_dx[dir],
                                         cur_plr->y + dir_dy[dir],
                                         cur_plr->year)) != 0) {
        
        if (room_buf.exits[dir + back] < 10) {
          room_buf.exits[dir + back] = 10;
          save_room_record();
          read_room_by_key(
              room_key_text(cur_plr->x, cur_plr->y, cur_plr->year));
          room_buf.exits[dir] = 10;
          save_room_record();
          send_game_message(cur_user, ROODR, dir_names[dir]); return;
        } else {
          
          room_buf.exits[dir + back] = 1;
          save_room_record();
          read_room_by_key(
              room_key_text(cur_plr->x, cur_plr->y, cur_plr->year));
          room_buf.exits[dir] = 1;
          save_room_record();
          send_game_message(cur_user, ROODRR, dir_names[dir]); return;
        }
      } else {
        prf(str_0041bc32);
        flush_starred_output(cur_user);
      }
      return;
    }
  }
  reply_what();
}
