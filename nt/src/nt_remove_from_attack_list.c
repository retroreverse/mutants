#include "nt_port.h"
#include "messages.h"

void remove_from_attack_list(
                                    int unum)
{
  int i;

  for (i = 0; attack_count > i; i++) {
    if (attack_list[i] == unum) {
      attack_list[i] = attack_list[attack_count - 1];
      attack_count--;
      return;
    }
  }
}
