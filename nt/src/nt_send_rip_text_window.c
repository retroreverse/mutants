#include "nt_port.h"
#include "messages.h"
extern char str_0041bd4b[];
extern char str_0041bd5a[];
void send_rip_text_window(        
                          int x0, 
                          int y0, 
                          int x1, 
                          int y1, 
                          int n)
{
  char buf[50];

  setmem(buf, 50, 0);
  sprintf(buf, str_0041bd4b, rip_codes[x0], rip_codes[y0], rip_codes[x1],
          rip_codes[y1], spr(str_0041bd5a, n));
  send_rip_line(buf);
}
