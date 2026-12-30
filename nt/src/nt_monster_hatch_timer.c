#include "nt_port.h"
#include "messages.h"

void monster_hatch_timer(void)
{
  struct mutpl_rec* plr; 
  int wrapped;           
  int lo, hi, i;         

  
  wrapped = 0;
  lo = hatch_slice * 100 - 100;
  hi = hatch_slice * 100;
  lo = lo + nterms;
  hi = hi + nterms;
  
  if (slot_count < hi) {
    hi = slot_count;
    lo = hi - 100;
    if (nterms > lo) {
      lo = nterms;
    }
    wrapped = 1;
  }
  for (i = lo; i < hi; i++) {
    plr = find_user_record(i);
    
    if (plr->state == -5) {
      plr->poison--;
      if (plr->poison == 0) {
        plr->state = -4;
        show_red_message(HATCHN);
        broadcast_to_room(room_key_text(plr->x, plr->y, plr->year), -1, -1, 0);
      }
    }
    
    else if (plr->state == -4) {
      hatch_monster(room_key_text(plr->x, plr->y, plr->year), i);
    }
  }
  
  hatch_slice++;
  if (wrapped) {
    hatch_slice = 1;
  }
  rtkick(1, monster_hatch_timer);
}
