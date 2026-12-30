#include "nt_port.h"
#include "messages.h"
extern char str_00418208[];
extern char str_0041a865[];
extern char str_0041a7ae[];
extern char str_00419ea6[];
extern char str_0041a878[];
extern char str_0041a893[];
extern char str_0041a8c3[];
extern char str_0041a8f3[];
extern char str_0041a913[];
extern char str_00419e8d[];
extern char str_0041a920[];
extern char str_00419f08[];
extern char str_0041a94e[];
extern char str_0041a968[];
extern char str_0041a982[];
extern char str_0041a995[];
extern char str_0041a99b[];
extern char str_0041a9a6[];
extern char str_0041a9bf[];
extern char str_0041a9db[];
extern char str_0041a9f7[];
extern char str_0041aa14[];
extern char str_0041aa2a[];
extern char g_41a648[];
void show_status_screen(void)
{
 struct mutpl_rec* *nt_storage_cur_plr=&cur_plr;

  progress_mark = 45;
  prf((g_41a648 + 20));
  
  prf((g_41a648 + 541), (g_41a648 + 358), (g_41a648 + 350), (*nt_storage_cur_plr),
      class_tab[(*nt_storage_cur_plr)->class_num].title);
  
  prf((g_41a648 + 560), (g_41a648 + 358), (g_41a648 + 350),
      (*nt_storage_cur_plr)->exhaustion);
  
  prf((g_41a648 + 587), (g_41a648 + 358),
      (g_41a648 + 350), (*nt_storage_cur_plr)->strength, (g_41a648 + 358), (g_41a648 + 350),
      (*nt_storage_cur_plr)->intelligence, (g_41a648 + 358), (g_41a648 + 350), (*nt_storage_cur_plr)->wisdom);
  prf((g_41a648 + 635), (g_41a648 + 358),
      (g_41a648 + 350), (*nt_storage_cur_plr)->dexterity, (g_41a648 + 358), (g_41a648 + 350),
      (*nt_storage_cur_plr)->constitution, (g_41a648 + 358), (g_41a648 + 350), (*nt_storage_cur_plr)->charisma);
  
  prf((g_41a648 + 683), (g_41a648 + 358), (g_41a648 + 350),
      (*nt_storage_cur_plr)->hit_points, (*nt_storage_cur_plr)->max_hit_points);
  
  if ((*nt_storage_cur_plr)->poison > 0) {
    prf((g_41a648 + 715), (g_41a648 + 288));
  }
  prf((g_41a648 + 20));
  
  prf((g_41a648 + 728), (g_41a648 + 358), (g_41a648 + 350),
      spr((g_41a648 + 770), (*nt_storage_cur_plr)->experience), (g_41a648 + 350), (g_41a648 + 350),
      (*nt_storage_cur_plr)->level);
  
  prf((g_41a648 + 774), (g_41a648 + 358), (g_41a648 + 350),
      spr((g_41a648 + 770), (*nt_storage_cur_plr)->riblets));
  prf((g_41a648 + 800), (g_41a648 + 358), (g_41a648 + 350),
      spr((g_41a648 + 770), (*nt_storage_cur_plr)->ions));
  
  prf((g_41a648 + 826), (g_41a648 + 358));
  if ((*nt_storage_cur_plr)->armour_item > -1) {
    prf((g_41a648 + 845), (g_41a648 + 350), item_table[(*nt_storage_cur_plr)->armour_item].key1);
  } else {
    prf((g_41a648 + 851), (g_41a648 + 350));
  }
  prf((g_41a648 + 862), (g_41a648 + 358), (g_41a648 + 350),
      armour_rating_of_user(cur_user));
  

  if ((*nt_storage_cur_plr)->opponent > -1) {
    if (find_user_record((*nt_storage_cur_plr)->opponent)->summoned == 0) {
      prf((g_41a648 + 887), (g_41a648 + 358), (g_41a648 + 350),
          find_user_record((*nt_storage_cur_plr)->opponent));
    } else {
      prf((g_41a648 + 915), (g_41a648 + 358), (g_41a648 + 350),
          find_user_record((*nt_storage_cur_plr)->opponent));
    }
  } else {
    prf((g_41a648 + 943), (g_41a648 + 358), (g_41a648 + 350));
  }
  prf((g_41a648 + 972), (g_41a648 + 358), (g_41a648 + 350));
  show_memorized_spell();
  
  prf((g_41a648 + 994), (g_41a648 + 358), (g_41a648 + 350),
      (*nt_storage_cur_plr)->year * 100 + 2000);
  prf((g_41a648 + 20));
  list_inventory();
}
