#include "nt_port.h"
#include "messages.h"

void create_account_characters(void)
{
  int i; 

  setbtv(player_file);
  for (i = 0; i < 5; i++) {
    build_new_character(i);
    strncpy(spare_plr.key0, uacoff(usrnum), 30);
    insbtv(&spare_plr);
  }
}
