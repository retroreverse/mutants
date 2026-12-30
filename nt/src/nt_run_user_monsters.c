#include "nt_port.h"
#include "messages.h"

void run_user_monsters(          
                       int unum)
{
  int i;
  int mon;            
  int year;             
  int n;               
  struct mutpl_rec* p; 
               

  if (unum > -1) {
    progress_mark = 4;
    p = find_user_record(unum);
    year = p->year;
    n = find_year_record(year)->count;
    for (i = 0; i < n; i++) {
      mon = find_year_record(year)->users[i];
      progress_mark = 5;
      cur_plr = find_user_record(mon);
      if (cur_plr->state == 2 && nterms - 1 < mon &&
          cur_plr->opponent == unum) {
        monster_acted = 0;
        cur_user = mon;
        if (cur_plr->year == p->year) {
          
          read_room_by_key(
              room_key_text(cur_plr->x, cur_plr->y, cur_plr->year));
          if (cur_plr->hit_points < 10) {
            if (random(4) == 0) {
              monster_flee_from_user(unum);
            }
          }
          if (cur_plr->x != p->x || cur_plr->y != p->y) {
            if (cur_plr->hit_points > 10) {
              monster_acted = 0;
              monster_point_staff();
              if (monster_acted == 0) {
                monster_walk_to_user(unum);
              }
            }
          } else {
            if (cur_plr->summoned == 0) {
              if (random(2) == 0) {
                monster_attack_or_wield();
              } else {
                monster_heal_itself();
              }
              monster_escape_master();
              monster_wear_armour();
              monster_take_off_armour();
              monster_convert_item();
              monster_get_item();
              monster_drop_item();
              monster_cast_spell();
              monster_show_mood();
            }
          }
        }
      }
    }
  }
}
