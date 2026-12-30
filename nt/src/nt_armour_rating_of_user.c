#include "nt_port.h"
#include "messages.h"

int armour_rating_of_user(          
                          int unum)
{
  struct mutpl_rec* p; 
  int pts;             

  p = find_user_record(unum);
  pts = 0;
  if (p->armour_item > -1) {
    pts += item_table[p->armour_item].dam_pro;
    pts -= (100 - p->armour_condition) / 10;
    if (pts < 0) {
      pts = 0;
    }
    if (p->armour_condition > 100) {
      pts += p->armour_condition;
      pts += -100;
      pts += item_table[p->armour_item].special_power;
    }
  }
  pts += p->dexterity / 10;
  return (pts);
}
