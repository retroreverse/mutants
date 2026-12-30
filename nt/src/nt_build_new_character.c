#include "nt_port.h"
#include "messages.h"

void build_new_character(         
                         int cls)
{
  int i; 

  spare_plr.class_num = cls;
  
  spare_plr.strength = class_tab[spare_plr.class_num].strength;
  spare_plr.intelligence = class_tab[spare_plr.class_num].intelligence;
  spare_plr.wisdom = class_tab[spare_plr.class_num].wisdom;
  spare_plr.dexterity = class_tab[spare_plr.class_num].dexterity;
  spare_plr.constitution = class_tab[spare_plr.class_num].constitution;
  spare_plr.charisma = class_tab[spare_plr.class_num].charisma;
  spare_plr.hit_points = class_tab[spare_plr.class_num].hit_points;
  
  spare_plr.x = 0;
  spare_plr.y = 0;
  spare_plr.year = 0;
  spare_plr.level = 1;
  spare_plr.experience = 0;
  spare_plr.max_hit_points = spare_plr.hit_points;
  spare_plr.armour_item = -1;
  spare_plr.armour_condition = -1;
  
  for (i = 0; i < 10; i++) {
    spare_plr.items[i] = -1;
    spare_plr.item_extra[i] = -1;
  }
  for (i = 0; i < 20; i++) {
    spare_plr.known_spells[i] = -1;
  }
  spare_plr.riblets = 0;
  spare_plr.ions = 30000;
  spare_plr.dead_nights = -1;
  spare_plr.poison = 0;
}
