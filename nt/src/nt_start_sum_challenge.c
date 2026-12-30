#include "nt_port.h"
#include "messages.h"
extern char str_00419dea[];
extern char str_0041a308[];
void start_sum_challenge(
                                int unum)
{
  int a, b, coin, op;
  struct mutpl_rec* plr;
  int total;

  
  plr = find_user_record(unum);
  plr->state = 8;
  (*usroff(unum)).substt = 8;
  
  a = random(9) + 1;
  b = random(9) + 1;
  coin = random(2);
  if (coin != 0) {
    total = a + b;
    op = '+';
  } else {
    total = a - b;
    op = '-';
  }
  

  sprintf(plr->sum_answer, str_00419dea, total);
  sprintf(plr->sum_text, str_0041a308, a, op, b);
  cur_plr->sum_wrong = 0;
  show_sum_question(unum);
}
