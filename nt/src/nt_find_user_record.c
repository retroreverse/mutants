#include "nt_port.h"
#include "messages.h"

struct mutpl_rec* find_user_record(
                                   int unum)
{
  struct mutpl_rec* rec; 

  if (unum < 0 || slot_count + 1 <= unum) {
    return (struct mutpl_rec *)(player_blocks[(unsigned)0 / player_block_size] +
      (unsigned)0 % player_block_size * sizeof(struct mutpl_rec));
  } else {
    rec =
        (struct mutpl_rec*)(player_blocks[(unsigned)unum / player_block_size] +
                            (unsigned)unum % player_block_size *
                                sizeof(struct mutpl_rec));
  }
  return (rec);
}
