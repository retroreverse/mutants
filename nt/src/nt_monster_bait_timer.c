#include "nt_port.h"
#include "messages.h"

void monster_bait_timer(void)
{
  int k;                    
  int year;
  int slot;                 
  struct mutpl_rec* target; 
  int count, i;             
  int found;

  (void)&year;
  (void)&slot;
  count = 0;
  for (i = 0; i < nterms; i++) {
    if (find_user_record(i)->state == 2) {
      bait_list[count] = i;
      count++;
    }
  }
  if (count > 0) {
    k = random_below(count);
    target = find_user_record(bait_list[k]);
    
    found = 0;
    for (i = 0; i < 10; i++) {
      if (target->items[i] == 265) {
        found = 1;
        i = 10;
      }
    }
    if (found == 1) {
      for (i = line_count + 1; slot_count > i; i++) {
        if (find_user_record(i)->state == 2 &&
            find_user_record(i)->year == target->year &&
            find_user_record(i)->opponent == -1) {
          
          show_red_message(HEWPORT, find_user_record(i));
          broadcast_to_room(
              room_key_text(find_user_record(i)->x, find_user_record(i)->y,
                            find_user_record(i)->year),
              -1, -1, 0);
          remove_from_year_list(i);
          
          find_user_record(i)->x = target->x;
          find_user_record(i)->y = target->y;
          year = find_user_record(i)->year;
          slot = reserve_year_list_slot(year);
          find_year_record(year)->xs[slot] = find_user_record(i)->x;
          find_year_record(year)->ys[slot] = find_user_record(i)->y;
          find_year_record(year)->users[slot] = i;
          show_red_message(HECPORT, find_user_record(i));
          broadcast_to_room(room_key_text(target->x, target->y, target->year),
                            -1, -1, 0);
          if ((target->option_bits & 4) == 0) {
            show_red_message(GIMBAIT, find_user_record(i), target);
            broadcast_to_room(room_key_text(target->x, target->y, target->year),
                              -1, -1, 0);
            find_user_record(i)->opponent = bait_list[k];
            add_to_attack_list(i);
          }
          i = slot_count;
        }
      }
    }
  }
  rtkick(10, monster_bait_timer);
}
