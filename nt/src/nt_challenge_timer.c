#include "nt_port.h"
#include "messages.h"

void challenge_timer(void)
{
  int i;

  for (i = 0; i < nterms; i++) {
    if (find_user_record(i)->state == 2) {
      start_sum_challenge(i);
    }
  }
  rtkick((option_val[32] + random(20)) * 60, challenge_timer);
}
