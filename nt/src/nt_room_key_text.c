#include "nt_port.h"
#include "messages.h"
extern char str_00419dec[];
char* room_key_text(       
                    int x, 
                    int y, 
                    int z)
{
  setmem(room_key_buf, 10, 0);
  strcpy(room_key_buf, signed_two_digits(x));
  strcat(room_key_buf, signed_two_digits(y));
  strcat(room_key_buf, signed_two_digits(z));
  strcat(room_key_buf, str_00419dec);
  return (room_key_buf);
}
