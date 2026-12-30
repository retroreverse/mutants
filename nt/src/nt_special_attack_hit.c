#include "nt_port.h"
#include "messages.h"
extern char str_00419dea[];
extern char str_00419ec7[];
void special_attack_hit(              
                        int attacker, 
                        int target,   
                        int base,     
                        int bonus)
{
  struct mutpl_rec* victim; 
  int dmg;                  

  victim = find_user_record(target);
  victim->fight_time = option_val[9];
  cur_plr->fight_time = option_val[9];
  dmg = base + bonus;
  dmg -= armour_rating_of_user(target) / 4;
  if (dmg < 6) {
    dmg = 6;
  }
  send_game_message(target, DAMAGE, spr(str_00419dea, dmg));
  victim->hit_points = victim->hit_points - dmg;
  if (victim->hit_points <= 0) {
    process_death(target, attacker);
  } else if (line_count - 1 < target) {
    if (victim->opponent != cur_user) {
      
      dmg = cur_user;
      cur_user = target;
      cur_plr = find_user_record(target);
      cur_plr->opponent = dmg;
      prf(str_00419ec7, cur_plr->key0,
          monster_table[cur_plr->class_num].talk_verb,
          monster_table[cur_plr->class_num].battle_phrase,
          find_user_record(cur_plr->opponent)->key0);
      broadcast_to_room(room_key_text(cur_plr->x, cur_plr->y, cur_plr->year),
                        -1, -1, 4);
      monster_freed_confused(cur_user);
      cur_user = dmg;
      cur_plr = find_user_record(cur_user);
    }
    if (victim->level > 10 && room_buf.darkness > 0) {
      
      room_buf.darkness = 0;
      save_room_record();
      show_red_message(DARKLI);
      broadcast_to_room(room_key_text(cur_plr->x, cur_plr->y, cur_plr->year),
                        -1, -1, 0);
    }
  }
}
