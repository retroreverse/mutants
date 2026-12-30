#include "nt_port.h"
#include "messages.h"
extern char str_0041beea[];
void monster_get_item(void)
{
  int i;    
  int room; 

  if (monster_acted == 0) {
    room = 0;
    for (i = 0; i < 10; i++) {
      if (cur_plr->items[i] == -1) {
        i = 11;
        room = 1;
      }
    }
    if (room == 1) {
      for (i = 0; i < 6; i++) {
        if (room_buf.items[i] > 1) { if (random_below(2) == 0) {
          
          strncpy(word_buf, str_0041beea, 10);
          strncpy(&word_buf[200], item_table[room_buf.items[i]].key1, 10);
          num_words = 2;
          get_item();
          monster_acted = 1;
          break;
        }
        }
      }
    }
  }
}
