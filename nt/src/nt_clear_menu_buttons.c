#include "nt_port.h"
#include "messages.h"
extern char str_0041be49[];
void clear_menu_buttons(void)
{
  send_rip_kill_fields();
  send_rip_query(str_0041be49);
  next_button_slot = 0;
}
