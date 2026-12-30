#include "nt_port.h"
#include "messages.h"

void show_information_text(void)
{
  prfmsg(INFO);
  prfmsg(INFO2);
  outprf(usrnum);
}
