#include "nt_port.h"
#include "messages.h"

void open_door(void)
{
  int dir;  
  int sign; 

  progress_mark = 72;
  
  if (num_words < 2) {
    reply_what();
    return;
  } else {
    dir = direction_from_word(&word_buf[200]);
    


    sign = 1;
    if (dir == 1 || dir == 3) {
      sign = -1;
    }
    if (dir > -1) {
      if (room_buf.exits[dir] == 11) {
        
        show_red_message(PODR, cur_plr, dir_names[dir]);
        broadcast_to_room(room_key_text(cur_plr->x, cur_plr->y, cur_plr->year),
                          cur_user, -1, 0);
        send_game_message(cur_user, PLDO, dir_names[dir]);
        room_buf.exits[dir] = 10;
        save_room_record();
        
        read_room_by_key(room_key_text(cur_plr->x + dir_dx[dir],
                                       cur_plr->y + dir_dy[dir],
                                       cur_plr->year + dir_dyear[dir]));
        show_red_message(PLDO2, dir_names[dir + sign]);
        broadcast_to_room(
            room_key_text(cur_plr->x + dir_dx[dir], cur_plr->y + dir_dy[dir],
                          cur_plr->year + dir_dyear[dir]),
            cur_user, -1, 0);
        room_buf.exits[dir + sign] = 10;
        save_room_record();
        return;
      } else if (room_buf.exits[dir] == 10) {
        
        send_game_message(cur_user, DOALO); return;
      } else if (room_buf.exits[dir] > 11 && room_buf.exits[dir] < 20) {
        
        send_game_message(cur_user, DOLOC); return;
      } else {
        
        send_game_message(cur_user, NODR); return;
      }
      return;
    }
  }
  reply_what();
}
