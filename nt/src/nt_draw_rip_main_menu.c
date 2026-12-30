#include "nt_port.h"
#include "messages.h"
extern char str_00418208[];
extern char str_0041802a[];
extern char str_0041b7b8[];
extern char str_0041b7c8[];
extern char str_0041b7e3[];
extern char str_0041b7f1[];
extern char str_0041b7f5[];
extern char str_0041b801[];
extern char str_0041b805[];
extern char str_0041b811[];
extern char str_0041b815[];
extern char str_0041b820[];
extern char str_0041b824[];
extern char str_0041b82f[];
extern char str_0041b833[];
extern char str_0041b838[];
extern char g_41b440[];
void draw_rip_main_menu(void)
{
  
  prf((g_41b440 + 545));
  outprf(usrnum);
  send_rip_reset_windows();
  send_rip_kill_fields();
  
  send_rip_text_window(2, 1, 83, 24, 1);
  send_rip_bar(0, 0, 625, 220);
  send_rip_color(7);
  
  send_rip_button_style(1, 7);
  send_rip_button(3, 230, 625, 320, (g_41b440 + 10), (g_41b440 + 10));
  
  send_rip_move(320, 230);
  send_rip_font_style(3, 0, 4);
  send_rip_color(4);
  send_rip_text((g_41b440 + 888));
  send_rip_font_style(3, 0, 2);
  send_rip_move(320, 270);
  send_rip_text((g_41b440 + 904));
  
  send_rip_button_style(0, 8);
  send_rip_button(10, 240, 0, 0, (g_41b440 + 931), (g_41b440 + 945));
  send_rip_button(10, 265, 0, 0, (g_41b440 + 949), (g_41b440 + 961));
  send_rip_button(10, 290, 0, 0, (g_41b440 + 965), (g_41b440 + 977));
  send_rip_button(140, 240, 0, 0, (g_41b440 + 981), (g_41b440 + 992));
  send_rip_button(140, 265, 0, 0, (g_41b440 + 996), (g_41b440 + 1007));
  send_rip_button(140, 290, 0, 0, (g_41b440 + 1011), (g_41b440 + 1016));
}
