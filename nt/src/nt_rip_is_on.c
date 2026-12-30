#include "nt_port.h"
#include "messages.h"

int rip_is_on(void)
{
  return (rip_on_for_user[usrnum]);
}
