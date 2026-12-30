#include "nt_port.h"
#include "messages.h"
extern char str_0041be4f[];
void send_rip_query(            
                    char* text)
{
  char buf[50];

  setmem(buf, 50, 0);
  sprintf(buf, str_0041be4f, 27, text);
  send_rip_line(buf);
}
