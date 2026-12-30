#include "nt_port.h"
#include "messages.h"

int roll_attack_figure(          
                       int unum, 
                       int slot)
{
  struct mutpl_rec* p; 
  int r;               
  int d;               

  p = find_user_record(unum);
  d = p->dexterity - cur_plr->dexterity;
  if (d < 10 && d > 0) {
    r = random_below(6);
  } else {
    r = 1;
  }
  if (r > 2) {
    r = 1;
  }
  if (cur_plr->item_extra[slot] > 100) {
    r = 1;
  }
  if (cur_user > line_count - 1) {
    r = 1;
  }
  return (r);
}
