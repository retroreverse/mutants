#include "nt_port.h"
#include "messages.h"
extern char str_0041be24[];
void send_rip_move(       
                   int x, 
                   int y)
{
  char buf[50];

  setmem(buf, 50, 0);
  sprintf(buf, str_0041be24, rip_codes[x], rip_codes[y]);
  send_rip_line(buf);
}
