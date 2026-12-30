#include "nt_port.h"
#include "messages.h"
extern char str_0041be3e[];
void send_rip_color(           
                    int color)
{
  char buf[50];

  setmem(buf, 50, 0);
  sprintf(buf, str_0041be3e, rip_codes[color]);
  send_rip_line(buf);
}
