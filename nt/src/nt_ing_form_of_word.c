#include "nt_port.h"
#include "messages.h"
extern char str_00419ded[];
extern char str_00419df3[];
extern char str_00419dfe[];
char* ing_form_of_word(            
                       char* word)
{
  char *storage = ing_text;
  char vowels[6];      
  char consonants[26]; 
  int i;


  strncpy(vowels, str_00419ded, 6);
  setmem(storage, 255, 0);
  strcpy(storage, word);
  
  for (i = 0; i < 5; i++) {
    (void)i;(void)i;
    if (tolower(storage[strlen(storage) - 1]) == vowels[i]) {
      storage[strlen(storage) - 1] = 0;
      i = 5;
    }
  }
  
  if (strlen(storage) > 1 && tolower(storage[strlen(storage) - 1]) !=
                                  tolower(storage[strlen(storage) - 2])) {
    strncpy(consonants, str_00419df3, 25);
    for (i = 0; strlen(consonants) > i; i++) {
      if (consonants[i] == tolower(storage[strlen(storage) - 1])) {
        storage[strlen(storage)] = consonants[i];
        i = strlen(consonants);
      }
    }
  }
  strcat(storage, str_00419dfe);
  return (storage);
}
