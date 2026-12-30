#include "nt_port.h"
#include "messages.h"
extern char str_0041afcb[];
extern char str_0041a7ae[];
extern char str_0041b006[];
extern char str_00419ea6[];
extern char str_0041b041[];
extern char str_00419e95[];
extern char str_00419e8d[];
extern char str_0041b04c[];
extern char str_00419f08[];
extern char g_41a648[];
void show_high_scores(void)
{
  char color[20]; 
  int i;          

  
  setbtv(high_file);
  if (qrybtv(NULL, 1, 63) != 0) {
    i = 0;
    
    prf((g_41a648 + 2435),
        (g_41a648 + 358));
    prf((g_41a648 + 2494),
        (g_41a648 + 350));
    do {
      gabbtv(&hi_buf, absbtv(), 1);
      

      if (sameas(hi_buf.key0, (g_41a648 + 2553)) == 0) {
        if (i == 0) {
          strcpy(color, (g_41a648 + 2556));
        } else {
          strcpy(color, (g_41a648 + 288));
        }
        prf((g_41a648 + 2564), color, hi_buf.key0,
            spr((g_41a648 + 770), hi_buf.key1), spr((g_41a648 + 770), hi_buf.net_worth));
        i++;
      }
    } while (qnpbtv(57) != 0 && i < 15);
    
    flush_starred_output(cur_user);
  } else {
    
    send_game_message(cur_user, NOHIGH);
  }
}
