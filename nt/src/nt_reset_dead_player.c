#include "nt_port.h"
#include "messages.h"

void reset_dead_player(
                              int unum)
{
  int found;             
  struct mutpl_rec* plr; 
  struct mutpl_rec rec;  
  int i;                 

  plr = find_user_record(unum);
  remove_user_from_lists(unum);
  setbtv(player_file);
  if (qrybtv(plr, 0, 55)) {
    found = 0;
    do {
      gabbtv(&rec, absbtv(), 0);
      if (rec.class_num == plr->class_num) {
        break;
      }
      if (anpbtv(&rec, 6) == 0) {
        break;
      }
      gabbtv(&rec, absbtv(), 0);
    } while (found == 0);
  }
  plr->riblets = 0;
  plr->ions = 0;
  plr->poison = 0;
  plr->dead_nights = plr->level;
  for (i = 0; i < 10; i++) {
    plr->items[i] = -1;
    plr->item_extra[i] = -1;
  }
  plr->armour_item = -1;
  plr->armour_condition = -1;
  plr->hit_points = plr->max_hit_points;
  updbtv(plr);
  find_user_record(unum)->state = 3;
}
