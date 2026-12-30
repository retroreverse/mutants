#include "nt_port.h"
#include "messages.h"
extern char str_0041802a[];
extern char str_0041b989[];
extern char str_0041b990[];
extern char str_0041b995[];
extern char str_0041b99b[];
extern char str_0041b99f[];
extern char str_0041b9a6[];
extern char str_0041b9aa[];
extern char str_0041b9b1[];
extern char str_0041b9b5[];
extern char str_0041b9bd[];
extern char str_0041b9c1[];
extern char str_0041b9c6[];
extern char str_0041b9ca[];
extern char str_0041b9d4[];
extern char str_0041b9d8[];
extern char str_0041b9e3[];
extern char str_0041b9ef[];
extern char str_0041b9fb[];
extern char str_0041ba07[];
extern char str_0041ba13[];
extern char str_0041ba1f[];
extern char str_0041ba2c[];
extern char str_0041ba38[];
extern char str_0041ba42[];
extern char str_0041b833[];
extern char str_0041b838[];
extern char g_41b440[];
void draw_rip_character_menu(void)
{
  

  send_rip_reset_windows();
  send_rip_kill_fields();
  send_rip_text_window(2, 1, 70, 24, 1);
  send_rip_bar(0, 0, 505, 220);
  
  send_rip_button_style(1, 7);
  send_rip_button(3, 230, 625, 320, (g_41b440 + 10), (g_41b440 + 10));
  
  send_rip_move(13, 235);
  send_rip_font_style(0, 0, 0);
  send_rip_color(4);
  send_rip_text((g_41b440 + 1353));
  send_rip_move(283, 235);
  send_rip_text((g_41b440 + 1360));
  

  send_rip_button_style(0, 8);
  send_rip_button(10, 250, 0, 0, (g_41b440 + 1365), (g_41b440 + 1371));
  send_rip_button(10, 272, 0, 0, (g_41b440 + 1375), (g_41b440 + 1382));
  send_rip_button(10, 294, 0, 0, (g_41b440 + 1386), (g_41b440 + 1393));
  send_rip_button(130, 250, 0, 0, (g_41b440 + 1397), (g_41b440 + 1405));
  send_rip_button(130, 272, 0, 0, (g_41b440 + 1409), (g_41b440 + 1414));
  send_rip_button(130, 294, 0, 0, (g_41b440 + 1418), (g_41b440 + 1428));
  
  send_rip_button(280, 250, 0, 0, (g_41b440 + 1432), (g_41b440 + 1443));
  send_rip_button(280, 272, 0, 0, (g_41b440 + 1455), (g_41b440 + 1467));
  send_rip_button(280, 294, 0, 0, (g_41b440 + 1479), (g_41b440 + 1491));
  send_rip_button(400, 250, 0, 0, (g_41b440 + 1503), (g_41b440 + 1516));
  send_rip_button(400, 272, 0, 0, (g_41b440 + 1528), (g_41b440 + 1538));
  send_rip_button(400, 294, 0, 0, (g_41b440 + 1011), (g_41b440 + 1016));
}
