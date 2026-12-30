#include "nt_port.h"
#include "messages.h"

void turn_rip_off(void)
{
  rip_on_for_user[usrnum] = 0;
}
