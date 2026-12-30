#include "nt_port.h"
#include "messages.h"

void remove_user_from_lists(
                                   int unum)
{
  remove_from_year_list(unum);
  purge_attack_list(unum);
}
