#include "nt_port.h"
#include "messages.h"
extern char str_0041bd6e[];
void send_rip_button(               
                     int x0,        
                     int y0,        
                     int x1,        
                     int y1,        
                     char* label,   
                     char* command)
{
  char buf[256];

  setmem(buf, 256, 0);
  sprintf(buf, str_0041bd6e, rip_codes[x0], rip_codes[y0],
          rip_codes[x1], rip_codes[y1], label, command);
  send_rip_line(buf);
}
