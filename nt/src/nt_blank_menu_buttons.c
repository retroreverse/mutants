#include "nt_port.h"
#include "messages.h"
extern char str_0041bcfd[];
void blank_menu_buttons(void)
{
  int i;

  for (i = next_button_slot; i < 10; i++) {
    add_menu_button(str_0041bcfd);
  }
}
