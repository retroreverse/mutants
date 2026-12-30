#include "nt_port.h"
#include "messages.h"

int place_is_dark(          
                  int dark)
{
  dark = 0;
  if (room_buf.darkness > 0 && light_lit_at_place(0) == 0) {
    dark = 1;
  }
  return (dark);
}
