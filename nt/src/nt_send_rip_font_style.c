#include "nt_port.h"
#include "messages.h"
extern char str_0041be32[];
void send_rip_font_style(          
                         int font, 
                         int direction, 
                         int size)
{
  char buf[50];

  setmem(buf, 50, 0);
  sprintf(buf, str_0041be32, rip_codes[font], rip_codes[direction],
          rip_codes[size]);
  send_rip_line(buf);
}
