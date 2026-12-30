#include "nt_port.h"
#include "messages.h"
extern char str_0041bf7a[];
void monster_take_off_armour(void)
{
  int i;       
  int better;  
  long worn;   
  long rating; 

  if (monster_acted == 0) {
    if (cur_plr->armour_item > -1) {
      worn = item_rating(cur_plr->armour_item, cur_plr->armour_condition);
      better = -1;
      for (i = 0; i < 10; i++) {
        if (cur_plr->items[i] > -1 &&
            item_table[cur_plr->items[i]].item_type == 2) {
          rating = item_rating(cur_plr->items[i], cur_plr->item_extra[i]);
          if (worn < rating) {
            better = i;
          }
        }
      }
      if (better > -1) {
        strncpy(word_buf, str_0041bf7a, 10);
        num_words = 1;
        remove_armour();
        if (cur_plr->armour_item == -1) {
          monster_acted = 1;
        }
      }
    }
  }
}
