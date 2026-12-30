#include "nt_port.h"
#include "messages.h"
extern char str_0041a734[];
void time_travel(void)
{
  int dist;  
  long cost; 
  int year;  
  int old;   
  int slot;  

  if (num_words < 2) {
    reply_what();
  } else if (cur_user <= nterms - 1) {
    year = (int)atol(&word_buf[200]);
    if (year < 2000 || year > 9900) {
      send_game_message(cur_user, CANTTRA, spr(str_0041a734, 9900));
    } else {
      year += -2000;
      year = year / 100;
      old = cur_plr->year;
      cur_plr->x = 0;
      cur_plr->y = 0;
      cur_plr->year = year;
      if (old == cur_plr->year) {
        send_game_message(cur_user, ALYR,
                          spr(str_0041a734, (old * 100 + 2100) / 100));
        return;
      }
      if (cur_plr->ions < 3000L) {
        send_game_message(cur_user, NOTENIO);
        cur_plr->year = old;
        return;
      }
      cur_plr->year = old;
      remove_from_year_list(cur_user);
      cur_plr->year = year;
      show_red_message(HEWPORT, cur_plr);
      broadcast_to_room(room_key_text(cur_plr->x, cur_plr->y, old), cur_user,
                        -1, 0);
      if (!read_room_by_key(
              room_key_text(cur_plr->x, cur_plr->y, cur_plr->year))) {
        open_exits_to_new_place(cur_plr->x, cur_plr->y, cur_plr->year);
        init_user_map_grid();
      }
      
      dist = abs(old - cur_plr->year);
      cost = 3000L * dist;
      if (cur_plr->ions >= cost) {
        cur_plr->ions = cur_plr->ions - cost;
        show_red_message(HECPORT, cur_plr);
        broadcast_to_room(room_key_text(cur_plr->x, cur_plr->y, cur_plr->year),
                          cur_user, -1, 0);
        send_game_message(cur_user, TRAVY,
                          spr(str_0041a734, cur_plr->year * 100 + 2000));
        init_user_map_grid();
      } else {
        send_game_message(cur_user, TRAVUH);
        cur_plr->ions = 0;
        cur_plr->year = random_below(12);
        show_red_message(HECPORT, cur_plr);
        broadcast_to_room(room_key_text(cur_plr->x, cur_plr->y, cur_plr->year),
                          cur_user, -1, 0);
        init_user_map_grid();
      }
      
      slot = reserve_year_list_slot(cur_plr->year);
      find_year_record(cur_plr->year)->xs[slot] = cur_plr->x;
      find_year_record(cur_plr->year)->ys[slot] = cur_plr->y;
      find_year_record(cur_plr->year)->users[slot] = cur_user;
    }
  }
}
