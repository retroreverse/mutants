#include "nt_port.h"
#include "messages.h"
extern char str_00419dea[];
extern char str_00419ec0[];
void hit_with_weapon(              
                     int attacker, 
                     int defender, 
                     int slot)
{
  int saved_user;           
  struct mutpl_rec* victim; 
  int dmg;                  

  saved_user = cur_user;
  victim = find_user_record(defender);
  victim->fight_time = option_val[9];
  cur_plr->fight_time = option_val[9];
  if (victim->hit_points > 0) {
    
    dmg = cur_plr->strength / 10;
    dmg; 
    if (slot > -1) {
      
      if (item_table[cur_plr->items[slot]].item_type != 2) {
        dmg = dmg + item_table[cur_plr->items[slot]].dam_pro;
        
        if (item_table[cur_plr->items[slot]].item_type == 0 &&
            cur_plr->items[slot] == 0) {
          dmg = dmg - item_table[cur_plr->items[slot]].dam_pro;
        }
      } else {
        dmg += 4;
      }
      if (item_table[cur_plr->items[slot]].item_type == 0) {
        
        if (cur_plr->item_extra[slot] < 100) {
          dmg -= (100 - cur_plr->item_extra[slot]) / 10;
        }
        if (dmg < 0) {
          dmg = 0;
        }
        
        if (cur_plr->item_extra[slot] < 101 && cur_plr->item_extra[slot] > 0) {
          cur_plr->item_extra[slot] -= armour_rating_of_user(defender);
        }
        
        if (cur_plr->item_extra[slot] < 0 && cur_plr->items[slot] != 0) {
          send_game_message(cur_user, SCRAK,
                            item_table[cur_plr->items[slot]].key1);
          show_red_message(HSCRA, cur_plr->key0,
                           item_table[cur_plr->items[slot]].key1);
          broadcast_to_room(
              room_key_text(cur_plr->x, cur_plr->y, cur_plr->year), cur_user,
              -1, 0);
          cur_plr->items[slot] = 0;
          cur_plr->item_extra[slot] = 0;
        }
        
        if (cur_plr->item_extra[slot] > 100 &&
            cur_plr->item_extra[slot] < 111) {
          dmg += cur_plr->item_extra[slot] - 100;
        } else if (cur_plr->item_extra[slot] > 110) {
          victim->poison = victim->poison + 10;
          if (victim->poison > 50) {
            victim->poison = 50;
          }
          dmg += cur_plr->item_extra[slot] - 100;
        }
      }
    }
    
    dmg -= armour_rating_of_user(defender) / 3;
    if (victim->armour_condition > 100) {
      dmg -= (victim->armour_condition - 100) / 2;
    }
    

    if (slot > -1) {
      if (item_table[cur_plr->items[slot]].item_type == 0 &&
          cur_plr->item_extra[slot] > 100) {
        dmg += cur_plr->item_extra[slot] * 3;
        dmg += -300;
      }
    } else {
      dmg = dmg / 2;
    }
    if (dmg < 0) {
      dmg = 0;
    }
    
    if (dmg > 0) {
      send_game_message(defender, DAMAGE, spr(str_00419dea, dmg));
    }
    

    if (line_count - 1 < defender) {
      if (victim->hit_points > 10) {
        if (victim->hit_points - dmg < 11) {
          victim->hit_points = 9;
        } else {
          victim->hit_points -= dmg;
        }
      } else {
        victim->hit_points -= dmg;
      }
    } else {
      victim->hit_points -= dmg;
    }
    
    if (victim->armour_item > 1) {
      if (victim->armour_condition < 101 && victim->armour_condition > 0) {
        if (dmg > 1) {
          victim->armour_condition -= dmg;
        } else {
          victim->armour_condition -= 2;
        }
      }
      if (victim->armour_condition < 0) {
        victim->armour_condition = 0;
        victim->armour_item = 1;
        send_game_message(defender, ACIH);
        show_red_message(HACIH, victim->key0);
        broadcast_to_room(room_key_text(victim->x, victim->y, victim->year), -1,
                          defender, 0);
      }
    }
    if (victim->hit_points <= 0) {
      process_death(defender, attacker);
    } else if (line_count - 1 < defender && nterms > attacker &&
               victim->opponent != attacker) {
      




      if (victim->opponent == -1) {
        dmg = cur_user;
        cur_user = defender;
        strncpy(word_buf, str_00419ec0, 10);
        strncpy(&word_buf[200], find_user_record(attacker)->key0, 30);
        num_words = 2;
        cur_plr = find_user_record(defender);
        start_combat();
        cur_plr = find_user_record(dmg);
        cur_user = dmg;
      } else {
        switch (random(3)) {
          case 0:
            dmg = cur_user;
            cur_user = defender;
            cur_plr = find_user_record(defender);
            monster_flee_from_user(dmg);
            cur_user = dmg;
            cur_plr = find_user_record(dmg);
            find_user_record(defender);
            break;
          case 1:
            dmg = cur_user;
            cur_user = defender;
            strncpy(word_buf, str_00419ec0, 10);
            strncpy(&word_buf[200], find_user_record(attacker)->key0, 30);
            num_words = 2;
            cur_plr = find_user_record(defender);
            start_combat();
            cur_plr = find_user_record(dmg);
            cur_user = dmg;
            break;
        }
      }
    }
  }
  cur_user = saved_user;
}
