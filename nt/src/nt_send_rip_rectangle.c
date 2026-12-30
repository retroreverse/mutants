#include "nt_port.h"
#include "messages.h"
extern char str_0041be0c[];
void send_rip_rectangle(
                               int x0, 
                               int y0, 
                               int x1, 
                               int y1)
{
  char buf[50];

  setmem(buf, 50, 0);
  sprintf(buf, str_0041be0c, rip_codes[x0], rip_codes[y0], rip_codes[x1],
          rip_codes[y1]);
  send_rip_line(buf);
}
