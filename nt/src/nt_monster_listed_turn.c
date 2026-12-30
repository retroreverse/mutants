#include "nt_port.h"
#include "messages.h"
extern char str_0041bebe[];
void monster_listed_turn(void)
{
  struct mutpl_rec* master; 
  int u;                    

  
  attack_wait++;
  if (attack_wait < *(long*)&option_val[28]) {
    return;
  }
  
  attack_wait = 0;
  attack_index++;
  if (attack_index > attack_count) {
    attack_index = 0;
  }
  if (attack_count <= 0) {
    return;
  }
  
  u = attack_list[attack_index];
  if (nterms > u || slot_count < u) {
    purge_attack_list(u);
    return;
  }
  
  progress_mark = 27;
  cur_plr = find_user_record(attack_list[attack_index]);
  if (cur_plr->state != 2) {
    return;
  }
  cur_user = attack_list[attack_index];
  monster_acted = 0;
  
  if (cur_plr->opponent > -1) {
    progress_mark = 28;
    master = find_user_record(cur_plr->opponent);
    if (master->year == cur_plr->year) {
      if (cur_plr->summoned == 0) {
        

        if (master->x == cur_plr->x && master->y == cur_plr->y) {
          if (cur_plr->hit_points < 11) {
            read_room_by_key(
                room_key_text(cur_plr->x, cur_plr->y, cur_plr->year));
            if (random(4) == 0) {
              monster_flee_from_user(cur_plr->opponent);
            }
          } else {
            if (random(2) == 0) {
              monster_attack_or_wield();
              monster_acted = 0;
            }
          }
        }
        
        else {
          if (cur_plr->hit_points > 10) {
            read_room_by_key(
                room_key_text(cur_plr->x, cur_plr->y, cur_plr->year));
            monster_acted = 0;
            monster_point_staff();
            if (monster_acted == 0) {
              monster_walk_to_user(cur_plr->opponent);
            }
          } else {
            read_room_by_key(
                room_key_text(cur_plr->x, cur_plr->y, cur_plr->year));
            if (random(4) == 0) {
              monster_flee_from_user(cur_plr->opponent);
            }
          }
        }
      }
      
      else {
        if (master->x != cur_plr->x || master->y != cur_plr->y) {
          read_room_by_key(
              room_key_text(cur_plr->x, cur_plr->y, cur_plr->year));
          monster_acted = 0;
          monster_point_staff();
          if (monster_acted == 0) {
            monster_walk_to_user(cur_plr->opponent);
          }
        }
      }
    }
  }
  
  if (cur_plr->summoned == 0) {
    monster_heal_itself();
    monster_wear_armour();
    monster_take_off_armour();
    monster_convert_item();
    if (monster_acted == 0) {
      read_room_by_key(room_key_text(cur_plr->x, cur_plr->y, cur_plr->year));
      monster_get_item();
      monster_drop_item();
      monster_cast_spell();
      monster_wander_pick_target();
      monster_show_mood();
    }
  }
  
  else {
    progress_mark = 29;
    prf(str_0041bebe, cur_plr,
        find_user_record(cur_plr->opponent));
    broadcast_to_room(room_key_text(cur_plr->x, cur_plr->y, cur_plr->year), -1,
                      cur_user, 0);
  }
}
