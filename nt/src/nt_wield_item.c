#include "nt_port.h"
#include "messages.h"
extern char str_0041aa4d[];
extern char str_0041aa51[];
void wield_item(void)
{
  int slot; 
  int who;  
  int more; 

  progress_mark = 53;
  if (num_words < 2) {
    reply_what();
    return;
  }
  if (place_is_dark(0) == 1) {
    send_game_message(cur_user, TOODARK);
    return;
  }
  
  if (cur_plr->opponent > -1) {
    who = find_player_here(find_user_record(cur_plr->opponent)->key0);
  } else {
    who = -1;
  }
  if (who > -1) {
    slot = find_held_item(&word_buf[200], 2);
    if (slot > -1) {
      if (item_table[cur_plr->items[slot]].weight > cur_plr->strength * 5 &&
          cur_user < line_count) {
        send_game_message(cur_user, NSTRW);
      } else if ((cur_plr->option_bits & 64) != 0 && cur_user < line_count) {
        send_game_message(cur_user, TOEN);
      } else if (cur_plr->exhaustion > 99 && cur_user < line_count) {
        send_game_message(cur_user, TOEX);
      } else {
        
        if ((cur_plr->option_bits & 4) != 0) {
          end_spell_invisibility();
        }
        if (roll_attack_figure(who, slot) == 1) {
          
          send_game_message(cur_user, PLHIT, find_user_record(who),
                            item_table[cur_plr->items[slot]].key1);
          send_game_message(who, WHHIT, cur_plr,
                            cur_plr->sex == 0 ? str_0041aa4d : str_0041aa51,
                            item_table[cur_plr->items[slot]].key1);
          show_red_message(ALHIT, cur_plr, find_user_record(who),
                           cur_plr->sex == 0 ? str_0041aa4d : str_0041aa51,
                           item_table[cur_plr->items[slot]].key1);
          broadcast_to_room(
              room_key_text(cur_plr->x, cur_plr->y, cur_plr->year), cur_user,
              who, 5);
          
          if (line_count - 1 < who) {
            monster_freed_confused(who);
          }
          
          more =
              item_table[cur_plr->items[slot]].weight - cur_plr->constitution;
          if (more > 0) {
            cur_plr->exhaustion += more;
          }
          if (cur_plr->exhaustion > 100) {
            cur_plr->exhaustion = 100;
          }
          hit_with_weapon(cur_user, who, slot);
        } else {
          
          send_game_message(cur_user, DODGE, find_user_record(who));
          send_game_message(who, MISS5, cur_plr,
                            cur_plr->sex == 0 ? str_0041aa4d : str_0041aa51,
                            item_table[cur_plr->items[slot]].key1);
          show_red_message(MISS6, cur_plr, find_user_record(who),
                           cur_plr->sex == 0 ? str_0041aa4d : str_0041aa51,
                           item_table[cur_plr->items[slot]].key1);
          broadcast_to_room(
              room_key_text(cur_plr->x, cur_plr->y, cur_plr->year), cur_user,
              who, 0);
        }
      }
    } else {
      
      send_game_message(cur_user, NOTCAR, &word_buf[200]);
    }
  } else if (cur_plr->opponent > -1) {
    send_game_message(cur_user, WHN, find_user_record(cur_plr->opponent));
  } else {
    send_game_message(cur_user, NOTRC);
  }
}
