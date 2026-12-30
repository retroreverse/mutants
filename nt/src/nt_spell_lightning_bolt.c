#include "nt_port.h"
#include "messages.h"
extern char str_0041a59a[];
void spell_lightning_bolt(void)
{
  int dir;                  
  int x;                    
  char* p;                  
  int y;                    
  int year;                 
  int master;               
  int n;                    
  int back;                 
  int saved;                
  struct mutpl_rec* target; 

  master = cur_plr->opponent;
  dir = direction_from_word(&word_buf[200]);
  back = 1;
  if (dir == 1 || dir == 3 || dir == 5) {
    back = -1;
  }
  if (dir > -1) {
    if (master > -1) {
      target = find_user_record(master);
    }
    x = cur_plr->x;
    y = cur_plr->y;
    year = cur_plr->year;
    send_game_message(cur_user, URLIT, dir_names[dir]);
    n = 0;
    do {
      show_red_message(RMLU);
      broadcast_to_room(room_key_text(x, y, year), -1, -1, 0);
      if (master > -1 && target->x == x && target->y == y &&
          target->year == year) {
        
        show_red_message(SHBB, target->key0);
        saved = cur_user;
        cur_user = master;
        broadcast_to_room(room_key_text(target->x, target->y, target->year), -1,
                          cur_user, 0);
        cur_user = saved;
        send_game_message(master, YHBB);
        if (cur_plr->x != x || cur_plr->y != y || cur_plr->year != year) {
          send_game_message(cur_user, YHBP, target->key0);
        }
        if (sameto(str_0041a59a, word_buf)) {
          special_attack_hit(cur_user, master, cur_plr->level << 3, 10);
        } else {
          p = &word_buf[400];
          *p = toupper(*p);
          special_attack_hit(cur_user, master, cur_plr->level * 3, *p - 64);
        }
        return;
      }
      if (!read_room_by_key(room_key_text(x, y, year))) {
        return;
      }
      if (room_buf.exits[dir] == 2) {
        
        room_buf.exits[dir] = 1;
        save_room_record();
        show_red_message(WOISH, dir_names[dir]);
        broadcast_to_room(room_key_text(x, y, year), -1, -1, 0);
        read_room_by_key(room_key_text(x + dir_dx[dir], y + dir_dy[dir],
                                       year + dir_dyear[dir]));
        room_buf.exits[dir + back] = 1;
        save_room_record();
        show_red_message(WOISH, dir_names[dir + back]);
        broadcast_to_room(
            room_key_text(x + dir_dx[dir + back], y + dir_dy[dir + back],
                          year + dir_dyear[dir + back]),
            -1, -1, 9);
        return;
      }
      if (room_buf.exits[dir] > 10 && room_buf.exits[dir] < 20) {
        show_red_message(DOSH, dir_names[dir]);
        broadcast_to_room(room_key_text(x, y, year), -1, -1, 0);
        return;
      }
      if (room_buf.exits[dir] != 1 && room_buf.exits[dir] != 10) {
        return;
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
