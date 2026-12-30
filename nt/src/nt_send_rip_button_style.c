#include "nt_port.h"
#include "messages.h"
extern char str_0041bd87[];
extern char str_0041bdba[];
extern char str_0041bde3[];
void send_rip_button_style(           
                           int style, 
                           int pos)
{
  char buf[120];

  

  setmem(buf, 120, 0);
  switch (style) {
    case 0:
      sprintf(buf, str_0041bd87,
              rip_codes[pos]);
      break;
    case 1:
      sprintf(buf, str_0041bdba, rip_codes[pos]);
      break;
    case 2:
      sprintf(buf, str_0041bde3, rip_codes[pos]);
      break;
  }
  
  send_rip_line(buf);
}
