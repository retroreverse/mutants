#include "nt_port.h"
#include "messages.h"

void unlock_door(void)
{
  int dir;  
  int slot; 
  int sign; 

  progress_mark = 75;
  if (num_words < 3) { reply_what(); return; } else {
    dir = direction_from_word(&word_buf[200]);
    if (dir > -1) {
      
      slot = find_held_item(&word_buf[400], 3);
      if (slot == -1) {
        send_game_message(cur_user, NOTCAR, &word_buf[400]);
        return;
      }
      sign = 1;
      if (dir == 1 || dir == 3) {
        sign = -1;
      }
      
      if (item_table[cur_plr->items[slot]].item_type == 4) {
        if (room_buf.exits[dir] > 11 && room_buf.exits[dir] < 20) {
          if (room_buf.exits[dir] == cur_plr->item_extra[slot] + 1) {
            
            room_buf.exits[dir] = 11;
            send_game_message(cur_user, YUNDR, dir_names[dir]);
            show_red_message(HUNDR, cur_plr, dir_names[dir]);
            broadcast_to_room(
                room_key_text(cur_plr->x, cur_plr->y, cur_plr->year), cur_user,
                -1, 0);
            save_room_record();
            
            read_room_by_key(room_key_text(cur_plr->x + dir_dx[dir],
                                           cur_plr->y + dir_dy[dir],
                                           cur_plr->year + dir_dyear[dir]));
            room_buf.exits[dir + sign] = 11;
            show_red_message(CLSND, dir_names[dir + sign]);
            broadcast_to_room(room_key_text(cur_plr->x + dir_dx[dir],
                                            cur_plr->y + dir_dy[dir],
                                            cur_plr->year + dir_dyear[dir]),
                              cur_user, -1, 0);
            save_room_record();
            return;
          } else {
            send_game_message(cur_user, DRWUN); return;
          }
        } else if (room_buf.exits[dir] == 10) {
          send_game_message(cur_user, DOALO); return;
        } else if (room_buf.exits[dir] == 11) {
          send_game_message(cur_user, DRAUN); return;
        } else {
          send_game_message(cur_user, NODR); return;
        }
      } else {
        send_game_message(cur_user, NOTKEY); return;
      }
      return;
    }
  }
  reply_what();
}
