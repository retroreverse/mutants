#include "nt_port.h"
#include "messages.h"

int random_below(       
                 int n)
{
  int r; 

  r = 0;
  if (n > 0) {
    r = random(n);
  }
  return (r);
}
