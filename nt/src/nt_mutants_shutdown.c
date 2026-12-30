#include "nt_port.h"
#include "messages.h"

void mutants_shutdown(void)
{

    clsbtv(player_file);
    clsbtv(room_file);
    clsbtv(shop_file);
    clsbtv(note_file);
    clsbtv(high_file);


  clsbtv(monster_file);
  clsbtv(item_file);
  clsmsg(msg_file);
}
