#include "nt_port.h"
#include "messages.h"

void spell_dispell_magic(void)
{
  int saved;                
  int year;                 
  int n;                    
  struct mutcmd_spell* spl; 
  int i, unum;

  saved = cur_user;
  year = cur_plr->year;
  
  n = find_year_record(year)->count;
  for (i = 0; i < n; i++) {
    unum = find_year_record(year)->users[i];
    if (find_user_record(unum)->state == 2 && unum != saved) {
      cur_plr = find_user_record(unum);
      if (cur_plr->spell_time > 0) {
        cur_plr->spell_time = 0;
        cur_user = unum;
        spl = &spell_tab[cur_plr->spell_memorized];
        spl->routine2();
      }
    }
  }
  
  cur_user = saved;
  cur_plr = find_user_record(cur_user);
  read_room_by_key(room_key_text(cur_plr->x, cur_plr->y, cur_plr->year));
  
  if (room_buf.darkness > 1) {
    room_buf.darkness = room_buf.darkness - cur_plr->level;
    if (room_buf.darkness < 2) {
      room_buf.darkness = 0;
    }
    if (room_buf.darkness == 0) {
      show_red_message(DARKLI);
      broadcast_to_room(room_key_text(cur_plr->x, cur_plr->y, cur_plr->year),
                        -1, -1, 0);
    }
    save_room_record();
  }
  send_game_message(cur_user, CASTED);
}
