#include "nt_port.h"
#include "messages.h"
extern char str_0041beee[];
extern struct mutpl_rec *g_41d8a8, *g_0041d8a8;
void monster_drop_item(void)
{
  int i; 

  if (monster_acted == 0) {
    for (i = 0; i < 10; i++) {
      if (cur_plr->items[i] > -1 && g_41d8a8->items[i] < 2) {
        strncpy(word_buf, str_0041beee, 10);
        strncpy(&word_buf[200], item_table[g_0041d8a8->items[i]].key1, 20);
        num_words = 2;
        drop_item();
        monster_acted = 1;
        break;
      }
    }
  }
}
