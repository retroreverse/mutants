#include "nt_port.h"
#include "messages.h"
extern char str_00419f0e[];
void broadcast_to_room(           
                       char* key, 
                       int user1, 
                       int user2, 
                       int sound)
{
  char room[10];         
  struct mutpl_rec* plr; 
  int i;                 

  strncpy(room, key, 10);
  for (i = 0; i < nterms; i++) {
    if (find_user_record(i)->state == 2 && i != user1 && i != user2) {
      plr = find_user_record(i);
      if (sameas(room, room_key_text(plr->x, plr->y, plr->year))) {
        btuxmt(i, str_00419f0e);
        outprf(i);
      }
    }
  }
  clrprf();
  announce_noise(room, sound);
}
