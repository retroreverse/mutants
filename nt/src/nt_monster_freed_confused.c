#include "nt_port.h"
#include "messages.h"
extern char str_0041bf99[];
extern char str_0041bfbe[];
extern char str_0041bfc2[];
void monster_freed_confused(          
                            int unum)
{
  int saved; 

  progress_mark = 19;
  if (find_user_record(unum)->summoned == 1 && line_count - 1 < unum) {
    saved = cur_user;
    cur_user = unum;
    progress_mark = 20;
    cur_plr = find_user_record(unum);
    prf(str_0041bf99, cur_plr,
        cur_plr->sex == 0 ? str_0041bfbe : str_0041bfc2);
    broadcast_to_room(room_key_text(cur_plr->x, cur_plr->y, cur_plr->year), -1,
                      -1, 0);
    
    cur_plr->summoned = 0;
    progress_mark = 21;
    cur_plr = find_user_record(saved);
    cur_user = saved;
  }
}
