#include "nt_port.h"
#include "messages.h"

void save_room_record(void)
{
  setbtv(room_file);
  if (qrybtv(&room_buf, 0, 55)) {
    gabbtv(NULL, absbtv(), 0);
    updbtv(&room_buf);
  } else {
    insbtv(&room_buf);
  }
}
