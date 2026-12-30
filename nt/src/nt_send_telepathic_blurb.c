#include "nt_port.h"
#include "messages.h"
extern char str_0041a2bc[];
void send_telepathic_blurb(
                           char* blurb)
{
  int i; 

  prf(str_0041a2bc, blurb);
  for (i = 0; i < line_count; i++) {
    if (find_user_record(i)->state == 2 && cur_user != i &&
        (find_user_record(i)->option_bits & 32L) != 0) {
      outprf(i);
    }
  }
  clrprf();
}
