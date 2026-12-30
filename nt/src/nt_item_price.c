#include "nt_port.h"
#include "messages.h"

long item_price(            
                int amount, 
                int item)
{
  long total;

  total = 0;
  total += (long)amount * item_table[item].repair_cost;
  total += item_table[item].value;
  if (amount > 100) {
    total += amount * 1000 - 100000;
  }
  return (total);
}
