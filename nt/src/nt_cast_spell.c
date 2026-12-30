#include "nt_port.h"
#include "messages.h"
extern char str_0041a588[];
extern char str_0041a58c[];
extern char str_0041a590[];
void cast_spell(void)
{
  struct mutcmd_spell* spl; 
  int found;                
  int i;                    

  spl = &spell_tab[cur_plr->spell_memorized];
  
  if (spl->words_needed > num_words) {
    reply_what();
    return;
  }
  if (cur_plr->spell_memorized == -1) {
    send_game_message(cur_user, NOTMEM);
    return;
  }
  if (cur_plr->memorize_time > 0) {
    send_game_message(cur_user, STIMEM);
    return;
  }
  
  read_room_by_key(room_key_text(cur_plr->x, cur_plr->y, cur_plr->year));
  if (place_is_dark(0) == 0) {
    show_red_message(WAVES, cur_plr, cur_plr->sex == 0 ? str_0041a588 : str_0041a58c);
  broadcast_to_room(room_key_text(cur_plr->x, cur_plr->y, cur_plr->year),
                    cur_user, -1, 0);
  
  } else {
    show_red_message(HRMUM);
  broadcast_to_room(room_key_text(cur_plr->x, cur_plr->y, cur_plr->year),
                    cur_user, -1, 0);
  

  }
  if (cur_plr->ions > 0) {
    cur_plr->ions = cur_plr->ions - spl->cast_cost;
    if (cur_plr->ions < 1) {
      cur_plr->ions = cur_plr->ions + spl->cast_cost;
      send_game_message(cur_user, SPEOUT);
      return;
    }
    if (spl->item_needed == -1) {
      
      if (cur_plr->spell_time > 0) {
        end_memorized_spell();
      }
      if (spl->upkeep > 0) {
        cur_plr->spell_time = cur_plr->intelligence + cur_plr->wisdom;
      }
      spl->routine1();
    } else {
      
      found = 0;
      for (i = 0; i < 10; i++) {
        if (cur_plr->items[i] == spl->item_needed) {
          cur_plr->load -= item_table[cur_plr->items[i]].weight;
          send_game_message(cur_user, ITEMDIS,
                            item_table[cur_plr->items[i]].key1);
          show_red_message(ITEMDISP, item_table[cur_plr->items[i]].key1);
          broadcast_to_room(
              room_key_text(cur_plr->x, cur_plr->y, cur_plr->year), cur_user,
              -1, 0);
          cur_plr->items[i] = -1;
          cur_plr->item_extra[i] = -1;
          found = 1;
          i = 11;
        }
      }
      if (found == 1) {
        if (cur_plr->spell_time > 0) {
          end_memorized_spell();
        }
        if (spl->upkeep > 0) {
          cur_plr->spell_time = cur_plr->intelligence + cur_plr->wisdom;
        }
        spl->routine1();
      } else {
        send_game_message(
            cur_user, UNEEDIT,
            spr(str_0041a590, article_for_word(item_table[spl->item_needed].key1, 0)),
            item_table[spl->item_needed].key1);
      }
    }
  } else {
    send_game_message(cur_user, NOINS);
  }
}
