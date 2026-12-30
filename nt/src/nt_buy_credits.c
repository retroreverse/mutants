#include "nt_port.h"
#include "messages.h"
extern char str_0041b261[];
extern char str_0041b268[];
extern char str_0041b28d[];
extern char str_0041a94a[];
extern char str_0041b2b5[];
int buy_credits(void)
{
  long amount;    
  long cost;      
  char text[100]; 

  if (cur_user > nterms - 1) { return 0; }
  {
    
    if (num_words < 3) {
      send_game_message(cur_user, HLPCRDS);
    } else if (room_buf.maint_center > 0) {
      
      if (*(long*)&option_val[18] < 1L) {
        send_game_message(cur_user, NOCREDS);
      } else {
        
        amount = atol(&word_buf[400]);
        if (amount < 1L) {
          send_game_message(cur_user, TOLO, str_0041b261);

        } else {
        cost = amount * *(long*)&option_val[18];
        if (cost < 0L || strlen(&word_buf[400]) > 5) {
          prf(str_0041b268);
          flush_starred_output(usrnum);
          return (0);
        }
        
        if (cost < cur_plr->riblets) {
          

          cur_plr->riblets = cur_plr->riblets - cost;
          uacoff(usrnum)->creds = uacoff(cur_user)->creds + amount;
          
          if (option_val[21] == 1) {
            sprintf(text, str_0041b28d,
                    uacoff(cur_user)->userid, amount);
            shocst(text, text);
          }
          send_game_message(cur_user, UBGTCR, spr(str_0041a94a, amount), str_0041b2b5);
        } else {
          
          send_game_message(cur_user, ULNEED, spr(str_0041a94a, cost));
        }
  }
      }
    } else {
      
      send_game_message(cur_user, NOTRADE);
    }
  }
  return (0);
}
