#include "nt_port.h"
#include "messages.h"

void purge_attack_list(            
                       int target)
{
  int i;
  int w; 

  for (i = 0; attack_count > i; i++) {
    
    w = find_user_record(attack_list[i])->opponent;
    if (w == target || w == -1) {
      attack_list[i] = attack_list[attack_count - 1];
      attack_count--;
      i--;
      if (attack_count == 0) {
        return;
      }
    }
  }
}
