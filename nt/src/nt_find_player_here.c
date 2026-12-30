#include "nt_port.h"
#include "messages.h"

int find_player_here(            
                     char* word)
{
  struct mutpl_rec* other; 
  int year;                
  int count;               
  int i;
  int unum; 

  year = cur_plr->year;
  count = find_year_record(year)->count;
  for (i = 0; i < count; i++) {
    unum = find_year_record(year)->users[i];
    other = find_user_record(unum);
    if (sameto(word, other) && other->state == 2 && other->x == cur_plr->x &&
        other->y == cur_plr->y && (other->option_bits & 4) == 0) {
      return (unum);
    }
  }
  return (-1);
}
