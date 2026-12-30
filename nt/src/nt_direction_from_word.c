#include "nt_port.h"
#include "messages.h"

int direction_from_word(            
                        char* word)
{
  int dir; 

  dir = -1;
  if (*word == 'n') {
    dir = 0;
  } else if (*word == 's') {
    dir = 1;
  } else if (*word == 'e') {
    dir = 2;
  } else if (*word == 'w') {
    dir = 3;
  }
  return (dir);
}
