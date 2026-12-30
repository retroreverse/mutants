#include "nt_port.h"
#include "messages.h"
extern char str_0041ad70[];
extern char str_0041ad83[];
extern char str_0041adbd[];
extern char str_0041a734[];
extern char str_0041adeb[];
extern char str_0041adee[];
extern char str_0041ae24[];
extern char str_0041a94a[];
extern char str_0041ae32[];
extern char str_0041ae5c[];
void steal_item_or_cash(void)
{
 struct mutpl_rec* *nt_storage_cur_plr=&cur_plr;

  struct mutpl_rec* victim; 
  int target;
  int damage;
  int got;                  
  int done;                 
  char text[100];           
  int j;                    
  int k;                    
  int i;                    

  
  done = 0;
  i = 0;
  
  if ((*nt_storage_cur_plr)->hit_points < 1 && cur_user < nterms) {
    prf(str_0041ad70);
    outprf(cur_user);
    return;
  }
  
  if ((*nt_storage_cur_plr)->year == 0 && cur_user < nterms) {
    prf(str_0041ad83);
    outprf(usrnum);
    return;
  }
  
  if (class_tab[(*nt_storage_cur_plr)->class_num].steal_level == -1) {
    prf(str_0041adbd);
    outprf(cur_user);
    return;
  }
  
  if ((*nt_storage_cur_plr)->level < class_tab[(*nt_storage_cur_plr)->class_num].steal_level) {
    send_game_message(cur_user, CANTSTE,
                      spr(str_0041a734, class_tab[(*nt_storage_cur_plr)->class_num].steal_level));
    i = 1;
    done = 1;
  }
  
  if (cur_user > nterms) {
    i = 0;
    done = 0;
  }
  
  if (num_words > 1 && i == 0) {
    target = find_player_here(&word_buf[200]);
    if (target > -1) {
      
      done = 1;
      victim = find_user_record(target);
      (void)&target;
      got = 0;
      
      if ((*nt_storage_cur_plr)->level > victim->level) {
        for (i = 0; i < 10; i++) {
          
          if (victim->items[i] > -1) {
            for (j = 0; j < 10; j++) {
              
              if ((*nt_storage_cur_plr)->items[j] == -1) {
                


                (*nt_storage_cur_plr)->load += item_table[(*nt_storage_cur_plr)->items[i]].weight;
                
                (*nt_storage_cur_plr)->items[j] = victim->items[i];
                (*nt_storage_cur_plr)->item_extra[j] = victim->item_extra[i];
                victim->items[i] = -1;
                victim->item_extra[i] = -1;
                
                victim->load -= item_table[(*nt_storage_cur_plr)->items[j]].weight;
                
                send_game_message(
                    cur_user, YOUSTEP,
                    spr(str_0041adeb, article_for_word(
                                  item_table[(*nt_storage_cur_plr)->items[j]].key1, 0)),
                    item_table[(*nt_storage_cur_plr)->items[j]].key1, victim);
                send_game_message(target, YOUMISS);
                got = 1;
                j = 11;
                i = 11;
              }
            }
          }
        }
      }
      
      if (got == 0) {
        send_game_message(cur_user, CAUGHTU, victim);
        send_game_message(target, CAUGHTH, (*nt_storage_cur_plr));
      }
    }
  }
  
  if (done) {
    return;
  }
  if (class_tab[(*nt_storage_cur_plr)->class_num].steal_level == -1) {
    prf(str_0041adbd);
    outprf(cur_user);
    return;
  }
  
  setbtv(shop_file);
  if (qrybtv(room_key_text((*nt_storage_cur_plr)->x, (*nt_storage_cur_plr)->y, (*nt_storage_cur_plr)->year), 0, 55) ==
      0) {
    send_game_message(cur_user, NOTRADE);
  }
  
  else if (sameas(shop_buf.key1, (*nt_storage_cur_plr)->key0)) {
    send_game_message(cur_user, INSANE);
  } else {
    i = 0;
    if ((*nt_storage_cur_plr)->level < class_tab[(*nt_storage_cur_plr)->class_num].steal_level) {
      send_game_message(cur_user, CANTSTE);
      i = 1;
    }
    if (i) {
      return;
    }
    
    gabbtv(&shop_buf, absbtv(), 0);
    if (shop_buf.security_ions > 0L) {
      
      send_game_message(cur_user, FAILSTE);
      show_red_message(FAILSTE2, (*nt_storage_cur_plr));
      broadcast_to_room(room_key_text((*nt_storage_cur_plr)->x, (*nt_storage_cur_plr)->y, (*nt_storage_cur_plr)->year),
                        cur_user, -1, 0);
      shop_buf.security_ions =
          shop_buf.security_ions - shop_buf.security_ions / 10L;
      if (shop_buf.security_ions < 0L) {
        shop_buf.security_ions = 0L;
      }
      
      damage = shop_buf.security_ions / 1000L;
      if (damage < 0 || damage > 15000) {
        damage = 15000;
      }
      
      (*nt_storage_cur_plr)->hit_points = (*nt_storage_cur_plr)->hit_points - damage;
      (*nt_storage_cur_plr)->ions = (*nt_storage_cur_plr)->ions - shop_buf.security_ions / 100L;
      prf(str_0041adee, damage);
      
      if (shop_buf.security_ions < 1000L) {
        shop_buf.security_ions = 0L;
      }
      flush_starred_output(cur_user);
      
      if ((*nt_storage_cur_plr)->ions < 0L) {
        (*nt_storage_cur_plr)->ions = 0L;
      }
      if ((*nt_storage_cur_plr)->hit_points < 1) {
        (*nt_storage_cur_plr)->hit_points = 0;
      }
      
      if (sameas(shop_buf.key1, str_0041ae24) == 0) {
        updbtv(&shop_buf);
      }
      
      if (cur_user > line_count - 1) {
        show_red_message(DISFLA, (*nt_storage_cur_plr), find_user_record((*nt_storage_cur_plr)->opponent),
                         (*nt_storage_cur_plr));
        broadcast_to_room(room_key_text((*nt_storage_cur_plr)->x, (*nt_storage_cur_plr)->y, (*nt_storage_cur_plr)->year),
                          -1, -1, 4);
        respawn_monster_as_egg(cur_user);
      }
    } else if (num_words == 1) {
      
      if (shop_buf.safe_riblets < 1L) {
        send_game_message(cur_user, NOCASH);
      } else {
        
        send_game_message(cur_user, YOUSTEA, spr(str_0041a94a, shop_buf.safe_riblets));
        (*nt_storage_cur_plr)->riblets = (*nt_storage_cur_plr)->riblets + shop_buf.safe_riblets;
        shop_buf.safe_riblets = 0L;
        updbtv(&shop_buf);
        
        setmem(text, 100, 0);
        strcpy(text, (*nt_storage_cur_plr)->key0);
        strcat(text, str_0041ae32);
        tell_player_or_store(shop_buf.key1, text, 0L);
      }
    } else {
      
      k = -1;
      for (i = 0; i < 10; i++) {
        if ((*nt_storage_cur_plr)->items[i] == -1) {
          k = i;
          i = 10;
        }
      }
      
      if (k == -1) {
        send_game_message(cur_user, TOOMUCH);
      } else {
        
        j = atol(&word_buf[200]);
        if (j > 0 && j < 21) {
          if (shop_buf.items[--j] == -1) {
          send_game_message(cur_user, TYPBUY);
        } else {
          send_game_message(cur_user, YOUSTOLE,
                            item_table[shop_buf.items[j]].key1);
          (*nt_storage_cur_plr)->items[k] = shop_buf.items[j];
          (*nt_storage_cur_plr)->item_extra[k] = shop_buf.item_extra[j];
          (*nt_storage_cur_plr)->load += item_table[(*nt_storage_cur_plr)->items[k]].weight;
          shop_buf.items[j] = -1;
          shop_buf.item_extra[j] = -1;
          
          updbtv(&shop_buf);
          setmem(text, 100, 0);
          strcpy(text, (*nt_storage_cur_plr)->key0);
          strcat(text,
                 str_0041ae5c);
          tell_player_or_store(shop_buf.key1, text, 0L);
        }
        } else {
          send_game_message(cur_user, TYPBUY);
        }
      }
    }
  }
}
