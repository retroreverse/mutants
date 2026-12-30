#include "nt_port.h"
#include "messages.h"
extern char str_0041bf86[];
extern char str_0041bf8e[];
void monster_convert_item(void)
{
  int i; 

  
  for (i = 0; i < 10; i++) {
    if (cur_plr->items[i] == 2) {
      strncpy(word_buf, str_0041bf86, 10);
      strncpy(&word_buf[200], str_0041bf8e, 10);
      num_words = 2;
      convert_item();
      monster_acted = 1;
      i = 10;
    }
  }
  

  if (monster_acted == 0 && cur_plr->items[9] > -1) {
    strncpy(word_buf, str_0041bf86, 10);
    strncpy(&word_buf[200], item_table[cur_plr->items[9]].key1, 20);
    num_words = 2;
    convert_item();
    monster_acted = 1;
  }
}
