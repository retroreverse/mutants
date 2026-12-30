#include "nt_port.h"
#include "messages.h"
extern char str_0041bd47[];
void send_rip_reset_windows(void)
{
  send_rip_line(str_0041bd47);
}
