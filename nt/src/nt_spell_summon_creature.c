#include "nt_port.h"
#include "messages.h"

void spell_summon_creature(void)
{
  int i;   
  int mon; 

  mon = -1;
  if (num_words < 2) {
    reply_what();
    return;
  }
  
  for (i = line_count; slot_count > i; i++) {
    if (sameto(&word_buf[200], find_user_record(i))) {
      mon = i;
      i = slot_count;
    }
  }
  if (line_count == mon && find_user_record(line_count)->state != 2) {
    send_game_message(cur_user, PROCFL);
  } else {
    
    for (i = line_count; slot_count > i; i++) {
      if (find_user_record(i)->state == 2 &&
          find_user_record(i)->summoned == 1 &&
          find_user_record(i)->opponent == cur_user) {
        monster_freed_confused(i);
      }
    }
    if (mon > -1) {
      
      if (find_user_record(mon)->charisma < cur_plr->charisma) {
        find_user_record(mon)->summoned = 1;
      } else {
        find_user_record(mon)->summoned = 0;
      }
      find_user_record(mon)->opponent = cur_user;
      cur_plr->opponent = mon;
      send_game_message(cur_user, USUMM, find_user_record(mon));
      return;
    }
    else { send_game_message(cur_user, PROCFL); }
  }
}
