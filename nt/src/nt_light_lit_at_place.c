#include "nt_port.h"
#include "messages.h"

int light_lit_at_place(
                              int found)
{
  int i;                
  struct mutpl_rec* pp; 

  found = 0;
  for (i = 0; i < nterms; i++) {
    if (find_user_record(i)->state == 2) {
      pp = find_user_record(i);
      if (cur_plr->x == pp->x && cur_plr->y == pp->y &&
          cur_plr->year == pp->year && (pp->option_bits & 2L) != 0) {
        found = 1;
        i = nterms;
      }
    }
  }
  return (found);
}
