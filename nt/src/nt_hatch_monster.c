#include "nt_port.h"
#include "messages.h"
extern char str_0041beb0[];
extern char str_0041beb8[];
extern char str_0041bebb[];
extern int g_421a7c[];
void hatch_monster(            
                   char* code, 
                   int unum)
{
  int dmg;                     
  struct mutpl_rec* p;           
  struct mutpl_rec* q;           
  int i;                         
  int mon;                       
                                 
  int lev;                       
  int saved;                       
 
                                 
                                 

  
  saved = cur_user;
  cur_user = unum;
  progress_mark = 1;
  p = find_user_record(unum);
  p->state = 2;
  
  if (unum > line_count) {
    

    p->x = (int)atol(spr(str_0041beb0, code[0], code[1], code[2]));
    p->y = (int)atol(spr(str_0041beb0, code[3], code[4], code[5]));
    p->year = (int)atol(spr(str_0041beb0, code[6], code[7], code[8]));
    
    lev = abs(p->year);
    if (lev > 79) {
      lev = 79;
    }
    if (lev < 1) {
      lev = 1;
    }
    
    mon = 0;
    for (i = 0; monster_count > i; i++) {
      if (lev < 79) {
        if (monster_table[i].level - 2 <= lev &&
            monster_table[i].level + 2 >= lev) {
          g_421a7c[mon++] = i;
        }
      } else {
        if (monster_table[i].level > 78 && i != 166) {
          g_421a7c[mon++] = i;
        }
      }
    }
    
    mon = g_421a7c[random_below(mon)];
    p->class_num = mon;
  } else {
    p->x = master_x;
    p->y = master_y;
    p->year = master_year;
    mon = 166;
    p->class_num = mon;
  }
  
  setmem(p, 30, 30);
  sprintf(p->key0, str_0041beb8, monster_table[mon].key1, unum - nterms + 1);
  if (p->year > 0) {
    p->level = monster_table[mon].level;
  } else {
    p->level = 1;
  }
  
  p->intelligence = random_below(p->level * 20) + 10;
  p->strength = random_below(p->level * 10) + 10;
  p->constitution = random_below(p->level * 20) + 10;
  p->dexterity = random_below(p->level * 5) + 10;
  p->wisdom = random_below(p->level * 20) + 10;
  p->charisma = random_below(p->level * 20) + 10;
  
  p->experience = p->level * 10000L + 10000L;
  p->armour_item = monster_table[mon].carried[3];
  if (p->armour_item > -1) {
    p->armour_condition = item_table[p->armour_item].statistic;
  } else {
    p->armour_condition = -1;
  }
  
  p->hit_points = random_below(p->level * 30) + 10;
  p->max_hit_points = p->hit_points;
  p->riblets = random_below(p->level + 1) * 1200 + 280;
  
  if (p->riblets < 0) { p->riblets = 1000000L; }
  for (i = 0; i < 10; i++) {
    if (i > 2) {
      p->items[i] = -1;
      p->item_extra[i] = -1;
    } else {
      p->items[i] = monster_table[mon].carried[i];
      if (p->items[i] > -1) {
        p->item_extra[i] = item_table[p->items[i]].statistic;
      } else {
        p->item_extra[i] = -1;
      }
    }
  }
  p->item_extra[0] += monster_table[mon].item_bonus;
  
  p->option_bits = 0L;
  p->load = 0;
  p->spell_time = 0;
  p->spell_memorized = monster_table[mon].spell;
  p->memorize_time = 0;
  p->ions = (long)random(10000) * p->level;
  p->summoned = 0;
  p->fight_time = 0;
  p->poison = 0;
  p->load = 0;
  p->opponent = -1;
  
  q = p;
  if (start_done != 0) {
    for (i = 0; nterms > i; i++) {
      progress_mark = 2;
      p = find_user_record(i);
      if (p->state == 2 && p->x == q->x && p->y == q->y && p->year == q->year) {
        dmg = q->level * 3 - armour_rating_of_user(i);
        if (dmg < 0) {
          dmg = 0;
        }
        show_red_message(EGGEX);
        send_game_message(i, DAMAGE, spr(str_0041bebb, dmg));
        broadcast_to_room(room_key_text(p->x, p->y, p->year), -1, -1, 0);
        p->hit_points = p->hit_points - dmg;
      }
    }
  }
  
  p = q;
  show_red_message(HATD, q);
  broadcast_to_room(room_key_text(p->x, p->y, p->year), -1, -1, 0);
  if (start_done != 0) {
    cur_user = saved;
    cur_plr = find_user_record(cur_user);
  }
}
