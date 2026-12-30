#include "nt_port.h"
#include "messages.h"
extern char str_0041bcdc[];
extern char str_0041bcfe[];
void send_rip_line(            
                          char* text)
{
  char* line;

  if (rip_codes_made == 0) {
    catastro(str_0041bcdc);
  }
  if (rip_is_on()) {
    line = spr(str_0041bcfe, text);
    btuxmt(usrnum, line);
  }
}
