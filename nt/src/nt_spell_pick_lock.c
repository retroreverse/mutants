#include "nt_port.h"
#include "messages.h"

void spell_pick_lock(void)
{
  int dir;  
  int back; 
  int x;    
  int y;    
  int year; 

  dir = direction_from_word(&word_buf[200]);
  if (dir > -1) {
    if (room_buf.exits[dir] > 11 && room_buf.exits[dir] < 20) {
      x = cur_plr->x;
      y = cur_plr->y;
      year = cur_plr->year;
      room_buf.exits[dir] = 10;
      save_room_record();
      back = 1;
      if (dir == 1 || dir == 3 || dir == 5) {
        back = -1;
      }
      read_room_by_key(room_key_text(x + dir_dx[dir], y + dir_dy[dir],
                                     year + dir_dyear[dir]));
      room_buf.exits[dir + back] = 10;
      save_room_record();
      send_game_message(cur_user, LOCKPI, dir_names[dir]);
      show_red_message(HEPL, cur_plr, dir_names[dir]);
      broadcast_to_room(room_key_text(cur_plr->x, cur_plr->y, cur_plr->year),
                        -1, cur_user, 0);
    } else if (room_buf.exits[dir] == 10) {
      send_game_message(cur_user, ALOP, dir_names[dir]);
    } else if (room_buf.exits[dir] == 11) {
      send_game_message(cur_user, NTLK, dir_names[dir]);
    } else {
      send_game_message(cur_user, NTGT, dir_names[dir]);
    }
  } else {
    reply_what();
  }
}
