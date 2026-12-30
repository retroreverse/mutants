#include "nt_port.h"
#include "messages.h"
extern char str_0041c1b3[];
void
monster_portal_defender(          
                        int unum)
{
  int n;               
  struct mutpl_rec* p; 
  int i;               
  int u;               
  int year;            

  year = find_user_record(unum)->year;
  n = find_year_record(year)->count;
  for (i = 0; i < n; i++) {
    u = find_year_record(year)->users[i];
    if (find_user_record(u)->state == 2 && nterms < u) {
      p = find_user_record(u);
      show_red_message(HEWPORT, p);
      broadcast_to_room(room_key_text(p->x, p->y, p->year), -1, -1, 0);
      remove_from_year_list(u);
      p->x = find_user_record(unum)->x;
      p->y = find_user_record(unum)->y;
      n = reserve_year_list_slot(year);
      find_year_record(year)->xs[n] = find_user_record(unum)->x;
      find_year_record(year)->ys[n] = find_user_record(unum)->y;
      find_year_record(year)->users[n] = u;
      show_red_message(HECPORT, p);
      broadcast_to_room(room_key_text(p->x, p->y, p->year), -1, -1, 0);
      prf(str_0041c1b3, p, find_user_record(unum));
      broadcast_to_room(room_key_text(p->x, p->y, p->year), -1, -1, 0);
      p->opponent = unum;
      add_to_attack_list(u);
      return;
    }
  }
}
