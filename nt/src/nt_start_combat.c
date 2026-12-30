#include "nt_port.h"
#include "messages.h"
extern char str_0041aa8f[];
void start_combat(void)
{
  int who; 

  progress_mark = 46;
  
  if (num_words < 2) {
    reply_what();
    return;
  }
  if (place_is_dark(0) == 1) {
    send_game_message(cur_user, TOODARK);
    return;
  }
  who = find_player_here(&word_buf[200]);
  if (who == -1) {
    send_game_message(cur_user, NOI, &word_buf[200]);
    return;
  }
  if (cur_user == who) {
    send_game_message(cur_user, CANTCOY);
    return;
  }
  
  if (line_count > who && cur_user < line_count) {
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
  
  cur_plr->opponent = who;
  
  if (cur_user > nterms - 1) {
    add_to_attack_list(cur_user);
    prf(str_0041aa8f, cur_plr,
        monster_table[cur_plr->class_num].talk_verb,
        monster_table[cur_plr->class_num].battle_phrase,
        find_user_record(cur_plr->opponent));
    broadcast_to_room(room_key_text(cur_plr->x, cur_plr->y, cur_plr->year),
                      cur_user, -1, 4);
    monster_freed_confused(cur_user);
  }
  
  if ((cur_plr->option_bits & 4) != 0) {
    end_spell_invisibility();
  }
  send_game_message(cur_user, RCOM1, find_user_record(cur_plr->opponent));
  send_game_message(who, RCOM2, cur_plr);
  show_red_message(RCOM3, cur_plr, find_user_record(cur_plr->opponent));
  broadcast_to_room(room_key_text(cur_plr->x, cur_plr->y, cur_plr->year),
                    cur_user, who, 0);
}
