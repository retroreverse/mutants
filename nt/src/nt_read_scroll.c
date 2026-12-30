#include "nt_port.h"
#include "messages.h"
extern char str_0041a588[];
extern char str_0041a58c[];
void read_scroll(void)
{
  int slot; 

  
  if (num_words < 2) {
    reply_what();
  } else {
    
    slot = find_held_item(&word_buf[200], 2);
    if (slot > -1) {
      if (item_table[cur_plr->items[slot]].item_type == 5) {
        
        end_memorized_spell();
        send_game_message(cur_user, FINMEM,
                          &spell_tab[cur_plr->item_extra[slot]]);
        send_game_message(cur_user, SCRDIS);
        show_red_message(MUMHIM, cur_plr, cur_plr->sex == 0 ? str_0041a588 : str_0041a58c);
        broadcast_to_room(room_key_text(cur_plr->x, cur_plr->y, cur_plr->year),
                          -1, cur_user, 0);
        cur_plr->spell_memorized = cur_plr->item_extra[slot];
        cur_plr->memorize_time = 0;
        cur_plr->load -= item_table[cur_plr->items[slot]].weight;
        cur_plr->items[slot] = -1;
        cur_plr->item_extra[slot] = -1;
      } else {
        send_game_message(cur_user, HLPREAD);
      }
    } else {
      send_game_message(cur_user, NOTCAR, &word_buf[200]);
    }
  }
}
