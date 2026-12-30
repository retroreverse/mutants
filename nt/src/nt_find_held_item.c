#include "nt_port.h"
#include "messages.h"

int find_held_item(            
                   char* word, 
                   int wordno)
{
  char name[256]; 
  int n;          
  int found;      
  int ord;        
  int i;

  n = 0;
  found = -1;
  ord = 0;
  if (num_words > wordno) {
    ord = atol(&word_buf[wordno * 200]);
  }
  for (i = 0; i < 10; i++) {
    if (cur_plr->items[i] > -1) {
      strncpy(name, item_table[cur_plr->items[i]].key1, strlen(word));
      name[strlen(word)] = 0;
      if (sameas(name, word) && n == ord) {
        found = i;
        i = 11;
      } else if (sameas(name, word)) {
        n++;
      }
    }
  }
  
  if (found == -1) {
    for (i = 0; i < 10; i++) {
      if (cur_plr->items[i] > -1) {
        strncpy(name, item_table[cur_plr->items[i]].key1, strlen(word));
        name[strlen(word)] = 0;
        if (sameas(name, word)) {
          found = i;
          i = 11;
        }
      }
    }
  }
  return (found);
}
