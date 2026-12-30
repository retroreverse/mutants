#include "nt_port.h"
#include "messages.h"

int find_room_item(            
                   char* word, 
                   int wordno)
{
  char name[256]; 
  int found;      
  int n;          
  int i;

  n = 0;
  found = -1;
  
  if (num_words > wordno) {
    wordno = atol(&word_buf[wordno * 200]);
  } else {
    wordno = 0;
  }
  for (i = 0; i < 6; i++) {
    if (room_buf.items[i] > -1) {
      strncpy(name, item_table[room_buf.items[i]].key1, strlen(word));
      name[strlen(word)] = 0;
      if (sameas(name, word) && n == wordno) {
        found = i;
        i = 6;
      } else if (sameas(name, word)) {
        n++;
      }
    }
  }
  
  if (found == -1) {
    for (i = 0; i < 6; i++) {
      if (room_buf.items[i] > -1) {
        strncpy(name, item_table[room_buf.items[i]].key1, strlen(word));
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
