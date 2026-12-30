#include "nt_port.h"
#include "messages.h"

int player_far_from_origin(
                           int far_flag)
{
  
  if (abs(cur_plr->x) > 5 || abs(cur_plr->y) > 5) {
    far_flag = 1;
  }
  return (far_flag);
}
