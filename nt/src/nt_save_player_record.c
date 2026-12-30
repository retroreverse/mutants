#include "nt_port.h"
#include "messages.h"
extern char str_0041a21e[];
extern char str_0041a22b[];
void save_player_record(void)
{
  struct mutpl_rec rec; 
  int i;                

  
  remove_user_from_lists(cur_user);
  if (cur_plr->spell_time > 0) {
    end_memorized_spell();
  }
  setbtv(player_file);
  if (qrybtv(cur_plr, 0, 55)) {
    i = 0;
    do {
      gabbtv(&rec, absbtv(), 0);
      if (cur_plr->class_num == rec.class_num) {
        i = 1;
      } else {
        if (anpbtv(&rec, 6) == 0) {
          i = 1;
        } else {
          gabbtv(&rec, absbtv(), 0);
        }
      }
    } while (i == 0);
    updbtv(cur_plr);
  } else {
    shocst(str_0041a21e, str_0041a22b);
  }
  
  cur_plr->opponent = -1;
  setbtv(player_file);
  for (i = 0; i < slot_count; i++) {
    if (find_user_record(i)->opponent == cur_user) {
      find_user_record(i)->opponent = -1;
      if (line_count - 1 < i) {
        monster_freed_confused(i);
      }
    }
  }
}
