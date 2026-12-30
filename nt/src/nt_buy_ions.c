#include "nt_port.h"
#include "messages.h"
extern char str_0041b2bd[];
extern char str_0041b2c1[];
extern char str_0041b2f7[];
extern char str_0041a94a[];
extern char str_0041b1ee[];
int buy_ions(void)
{
  long amount; 
  long cost;   

  if (num_words < 3) {
    send_game_message(cur_user, HLPIONS);
  } else if (room_buf.maint_center > 0) {
    amount = atol(&word_buf[400]);
    if (amount < 1L) {
      send_game_message(cur_user, TOLO, str_0041b2bd);

    } else {
    if (strlen(&word_buf[400]) > 6) {
      prf(str_0041b2c1);
      flush_starred_output(cur_user);
      return (0);
    }
    cost = amount * *(long*)&option_val[19];
    if (cost < 0L) {
      prf(str_0041b2f7);
      flush_starred_output(usrnum);
      return (0);
    }
    
    if (cost < cur_plr->riblets) {
      cur_plr->riblets = cur_plr->riblets - cost;
      
      cur_plr->ions = cur_plr->ions + amount;
      send_game_message(cur_user, UBGTCR, spr(str_0041a94a, amount), str_0041b1ee);
    } else {
      send_game_message(cur_user, ULNEED, spr(str_0041a94a, cost));
    }
  }
  } else {
    send_game_message(cur_user, NOTRADE);
  }
  return (0);
}
