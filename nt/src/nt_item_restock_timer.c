#include "nt_port.h"
#include "messages.h"

extern short g_41e220[];
void item_restock_timer(void)
{
  int k; 

  setbtv(room_file);
  g_41e220[0] = random_below(79);
  g_41e220[1] = random_below(first_room_key[g_41e220[0]]);
  obtbtv(&room_buf, g_41e220, 3, 5);
  if (room_buf.items[0] == -1) {
    k = random_below(regen_items[200]);
    room_buf.items[0] = regen_items[k];
    room_buf.item_extra[0] = regen_items[100 + k];
    updbtv(&room_buf);
    show_red_message(ITAP, item_table[room_buf.items[0]].key1);
    broadcast_to_room(room_buf.key0, -1, -1, 0);
  }
  rtkick(5, item_restock_timer);
}
