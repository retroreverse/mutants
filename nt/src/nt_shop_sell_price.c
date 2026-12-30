#include "nt_port.h"
#include "messages.h"

long shop_sell_price(
                            int amount, 
                            int item)
{
  long price; 
  double d;   

  price = item_price(amount, item);
  price = price + (price * shop_price_percent(1) / 100L) * 2;
  d = item_price(amount, item);
  d = shop_price_percent(1) * d / 100.0 * 2.0 + d;
  if (d > 50000000.0) {
    price = 50000000L;
  }
  if (price < 0L) {
    price = 0L;
  }
  return (price);
}
