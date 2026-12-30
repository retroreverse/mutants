#include "nt_port.h"
#include "messages.h"

void attack_target(void)
{
  int who;       
  char name[30]; 

  progress_mark = 50;
  
  if (place_is_dark(0) == 1) {
    send_game_message(cur_user, TOODARK);
    return;
  }
  if (num_words == 1) {
    if (cur_plr->opponent > -1) {
      strncpy(name, find_user_record(cur_plr->opponent)->key0, 30);
    } else {
      send_game_message(cur_user, NOTRC);
      return;
    }
  } else {
    strncpy(name, &word_buf[200], 30);
  }
  name[19] = 0;
  
  who = find_player_here(name);
  if (who == -1) {
    if (num_words == 1) {
      if (cur_plr->opponent > -1) {
        send_game_message(cur_user, NOI, find_user_record(cur_plr->opponent));
      } else {
        send_game_message(cur_user, COMWHO);
      }
    } else {
      send_game_message(cur_user, WNH, &word_buf[200]);
    }
    return;
  }
  
  if (sameas(find_user_record(who)->key0, cur_plr->key0)) {
    send_game_message(cur_user, CANTCOY);
    return;
  }
  
  if (line_count > who) {
    if (find_user_record(who)->level + option_val[29] < cur_plr->level) {
      if (class_tab[cur_plr->class_num].level_kill_exempt == 0) {
        send_game_message(cur_user, PICKLIT);
        return;
      }
    } else if (find_user_record(who)->level - option_val[29] > cur_plr->level) {
      if (class_tab[cur_plr->class_num].level_kill_exempt == 0) {
        send_game_message(cur_user, PICKBIG);
        return;
      }
    }
  }
  
  if ((cur_plr->option_bits & 4) != 0) {
    end_spell_invisibility();
  }
  
  if (roll_attack_figure(who, -1) == 1) {
    send_game_message(cur_user, MIS2, ing_form_of_word(word_buf),
                      find_user_record(who));
    send_game_message(who, MIS3, cur_plr, ing_form_of_word(word_buf));
    show_red_message(MIS4, cur_plr, ing_form_of_word(word_buf),
                     find_user_record(who));
    broadcast_to_room(room_key_text(cur_plr->x, cur_plr->y, cur_plr->year),
                      cur_user, who, 5);
    
    if (line_count - 1 < who) {
      monster_freed_confused(who);
    }
    hit_with_weapon(cur_user, who, -1);
  } else {
    
    send_game_message(cur_user, UMIS);
    show_red_message(HMIS, cur_plr, ing_form_of_word(word_buf),
                     find_user_record(who));
    broadcast_to_room(room_key_text(cur_plr->x, cur_plr->y, cur_plr->year),
                      cur_user, who, 0);
    send_game_message(who, YMIS, cur_plr, ing_form_of_word(word_buf));
  }
}
