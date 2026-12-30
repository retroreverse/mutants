#include "nt_port.h"
#include "messages.h"
extern char str_0041a648[];
extern char str_0041a65e[];
extern char str_0041a694[];
extern char str_0041a65d[];
void move_player(void)
{
  int sign; 
  int dir;  

  
  if (cur_plr->option_bits & 0x40) {
    send_game_message(cur_user, ENCUMB2);
    return;
  }
  


  dir = direction_from_word(word_buf);
  sign = 1;
  if (dir == 1 || dir == 3) {
    sign = -1;
  }
  
  if (room_buf.exits[dir] == 0) {
    if (cur_plr->option_bits & 1) {
      if (cur_plr->x + dir_dx[dir] > 98 || cur_plr->x + dir_dx[dir] < -98 ||
          cur_plr->y + dir_dy[dir] > 98 || cur_plr->y + dir_dy[dir] < -98) {
        prf(str_0041a648);
        flush_starred_output(cur_user);
        return;
      }
      
      open_exits_to_new_place(cur_plr->x + dir_dx[dir],
                              cur_plr->y + dir_dy[dir],
                              cur_plr->year + dir_dyear[dir]);
      cur_plr->x += dir_dx[dir];
      cur_plr->y += dir_dy[dir];
      read_room_by_key(room_key_text(cur_plr->x, cur_plr->y, cur_plr->year));
    } else {
      send_game_message(cur_user, BLOCK);
    }
  }
  
  else if (room_buf.exits[dir] == 1 || room_buf.exits[dir] == 10) {
    

    if (place_is_dark(0) == 0 && (cur_plr->option_bits & 4) == 0) {
      show_red_message(SOLEFT, cur_plr, dir_names[dir]);
      broadcast_to_room(room_key_text(cur_plr->x, cur_plr->y, cur_plr->year),
                        cur_user, -1, 0);
    }
    
    cur_plr->x = cur_plr->x + dir_dx[dir];
    cur_plr->y = cur_plr->y + dir_dy[dir];
    cur_plr->year = cur_plr->year + dir_dyear[dir];
    
    if (cur_plr->x < -98 || cur_plr->x > 98 || cur_plr->y < -98 ||
        cur_plr->y > 98) {
      prf(str_0041a648);
      flush_starred_output(cur_user);
      cur_plr->x = cur_plr->x - dir_dx[dir];
      cur_plr->y = cur_plr->y - dir_dy[dir];
      cur_plr->year = cur_plr->year - dir_dyear[dir];
      return;
    }
    
    if (read_room_by_key(
            room_key_text(cur_plr->x, cur_plr->y, cur_plr->year)) == 0) {
      cur_plr->x = cur_plr->x - dir_dx[dir];
      cur_plr->y = cur_plr->y - dir_dy[dir];
      cur_plr->year = cur_plr->year - dir_dyear[dir];
      if (cur_user < nterms && cur_user > -1) {
        prf(str_0041a65e);
        prf(str_0041a694);
        outprf(usrnum);
      }
      return;
    }
    
    if (place_is_dark(0) == 0) {
      announce_light_lit();
    }
    slide_map_grid(dir_dx[dir], dir_dy[dir]);
    if ((cur_plr->option_bits & 1) == 0 &&
        sameas(room_buf.allowed_name, str_0041a65d) == 0 &&
        sameas(cur_plr->key0, room_buf.allowed_name) == 0) {
      send_game_message(cur_user, STRUCK);
      cur_plr->x = cur_plr->x - dir_dx[dir];
      cur_plr->y = cur_plr->y - dir_dy[dir];
      cur_plr->year = cur_plr->year - dir_dyear[dir];
      slide_map_grid(-dir_dx[dir], -dir_dy[dir]);
      show_red_message(STRUCK2, cur_plr, dir_names[dir + sign]);
      broadcast_to_room(room_key_text(cur_plr->x, cur_plr->y, cur_plr->year),
                        cur_user, -1, 0);
      return;
    }
    
    if (place_is_dark(0) == 0 && (cur_plr->option_bits & 4) == 0) {
      show_red_message(ARRIVE, cur_plr, dir_names[dir + sign]);
      broadcast_to_room(room_key_text(cur_plr->x, cur_plr->y, cur_plr->year),
                        cur_user, -1, 3);
    } else {
      show_red_message(FOOTCL);
      broadcast_to_room(room_key_text(cur_plr->x, cur_plr->y, cur_plr->year),
                        cur_user, -1, 0);
    }
    
    if (cur_user < line_count) {
      look_around();
    }
  }
  
  else if (room_buf.exits[dir] == 2) {
    send_game_message(cur_user, CANWI);
  } else if (room_buf.exits[dir] > 10 && room_buf.exits[dir] < 20) {
    send_game_message(cur_user, CANDO);
  } else if (room_buf.exits[dir] > 19) {
    send_game_message(cur_user, CANFO);
  }
}
