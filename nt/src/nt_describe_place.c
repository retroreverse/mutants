#include "nt_port.h"
#include "messages.h"
extern char str_0041a4a2[];
extern char str_00419e8d[];
extern char str_00419e8a[];
extern char str_0041a770[];
extern char str_0041a788[];
extern char str_0041a790[];
extern char str_00419ea6[];
extern char str_0041a7ae[];
extern char str_0041a7b6[];
extern char str_0041a7ce[];
extern char str_0041a7e6[];
extern char str_0041a802[];
extern char g_41a648[];
void describe_place(void)
{
  int i; 

  
  sprintf(msg_text, (g_41a648 + 282), (g_41a648 + 288), room_buf.street);
  prf((g_41a648 + 257), msg_text);
  
  sprintf(msg_text, (g_41a648 + 296), (g_41a648 + 320), cur_plr->x,
          cur_plr->y);
  prf((g_41a648 + 257), msg_text);
  
  for (i = 0; i < 4; i++) {
    if (room_buf.exits[i] == 10) {
      sprintf(msg_text, (g_41a648 + 328), (g_41a648 + 350), dir_names[i],
              (g_41a648 + 358));
    } else if (room_buf.exits[i] == 2) {
      sprintf(msg_text, (g_41a648 + 366), (g_41a648 + 350), dir_names[i],
              (g_41a648 + 358));
    } else if (room_buf.exits[i] > 10 && room_buf.exits[i] < 20) {
      sprintf(msg_text, (g_41a648 + 390), (g_41a648 + 350), dir_names[i],
              (g_41a648 + 358));
    } else if (room_buf.exits[i] > 19) {
      sprintf(msg_text, (g_41a648 + 414), (g_41a648 + 350),
              dir_names[i], (g_41a648 + 358));
    } else if (room_buf.exits[i] == 1) {
      sprintf(msg_text, (g_41a648 + 442), (g_41a648 + 350),
              dir_names[i], (g_41a648 + 358));
    }
    if (room_buf.exits[i] > 0) {
      prf((g_41a648 + 257), msg_text);
    }
  }
  
  flush_starred_output(cur_user);
  list_room_items();
  scan_place_occupants();
}
