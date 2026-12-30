#include "nt_port.h"
#include "messages.h"

void monster_tune_pace(void)
{
  if (linked_game != 0 && poll_user > -1) {
    if (clock_turns > 2) {
      option_val[26] += 100;
    } else {
      option_val[26] -= 100;
      if (option_val[26] < 100) {
        option_val[26] = 100;
      }
    }
    clock_turns = 0;
  }
  rtkick(1, monster_tune_pace);
}
