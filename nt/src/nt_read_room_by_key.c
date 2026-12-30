#include "nt_port.h"
#include "messages.h"

int read_room_by_key(           
                     char* key)
{
  char keybuf[10]; 

  stzcpy(keybuf, key, 10);
  setbtv(room_file);
  if (obtbtv(&room_buf, keybuf, 0, 5)) {
    return (1);
  }
  return (0);
}
