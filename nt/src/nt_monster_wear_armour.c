#include "nt_port.h"
#include "messages.h"
extern char str_0041bf81[];
void monster_wear_armour(void)
{
  int i;       
  int best;    
  long rating; 
  long top;    

  if (monster_acted == 0) {
    if (cur_plr->armour_item == -1) {
      best = -1;
      for (i = 0; i < 10; i++) {
        if (cur_plr->items[i] > -1 &&
            item_table[cur_plr->items[i]].item_type == 2) {
          rating = item_rating(cur_plr->items[i], cur_plr->item_extra[i]);
          if (best > -1) {
            top = item_rating(cur_plr->items[best], cur_plr->item_extra[best]);
          } else {
            top = -1L;
          }
          if (rating > top) {
            best = i;
          }
        }
      }
      if (best > -1) {
        strncpy(word_buf, str_0041bf81, 10);
        strncpy(&word_buf[200], item_table[cur_plr->items[best]].key1, 20);
        num_words = 2;
        wear_armour();
        if (cur_plr->armour_item > -1) {
          monster_acted = 1;
        }
      }
    }
  }
}
