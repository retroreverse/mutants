#include "nt_port.h"
#include "messages.h"
extern char str_0041be44[];
void add_menu_button(            
                     char* text)
{
  char command[30];

  setmem(command, 30, 0);
  sprintf(command, str_0041be44, text);
  send_rip_button(button_slot_x[next_button_slot],
                  button_slot_y[next_button_slot], 0, 0, text, command);
  next_button_slot++;
  if (next_button_slot > 9) {
    next_button_slot = 0;
  }
}
