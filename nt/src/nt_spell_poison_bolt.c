#include "nt_port.h"
#include "messages.h"

void spell_poison_bolt(void)
{
  int dir;                  
  int x;                    
  int y;                    
  int year;                 
  int master;               
  int n;                    
  struct mutpl_rec* target; 

  master = cur_plr->opponent;
  dir = direction_from_word(&word_buf[200]);
  if (dir > -1) {
    if (master > -1) {
      target = find_user_record(master);
    }
    x = cur_plr->x;
    y = cur_plr->y;
    year = cur_plr->year;
    send_game_message(cur_user, URELPO, dir_names[dir]);
    show_red_message(HCASPO, cur_plr, dir_names[dir]);
    broadcast_to_room(room_key_text(cur_plr->x, cur_plr->y, cur_plr->year), -1,
                      cur_user, 0);
    n = 0;
    do {
      show_red_message(HISSO);
      broadcast_to_room(room_key_text(x, y, year), -1, -1, 0);
      if (master > -1 && target->x == x && target->y == y &&
          target->year == year) {
        
        show_red_message(SOHBB, target);
        broadcast_to_room(room_key_text(target->x, target->y, target->year),
                          master, -1, 0);
        send_game_message(master, YBHBB);
        if (cur_plr->x != x || cur_plr->y != y || cur_plr->year != year) {
          send_game_message(cur_user, YHBBB, target);
        }
        special_attack_hit(cur_user, master, cur_plr->level << 1, 5);
        target->poison = target->poison + cur_plr->level * 5;
        return;
      }
      if (!read_room_by_key(room_key_text(x, y, year))) {
        return;
      }
      if (room_buf.exits[dir] != 1) {
        if (room_buf.exits[dir] > 10 && room_buf.exits[dir] < 20) {
          show_red_message(DARTSTCK, dir_names[dir]);
          broadcast_to_room(room_key_text(x, y, year), -1, -1, 0);
          n = 6;
        } else if (room_buf.exits[dir] > 19) {
          show_red_message(LIGMELT, dir_names[dir]);
          broadcast_to_room(room_key_text(x, y, year), -1, -1, 0);
          n = 6;
        } else if (room_buf.exits[dir] == 2) {
          show_red_message(DARTWALL, dir_names[dir]);
          broadcast_to_room(room_key_text(x, y, year), -1, -1, 0);
          n = 6;
        } else if (room_buf.exits[dir] != 10) {
          n = 6;
        }
      }
      

      x = x + dir_dx[dir];
      y = y + dir_dy[dir];
      year = year + dir_dyear[dir];
      n++;
    } while (n < 5);
  } else {
    reply_what();
  }
}
