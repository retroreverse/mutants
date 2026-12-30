#include "nt_port.h"
#include "messages.h"
extern char str_0041be2c[];
void send_rip_text(            
                   char* text)
{
  char buf[120];

  setmem(buf, 120, 0);
  sprintf(buf, str_0041be2c, text);
  send_rip_line(buf);
}
