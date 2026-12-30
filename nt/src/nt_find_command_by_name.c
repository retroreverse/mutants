#include "nt_port.h"
#include "messages.h"

int find_command_by_name(            
                         char* word)
{
  int i; 

  for (i = 0; cmd_count > i; i++) {
    if (strlen(word) > 2 && sameto(word, cmd_tab[i].name)) {
      return (i);
    }
    if (sameas(word, cmd_tab[i].name)) {
      return (i);
    }
  }
  return (-1);
}
