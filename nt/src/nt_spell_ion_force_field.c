#include "nt_port.h"
#include "messages.h"

void spell_ion_force_field(void)
{
  int dir;  
  int back; 

  dir = direction_from_word(&word_buf[200]);
  if (dir > -1 && dir < 4) {
   if (room_buf.exits[dir] == 1 &&
      cur_plr->year != master_year) {
    if (player_far_from_origin(0) == 1) {
      
      room_buf.exits[dir] = cur_plr->level + 19;
      save_room_record();
      show_red_message(WALLR, dir_names[dir]);
      broadcast_to_room(room_key_text(cur_plr->x, cur_plr->y, cur_plr->year),
                        -1, -1, 0);
      
      if (read_room_by_key(
              room_key_text(cur_plr->x + dir_dx[dir], cur_plr->y + dir_dy[dir],
                            cur_plr->year + dir_dyear[dir])) == 1) {
        back = 1;
        if (dir == 1 || dir == 3 || dir == 5) {
          back = -1;
        }
        room_buf.exits[dir + back] = cur_plr->level + 19;
        save_room_record();
        show_red_message(WALLR, dir_names[dir + back]);
        broadcast_to_room(
            room_key_text(cur_plr->x + dir_dx[dir], cur_plr->y + dir_dy[dir],
                          cur_plr->year + dir_dyear[dir]),
            -1, -1, 0);
      }
    } else {
      send_game_message(cur_user, CANTHER);
    }
  } else {
    send_game_message(cur_user, NOTHAP);
  }
  } else { send_game_message(cur_user, NOTHAP); }
}
