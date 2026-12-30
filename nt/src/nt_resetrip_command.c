#include "nt_port.h"
#include "messages.h"
extern char str_00418208[];
extern char str_0041802a[];
extern char str_0041b83c[];
extern char str_0041b846[];
extern char str_0041b84c[];
extern char str_0041b852[];
extern char str_0041b858[];
extern char str_0041b865[];
extern char str_0041b86b[];
extern char str_0041b870[];
extern char str_0041b876[];
extern char str_0041b87f[];
extern char str_0041b884[];
extern char str_0041b890[];
extern char str_0041b897[];
extern char str_0041b89e[];
extern char str_0041b8a6[];
extern char str_0041b8b1[];
extern char str_0041b8b8[];
extern char str_0041b8c6[];
extern char str_0041b8cd[];
extern char str_0041b8d2[];
extern char str_0041b8d9[];
extern char str_0041b8e0[];
extern char str_0041b8e8[];
extern char str_0041b8f0[];
extern char str_0041b8f9[];
extern char str_0041b8fe[];
extern char str_0041b904[];
extern char str_0041b90a[];
extern char str_0041b911[];
extern char str_0041b917[];
extern char str_0041b91e[];
extern char str_0041b923[];
extern char str_0041b929[];
extern char str_0041b934[];
extern char str_004193f2[];
extern char str_00419795[];
extern char str_0041928e[];
extern char str_0041ad17[];
extern char str_0041b943[];
extern char str_0041b945[];
extern char str_0041b947[];
extern char str_0041ad38[];
extern char str_00419e08[];
extern char str_0041a24c[];
extern char str_0041b7f2[];
extern char str_00418104[];
extern char str_00419bd5[];
extern char str_0041b94d[];
extern char str_0041b951[];
extern char str_0041b82f[];
extern char str_0041b854[];
extern char str_0041b2b3[];
extern char str_0041b820[];
extern char str_0041912a[];
extern char str_0041b957[];
extern char str_0041b53e[];
extern char str_0041b838[];
extern char str_0041955e[];
extern char str_0041b964[];
extern char str_0041b96e[];
extern char g_41b440[];
void resetrip_command(void)
{
  
  prf((g_41b440 + 545));
  outprf(usrnum);
  send_rip_reset_windows();
  send_rip_kill_fields();
  send_rip_text_window(2, 1, 70, 24, 1);
  send_rip_bar(0, 0, 505, 220);
  send_rip_color(7);
  send_rip_button_style(1, 7);
  send_rip_button(3, 230, 625, 320, (g_41b440 + 10), (g_41b440 + 10));
  

  send_rip_button_style(0, 8);
  send_rip_button(5, 235, 0, 0, (g_41b440 + 1020), (g_41b440 + 1030));
  send_rip_button(5, 255, 0, 0, (g_41b440 + 1036), (g_41b440 + 1042));
  send_rip_button(5, 275, 0, 0, (g_41b440 + 1048), (g_41b440 + 1061));
  send_rip_button(5, 295, 0, 0, (g_41b440 + 1067), (g_41b440 + 1072));
  send_rip_button(125, 235, 0, 0, (g_41b440 + 1078), (g_41b440 + 1087));
  send_rip_button(125, 255, 0, 0, (g_41b440 + 1092), (g_41b440 + 1104));
  send_rip_button(125, 275, 0, 0, (g_41b440 + 1111), (g_41b440 + 1118));
  send_rip_button(125, 295, 0, 0, (g_41b440 + 1126), (g_41b440 + 1137));
  send_rip_button(245, 235, 0, 0, (g_41b440 + 1144), (g_41b440 + 1158));
  send_rip_button(245, 255, 0, 0, (g_41b440 + 1165), (g_41b440 + 1170));
  send_rip_button(245, 275, 0, 0, (g_41b440 + 1177), (g_41b440 + 1184));
  send_rip_button(245, 295, 0, 0, (g_41b440 + 1192), (g_41b440 + 1200));
  send_rip_button(365, 235, 0, 0, (g_41b440 + 1209), (g_41b440 + 1214));
  send_rip_button(365, 255, 0, 0, (g_41b440 + 1220), (g_41b440 + 1226));
  send_rip_button(365, 275, 0, 0, (g_41b440 + 1233), (g_41b440 + 1239));
  send_rip_button(365, 295, 0, 0, (g_41b440 + 1246), (g_41b440 + 1251));
  send_rip_button(510, 200, 0, 0, (g_41b440 + 1257), (g_41b440 + 1268));
  
  send_rip_button_style(2, 7);
  send_rip_button(490, 238, 0, 0, (g_41b440 + 1275), (g_41b440 + 1275));
  send_rip_button(510, 238, 0, 0, (g_41b440 + 1277), (g_41b440 + 1277));
  send_rip_button(530, 238, 0, 0, (g_41b440 + 1279), (g_41b440 + 1279));
  send_rip_button(490, 258, 0, 0, (g_41b440 + 1281), (g_41b440 + 1281));
  send_rip_button(510, 258, 0, 0, (g_41b440 + 1283), (g_41b440 + 1283));
  send_rip_button(530, 258, 0, 0, (g_41b440 + 1285), (g_41b440 + 1285));
  send_rip_button(490, 278, 0, 0, (g_41b440 + 1287), (g_41b440 + 1287));
  send_rip_button(510, 278, 0, 0, (g_41b440 + 1289), (g_41b440 + 1289));
  send_rip_button(530, 278, 0, 0, (g_41b440 + 284), (g_41b440 + 284));
  send_rip_button(490, 298, 0, 0, (g_41b440 + 128), (g_41b440 + 946));
  send_rip_button(510, 298, 0, 0, (g_41b440 + 275), (g_41b440 + 275));
  send_rip_button(530, 298, 0, 0, (g_41b440 + 128), (g_41b440 + 946));
  
  send_rip_button(575, 238, 0, 0, (g_41b440 + 1291), (g_41b440 + 1293));
  send_rip_button(555, 258, 0, 0, (g_41b440 + 1297), (g_41b440 + 1007));
  send_rip_button(595, 258, 0, 0, (g_41b440 + 128), (g_41b440 + 1044));
  send_rip_button(575, 278, 0, 0, (g_41b440 + 1299), (g_41b440 + 992));
  
  send_rip_button_style(2, 4);
  send_rip_button(610, 305, 0, 0, (g_41b440 + 1301), (g_41b440 + 1303));
  send_rip_button(590, 305, 0, 0, (g_41b440 + 254), (g_41b440 + 1016));
  send_rip_button(570, 305, 0, 0, (g_41b440 + 1314), (g_41b440 + 1316));
  
  send_rip_button_style(0, 8);
  send_rip_query((g_41b440 + 1326));
  clear_menu_buttons();
  blank_menu_buttons();
}
