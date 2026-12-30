#include "nt_port.h"
#include "messages.h"

void add_to_attack_list(          
                        int unum)
{
  int i;
  int user = unum;
  int *count = &attack_count;
  int *list;

  
  if (nterms <= user) {
    for (i = 0; (*count) > i; i++) {
      if (attack_list[i] == user) {
        return;
      }
    }
    list = attack_list;
    list[(*count)] = user;
    (*count)++;
  }
}
