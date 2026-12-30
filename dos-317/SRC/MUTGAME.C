/***************************************************************************
 *                                                                         *
 *   MUTGAME.C                                                             *
 *                                                                         *
 *   Mutants!, the game commands: look, move, status, shops, combat and    *
 *   the lists of inventory and items.  This is the only part of the       *
 *   game that uses floating point.                                        *
 *                                                                         *
 **************************************************************************/

#include "gcomm.h"
#include "majorbbs.h"
#include "mutants.h"
#include "mjwmutx.h"

static void describe_place(void);
static void fix_cost_quote(void);
static int buy_credits(void);
static int buy_ions(void);
static long shop_sell_price(int amount, int item);

/*
The file's variables (data segment 14, offsets 0000 to 119E; the literals of
the code start at 119F).  None has an initialiser; Borland C++ 5.0 lays them
out in order of declaration (BC++ 3.1, which built 3.15, did the reverse).
Four blocks cover the whole range: for each of the two lists a table of
1,000 counts and a 255-byte text buffer.
*/

/*
How many times list_inventory has met each item number while it builds the
list of the inventory (one word per item number of the slots +0x3C of the
player record; cleared for the item_count items at the start of
list_inventory).
*/
int inv_counts[1000]; /* 14:0000 */

/*
Text of the list that list_inventory builds for the "inv" command: the item
names of the inventory, each followed by its count in parentheses when it is
more than one and by ", " (the last separator becomes a full stop).
list_inventory clears it with setmem first.
*/
char inv_text[255]; /* 14:07D0 */

/*
How many times list_room_items has met each item number while it builds the
list of items (one word per item, item number from the item slots of room_buf;
cleared for the item_count items at the start).  1,000 words fill the 2,000
bytes between the two buffers (the next variable starts there).
*/
int room_item_counts[1000]; /* 14:08D0 */

/*
Text of the list that list_room_items builds for the "items" command: the item
names of the six item slots of room_buf, each followed by its count in
parentheses when it is more than one and by ", " (the last separator becomes a
full stop). list_room_items clears it with setmem first.
*/
char items_text[255]; /* 14:10A0 */

/*
The movement command: "n", "north", "e", "east", "s", "south", "w" and
"west" all run this routine, and the word the player typed (word_buf) tells
it which way to go.  The direction number (0 to 3 for north, south, east
and west, from direction_from_word) indexes three tables of steps in the
shared data: x at dir_dx, y at dir_dy and the year at dir_dyear.  Every
position is kept between -98 and 98 on the x and y axes.

A player who is too heavy to move (flag 0x40 of the flags +0xE0 of the
player record) is told so.  Otherwise the exit word of the room record
in that direction (+0x0E of the room, indexed by the direction) decides:
  0        no ordinary exit; a player with flag 1 (walks through walls) goes
           anyway, and the rooms beyond are opened first; anybody else is
           told the way is blocked;
  1, 10    an ordinary exit: the others in the place see the player leave
           (unless the place is dark or the player has flag 4, the
           invisibility), the position changes and the new room is read
           from MJWMUTR.  If there is no such room the position is put
           back and the player is told so; otherwise the map slides, and
           the arrival is described and announced (a player may be struck
           back from a private place if neither the name of the owner nor
           the place's own name fits);
  2        text 0x387, 11 to 19 text 0x388, 20 and above text 0x389: the
           way is closed for other reasons.
Original address: 4:0000.
*/
void move_player(void) /* move the player one step              */
{
  int dir;  /* direction number, 0 to 3              */
  int sign; /* -1 for south and west, else 1         */

  /* too heavy to move */
  if (cur_plr->option_bits & 0x40) {
    send_game_message(cur_user, ENCUMB2);
    return;
  }
  /* which way: sign steps from the direction to the opposite name of
     the table (south and west back to north and east), the one the
     arrival text shows */
  dir = direction_from_word(word_buf);
  sign = 1;
  if (dir == 1 || dir == 3) {
    sign = -1;
  }
  /* no ordinary exit: only a player with flag 1 may walk on */
  if (room_buf.exits[dir] == 0) {
    if (cur_plr->option_bits & 1) {
      if (cur_plr->x + dir_dx[dir] > 98 || cur_plr->x + dir_dx[dir] < -98 ||
          cur_plr->y + dir_dy[dir] > 98 || cur_plr->y + dir_dy[dir] < -98) {
        prf("You get thrown back!\r");
        flush_starred_output(cur_user);
        return;
      }
      /* open the rooms beyond, then step (the year stays) */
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
  /* an ordinary exit */
  else if (room_buf.exits[dir] == 1 || room_buf.exits[dir] == 10) {
    /* the others see the player leave (not in the dark, and not
       when invisible) */
    if (place_is_dark(0) == 0 && (cur_plr->option_bits & 4) == 0) {
      show_red_message(SOLEFT, cur_plr, dir_names[dir]);
      broadcast_to_room(room_key_text(cur_plr->x, cur_plr->y, cur_plr->year),
                        cur_user, -1, 0);
    }
    /* take the step */
    cur_plr->x = cur_plr->x + dir_dx[dir];
    cur_plr->y = cur_plr->y + dir_dy[dir];
    cur_plr->year = cur_plr->year + dir_dyear[dir];
    /* off the edge of the world: put the player back */
    if (cur_plr->x < -98 || cur_plr->x > 98 || cur_plr->y < -98 ||
        cur_plr->y > 98) {
      prf("You get thrown back!\r");
      flush_starred_output(cur_user);
      cur_plr->x = cur_plr->x - dir_dx[dir];
      cur_plr->y = cur_plr->y - dir_dy[dir];
      cur_plr->year = cur_plr->year - dir_dyear[dir];
      return;
    }
    /* no such room: step back and, for a user in the game, say so */
    if (read_room_by_key(
            room_key_text(cur_plr->x, cur_plr->y, cur_plr->year)) == 0) {
      cur_plr->x = cur_plr->x - dir_dx[dir];
      cur_plr->y = cur_plr->y - dir_dy[dir];
      cur_plr->year = cur_plr->year - dir_dyear[dir];
      if (cur_user < nterms && cur_user > -1) {
        prf("***\rA magical force strikes you "
            "and throws you back!\r");
        prf("***\rYou get the feeling you should leave.\r");
        outprf(usrnum);
      }
      return;
    }
    /* the new place: light, map and who may enter */
    if (place_is_dark(0) == 0) {
      announce_light_lit();
    }
    slide_map_grid(dir_dx[dir], dir_dy[dir]);
    if ((cur_plr->option_bits & 1) == 0 &&
        sameas(room_buf.allowed_name, "") == 0 &&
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
    /* the others see the player arrive */
    if (place_is_dark(0) == 0 && (cur_plr->option_bits & 4) == 0) {
      show_red_message(ARRIVE, cur_plr, dir_names[dir + sign]);
      broadcast_to_room(room_key_text(cur_plr->x, cur_plr->y, cur_plr->year),
                        cur_user, -1, 3);
    } else {
      show_red_message(FOOTCL);
      broadcast_to_room(room_key_text(cur_plr->x, cur_plr->y, cur_plr->year),
                        cur_user, -1, 0);
    }
    /* show the new place (the "look" command) */
    if (cur_user < line_count) {
      look_around();
    }
  }
  /* the way is closed for other reasons */
  else if (room_buf.exits[dir] == 2) {
    send_game_message(cur_user, CANWI);
  } else if (room_buf.exits[dir] > 10 && room_buf.exits[dir] < 20) {
    send_game_message(cur_user, CANDO);
  } else if (room_buf.exits[dir] > 19) {
    send_game_message(cur_user, CANFO);
  }
}

/*
The "map" command: draws the player's small map of the places seen.  The
map is a block of 9 by 9 characters kept per user (map_grids, ten text rows
of ten characters), shown with north at the top, the player at the centre
("Y") and a key for the letters.  Only a user number below the number of
players the map was allocated for (line_count) gets one.
Original address: 4:0832.
*/
void show_map(void) /* show the player's map                 */
{
  int col, row; /* column and line of the map shown      */

  /* only a real user has a map */
  if (cur_user < line_count) {
    /* the compass heading, then the nine lines of the map */
    prf("\r       NORTH\r");
    for (row = 0; row < 9; row++) {
      for (col = 0; col < 9; col++) {
        /* the player stands in the middle of the map */
        if (row == 4 && col == 4) {
          prf("Y ");
        } else {
          prf("%c ", (unsigned char)map_grids[cur_user][col][row]);
        }
      }
      prf("\r");
    }
    /* the legend of the map symbols, then send the output */
    prf("\rm-maintenance shop\rt-trading center\r#-roadway\r");
    flush_starred_output(cur_user);
  }
}

/*
The "quit" and "exit" commands: the player leaves the game.  Not allowed
while the character is in combat (+0xD8 of the player record above 0).
When this user is the one that runs the monster clock (poll_user) the clock
is stopped and handed to the next user who is in the game (state word
+0xD6 equal to 2); then the character is saved, put into state 3 (gone),
the user's menu state is set to 3 and everybody hears that the character
has dematerialized.
Original address: 4:08FA.
*/
void quit_game(void) /* the player leaves the game           */
{
  char text[256];
  int i;

  /* find the record of the player who quits */
  cur_user = usrnum;
  progress_mark = 39;
  cur_plr = find_user_record(cur_user);
  /* no leaving in the middle of a fight */
  if (cur_plr->fight_time > 0) {
    send_game_message(cur_user, CNTINCOM);
    return;
  }
  /* if this user drives the monster clock, hand it on to the next player in
     the game */
  if (usrnum == poll_user) {
    stop_polling(usrnum);
    poll_user = -1;
    progress_mark = 40;
    for (i = 0; i < nterms; i++) {
      if (find_user_record(i)->state == 2 && usrnum != i) {
        poll_user = i;
        begin_polling(poll_user, monster_clock_timer);
        i = nterms;
      }
    }
  }
  /* stop the prompt, save the character and mark it as gone */
  btupmt(usrnum, 0);
  save_player_record();
  cur_plr->state = 3;
  usrptr->substt = 3;
  /* tell everybody that the character has left */
  sprintf(text, "%s %s has just dematerialized from this world.",
          class_tab[cur_plr->class_num].title, cur_plr);
  send_telepathic_blurb(text);
}

/*
The "look" command.  What it shows depends on what the player typed after
the word (word_buf) and on the place:
  - a dark place (place_is_dark) only gets the message TOODARK;
  - a user with the module's own word count num_words equal to 1 gets the
    plain description of the place (describe_place) and nothing more;
  - the name of a player or monster in the place: that one is looked at
    (class and level, how hurt it is, and what it carries in its first
    item slot); the others in the place see the player look;
  - the name of something held (find_held_item, an item slot of the player
    record): a weapon (item kind 0) or an armour (kind 2) is described by
    its condition, a scroll-like kind 3 and a kind 1 (a creature's remains)
    and a kind 5 (a spell) by their own message; the condition of a weapon
    or armour above 100 means it is magical (condition minus 100 is its
    plus);
  - a direction word: the player peeks into the next place, if there is
    one and the way is an ordinary exit, by stepping there for the
    duration of the description (look_ahead is set to 1 meanwhile), then
    stepping back; the others see the look both ways.
Original address: 4:0A9B.
*/
void look_around(void) /* look                                  */
{
  int who;  /* user or monster number, then the item
               slot of the player record             */
  int dir;  /* direction number, 0 to 3              */
  int sign; /* -1 for south and west, else 1         */

  read_room_by_key(room_key_text(cur_plr->x, cur_plr->y, cur_plr->year));
  /* nothing can be seen in the dark */
  if (place_is_dark(0) == 1) {
    send_game_message(cur_user, TOODARK);
  } else {
    /* the plain description only */
    if (num_words == 1) {
      describe_place();
      return;
    }
    /* looking at a player or monster */
    if ((who = find_player_here(&word_buf[200])) > -1) {
      progress_mark = 41;
      show_red_message(ULOOKA, cur_plr, find_user_record(who));
      broadcast_to_room(room_key_text(cur_plr->x, cur_plr->y, cur_plr->year),
                        who, cur_user, 0);
      send_game_message(who, LOOKU, cur_plr);
      /* class and level: a user's class name comes from the class
         table, a monster's name from the monster file */
      if (who < line_count) {
        send_game_message(cur_user, ITSPL,
                          spr("%d", find_user_record(who)->level),
                          class_tab[find_user_record(who)->class_num].title);
      } else {
        send_game_message(cur_user, ITSPL,
                          spr("%d", find_user_record(who)->level),
                          monster_table[find_user_record(who)->class_num].key1);
      }
      /* how hurt: hit points (+0x26) against the maximum (+0x28) */
      if (find_user_record(who)->hit_points ==
          find_user_record(who)->max_hit_points) {
        send_game_message(cur_user, GOODHE, find_user_record(who));
      }
      /* the steps: a quarter, a third and a half of the maximum
         lost */
      else if (find_user_record(who)->max_hit_points -
                   (find_user_record(who)->max_hit_points / 4) <
               find_user_record(who)->hit_points) {
        send_game_message(cur_user, HEAL20, find_user_record(who));
      } else if (find_user_record(who)->max_hit_points -
                     find_user_record(who)->max_hit_points / 3 <
                 find_user_record(who)->hit_points) {
        send_game_message(cur_user, HEAL40, find_user_record(who));
      } else if (find_user_record(who)->max_hit_points -
                     (find_user_record(who)->max_hit_points / 2) <
                 find_user_record(who)->hit_points) {
        send_game_message(cur_user, HEAL60, find_user_record(who));
      } else {
        send_game_message(cur_user, HEAL80, find_user_record(who));
      }
      /* what it carries in its first item slot */
      if (find_user_record(who)->items[0] > -1) {
        send_game_message(cur_user, PLCAR, find_user_record(who),
                          item_table[find_user_record(who)->items[0]].key1);
      }
    }
    /* looking at something held */
    else if (find_held_item(&word_buf[200], 2) > -1) {
      /* the item slot again (the test above only looked) */
      who = find_held_item(&word_buf[200], 2);
      /* kind 3 */
      if (item_table[cur_plr->items[who]].item_type == 3) {
        send_game_message(cur_user, STBL, item_table[cur_plr->items[who]].key1,
                          spr("%d", cur_plr->item_extra[who]));
      }
      /* a weapon: its condition (+0x50 of the player record) */
      else if (item_table[cur_plr->items[who]].item_type == 0) {
        if (cur_plr->item_extra[who] > 100) {
          send_game_message(cur_user, MAGICAL,
                            item_table[cur_plr->items[who]].key1,
                            spr("%d", cur_plr->item_extra[who] - 100),
                            item_table[cur_plr->items[who]].key1);
        } else {
          /* worn out above 90, 70, 50, 30 and 10 in turn */
          prf("The %s ", item_table[cur_plr->items[who]].key1);
          if (cur_plr->item_extra[who] > 90) {
            show_red_message(VERSH);
          } else if (cur_plr->item_extra[who] > 70) {
            show_red_message(SOMSH);
          } else if (cur_plr->item_extra[who] > 50) {
            show_red_message(SOBAT);
          } else if (cur_plr->item_extra[who] > 30) {
            show_red_message(SOCHI);
          } else if (cur_plr->item_extra[who] > 10) {
            show_red_message(SODUL);
          } else {
            show_red_message(SOUSE);
          }
          flush_starred_output(cur_user);
        }
      }
      /* an armour: the same with its own messages */
      else if (item_table[cur_plr->items[who]].item_type == 2) {
        if (cur_plr->item_extra[who] > 100) {
          send_game_message(cur_user, MAGICAL,
                            item_table[cur_plr->items[who]].key1,
                            spr("%d", cur_plr->item_extra[who] - 100),
                            item_table[cur_plr->items[who]].key1);
        } else {
          /* the armour's wear, on the same steps */
          show_red_message(ARMIS);
          if (cur_plr->item_extra[who] > 90) {
            show_red_message(AREXC);
          } else if (cur_plr->item_extra[who] > 70) {
            show_red_message(ARGOO);
          } else if (cur_plr->item_extra[who] > 50) {
            show_red_message(ARBAT);
          } else if (cur_plr->item_extra[who] > 30) {
            show_red_message(ARCHI);
          } else if (cur_plr->item_extra[who] > 10) {
            show_red_message(ARDAM);
          } else {
            show_red_message(ARFAL);
          }
          flush_starred_output(cur_user);
        }
      }
      /* kind 1: a creature's remains, the number 111 is a human */
      else if (item_table[cur_plr->items[who]].item_type == 1) {
        if (cur_plr->item_extra[who] == 111) {
          send_game_message(cur_user, BONES, "a human");
        } else {
          sprintf(
              msg_text, "%s%s",
              article_for_word(monster_table[cur_plr->item_extra[who]].key1, 1),
              monster_table[cur_plr->item_extra[who]].key1);
          send_game_message(cur_user, BONES, msg_text);
        }
      }
      /* kind 5: a spell (the held number indexes the spell table) */
      else if (item_table[cur_plr->items[who]].item_type == 5) {
        send_game_message(
            cur_user, SCROLLID,
            article_for_word(spell_tab[cur_plr->item_extra[who]].name, 1),
            spell_tab[cur_plr->item_extra[who]].name);
      } else {
        send_game_message(cur_user, LOOKL,
                          item_table[cur_plr->items[who]].key1);
      }
    }
    /* looking in a direction */
    else {
      dir = direction_from_word(&word_buf[200]);
      if (dir > -1) {
        sign = 1;
        if (dir == 1 || dir == 3) {
          sign = -1;
        }
        /* the next place must exist and be an ordinary exit */
        if (read_room_by_key(room_key_text(
                cur_plr->x + dir_dx[dir], cur_plr->y + dir_dy[dir],
                cur_plr->year + dir_dyear[dir])) == 1) {
          if (room_buf.exits[dir + sign] == 1 ||
              room_buf.exits[dir + sign] == 10) {
            /* step there for the description */
            cur_plr->x = cur_plr->x + dir_dx[dir];
            cur_plr->y = cur_plr->y + dir_dy[dir];
            cur_plr->year = cur_plr->year + dir_dyear[dir];
            look_ahead = 1;
            prf("You're looking %s...\r", dir_names[dir]);
            flush_starred_output(cur_user);
            describe_place();
            look_ahead = 0;
            show_red_message(PEER, cur_plr, dir_names[dir + sign]);
            broadcast_to_room(
                room_key_text(cur_plr->x, cur_plr->y, cur_plr->year), cur_user,
                -1, 0);
            /* and back */
            cur_plr->x = cur_plr->x - dir_dx[dir];
            cur_plr->y = cur_plr->y - dir_dy[dir];
            cur_plr->year = cur_plr->year - dir_dyear[dir];
            show_red_message(LOOKT, cur_plr, dir_names[dir]);
            broadcast_to_room(
                room_key_text(cur_plr->x, cur_plr->y, cur_plr->year), cur_user,
                -1, 0);
          } else {
            send_game_message(cur_user, CANSEE);
          }
        } else {
          send_game_message(cur_user, CANSEE);
        }
      } else {
        send_game_message(cur_user, CANSEEW, &word_buf[200]);
      }
    }
  }
}

/*
The plain description of the player's place (used by "look" and by the
look in a direction): the street address of the room (+0x5E of the room
record) in red, the compass position (x east, y north) in green, and for
each of the four directions a line with the direction name and what lies
that way, from the exit word of the room record (+0x0E, indexed by the
direction): 10 open gate, 2 wall of ice, 11 to 19 closed gate, 20 and
above ion force field, 1 area continues.  Then the others in the place
and the items on the floor are listed (list_room_items, scan_place_occupants).
Original address: 4:1620.
*/
static void describe_place(void) /* describe the place                    */
{
  int i; /* direction number, 0 to 3              */

  /* the street address of the place, in red */
  sprintf(msg_text, "%s%s\r", "\x1b[1;31m", room_buf.street);
  prf("%s", msg_text);
  /* the compass position, in green */
  sprintf(msg_text, "%sCompass: (%dE : %dN)\r", "\x1b[1;32m", cur_plr->x,
          cur_plr->y);
  prf("%s", msg_text);
  /* one line per direction; a direction without an exit says nothing */
  for (i = 0; i < 4; i++) {
    if (room_buf.exits[i] == 10) {
      sprintf(msg_text, "%s%-6s- %sopen gate.\r", "\x1b[1;33m", dir_names[i],
              "\x1b[1;36m");
    } else if (room_buf.exits[i] == 2) {
      sprintf(msg_text, "%s%-6s- %swall of ice.\r", "\x1b[1;33m", dir_names[i],
              "\x1b[1;36m");
    } else if (room_buf.exits[i] > 10 && room_buf.exits[i] < 20) {
      sprintf(msg_text, "%s%-6s- %sclosed gate.\r", "\x1b[1;33m", dir_names[i],
              "\x1b[1;36m");
    } else if (room_buf.exits[i] > 19) {
      sprintf(msg_text, "%s%-6s- %sion force field.\r", "\x1b[1;33m",
              dir_names[i], "\x1b[1;36m");
    } else if (room_buf.exits[i] == 1) {
      sprintf(msg_text, "%s%-6s- %sarea continues.\r", "\x1b[1;33m",
              dir_names[i], "\x1b[1;36m");
    }
    if (room_buf.exits[i] > 0) {
      prf("%s", msg_text);
    }
  }
  /* then who is here and what lies on the floor */
  flush_starred_output(cur_user);
  list_room_items();
  scan_place_occupants();
}

/*
The scan of the place the player stands in (called when the player arrives
in a place and by the "who" command; word_buf holds the word typed).  It
walks the user numbers of the player's year (the year record, the
words +0x320 and the count +0x4B0) and sorts the others (never the player,
cur_user, and nobody invisible, flag 4 of +0xE0) by the state word +0xD6:
  - 2, in the same place (+0x20 and +0x22 equal): kept in a list of at most
    99 numbers (users, and monsters, whose numbers lie above nterms);
  - -5 and -4 (an egg, -4 one that is hatching), in the same place: only
    counted;
  - 2, one step north, south, east or west of the player, where the room
    record has an ordinary exit that way (+0x0E, 1 to 10): the direction name
    is added to a text, once per direction (the "shadows"). It then prints "A,
    B and C are here with you." (or "is here.") and, for the "who" command,
    makes the menu buttons and shows or announces the look around; the shadows
    ("You see shadows to the north, east."), and the eggs follow.  Last, for a
    visible player (num_words equal to 1), each monster of the list that has
    no fight partner or an invalid one is, with the chance given by a word of
    option_val (index 13), put on the attack list with the player as its
    partner, and the player is told "name class: cry, name!". progress_mark
    gets 42 to 44 before three of the steps, which looks like a trace of where
    the routine was.
Original address: 4:181B.
*/
void scan_place_occupants(void) /* who is here, and shadows next door    */
{
  int eggs;            /* eggs in the place                     */
  int hatching;        /* of these, eggs that are hatching      */
  int i;               /* index of the user in the year record  */
  int count;           /* users and monsters in list[]          */
  int j;               /* direction number, 0 to 3              */
  int flag;            /* 1 once somebody has been attacked     */
  int seen[4];         /* 1 once a direction has been named     */
  int limit;           /* how many user numbers the year holds  */
  struct mutpl_rec* p; /* the user looked at                    */
  int list[100];       /* user numbers in the player's place    */
  char name[16];       /* first 11 letters of a name, a button  */
  char text[100];      /* the direction names for SHADO         */

  count = 0;
  eggs = 0;
  hatching = 0;
  setmem(text, 100, 0);
  for (j = 0; j < 4; j++) {
    seen[j] = 0;
  }
  limit = find_year_record(cur_plr->year)->count;
  for (i = 0; i < limit; i++) {
    if (count > 98) {
      break;
    }
    progress_mark = 42;
    p = find_user_record(find_year_record(cur_plr->year)->users[i]);
    /* not the player itself */
    if (find_year_record(cur_plr->year)->users[i] != cur_user) {
      /* a user in the normal state, or an egg */
      if (p->state == 2 || p->state == -5 || p->state == -4) {
        /* not invisible (flag 4, +0xE0) */
        if ((p->option_bits & 4) == 0) {
          if (cur_plr->x == p->x && cur_plr->y == p->y) {
            /* in the same place */
            if (p->state == 2) {
              list[count] = find_year_record(cur_plr->year)->users[i];
              count++;
            } else if (p->state == -5 || p->state == -4) {
              eggs++;
              if (p->state == -4) {
                hatching++;
              }
            }
          } else {
            /* maybe in the place next door */
            for (j = 0; j < 4; j++) {
              if (seen[j] == 0 && room_buf.exits[j] > 0 &&
                  room_buf.exits[j] < 11 && p->x - dir_dx[j] == cur_plr->x &&
                  p->y - dir_dy[j] == cur_plr->y && p->state == 2) {
                strcat(text, dir_names[j]);
                strcat(text, ", ");
                seen[j] = 1;
              }
            }
          }
        }
      }
    }
  }
  if (count > 0) {
    /* the buttons of the "who" command start afresh */
    if (sameas(word_buf, "who") && cur_user < line_count) {
      clear_menu_buttons();
    }
    for (i = 0; i < count; i++) {
      if (count < 10 && sameas(word_buf, "who") && cur_user < line_count) {
        progress_mark = 43;
        strncpy(name, find_user_record(list[i])->key0, 12);
        name[11] = 0;
        add_menu_button(name);
      }
      progress_mark = 44;
      prf("%s", find_user_record(list[i]));
      if (count - 1 > i) {
        prf(", ");
      } else {
        prf(" ");
      }
      if (count - 2 == i && count > 1) {
        prf("and ");
      }
    }
    if (count > 1) {
      prf("are here with you.\r");
    } else {
      prf("is here.\r");
    }
    flush_starred_output(cur_user);
  }
  if (sameas(word_buf, "who")) {
    blank_menu_buttons();
    if (count == 0) {
      send_game_message(cur_user, LOONO);
    }
    show_red_message(LOOW, cur_plr);
    broadcast_to_room(room_key_text(cur_plr->x, cur_plr->y, cur_plr->year),
                      cur_user, -1, 0);
  }
  /* the shadows seen in the places next door */
  if (text[0] != 0 && look_ahead == 0) {
    text[strlen(text) - 2] = 0;
    send_game_message(cur_user, SHADO, " to the ", text);
  }
  /* the eggs */
  if (eggs == 1) {
    if (hatching != 0) {
      send_game_message(cur_user, EGG1H);
    } else {
      send_game_message(cur_user, EGG1);
    }
  } else if (eggs > 1) {
    send_game_message(cur_user, EGGS, spr("%d", eggs), spr("%d", hatching));
  }
  /* a visible player, alone in the "1" mode, may be seen and attacked */
  if ((cur_plr->option_bits & 4) == 0) {
    flag = 0;
    if (num_words == 1 && count > 0) {
      for (i = 0; i < count; i++) {
        if (random_below(option_val[13]) == 0) {
          if (find_user_record(list[i])->opponent == -1 ||
              find_user_record(list[i])->opponent > nterms) {
            if (list[i] > nterms - 1) {
              flag = 1;
              add_to_attack_list(list[i]);
              find_user_record(list[i])->opponent = cur_user;
              if (i > 0) {
                prf("***\r");
              }
              prf("%s ", find_user_record(list[i]));
              prf("%ss: ", monster_table[find_user_record(list[i])->class_num]
                               .talk_verb);
              prf("%s, ", monster_table[find_user_record(list[i])->class_num]
                              .battle_phrase);
              prf("%s!\r", cur_plr);
            }
          }
        }
      }
      if (flag == 1) {
        broadcast_to_room(room_key_text(cur_plr->x, cur_plr->y, cur_plr->year),
                          -1, -1, 4);
      }
    }
  }
}

/*
The status screen of the player (the "status" command, and the first part of
the "inventory" one): name and class, exhaustion, the six scores, hit points,
whether poisoned, experience, level, riblets and ions, the armour worn and the
armour class, the opponent or the summoned partner, the spell readied and the
year.  Ends by listing the inventory (list_inventory), whose call is the last
statement.  Colours: "\e[1;33m" yellow for the values,
"\e[1;36m" cyan for the labels.
Original address: 4:1F88.
*/
void show_status_screen(void) /* status screen                         */
{
  progress_mark = 45;
  prf("\r");
  /* name and class name (the class table class_tab, 0x34 per class) */
  prf("%sName: %s%s / %s\r", "\x1b[1;36m", "\x1b[1;33m", cur_plr,
      class_tab[cur_plr->class_num].title);
  /* exhaustion (+0xCA of the player record) */
  prf("%sExhaustion    : %s%-3d%\r", "\x1b[1;36m", "\x1b[1;33m",
      cur_plr->exhaustion);
  /* the six scores, +0x30 to +0x3A (see the labels) */
  prf("%sStr: %s%-3d    %sInt: %s%-3d   %sWis: %s%-3d\r", "\x1b[1;36m",
      "\x1b[1;33m", cur_plr->strength, "\x1b[1;36m", "\x1b[1;33m",
      cur_plr->intelligence, "\x1b[1;36m", "\x1b[1;33m", cur_plr->wisdom);
  prf("%sDex: %s%-3d    %sCon: %s%-3d   %sCha: %s%-3d\r", "\x1b[1;36m",
      "\x1b[1;33m", cur_plr->dexterity, "\x1b[1;36m", "\x1b[1;33m",
      cur_plr->constitution, "\x1b[1;36m", "\x1b[1;33m", cur_plr->charisma);
  /* hit points now (+0x26) and the maximum (+0x28) */
  prf("%sHit Points    %s: %-3d / %-3d", "\x1b[1;36m", "\x1b[1;33m",
      cur_plr->hit_points, cur_plr->max_hit_points);
  /* poisoned: the word +0x9A is not zero */
  if (cur_plr->poison > 0) {
    prf(" %sPOISONED!", "\x1b[1;31m");
  }
  prf("\r");
  /* experience (the long +0x2C) and level (+0x2A) */
  prf("%sExp. Points   : %s%-7s %sLevel: %s%-3d\r", "\x1b[1;36m", "\x1b[1;33m",
      spr("%ld", cur_plr->experience), "\x1b[1;33m", "\x1b[1;33m",
      cur_plr->level);
  /* riblets (the long +0x90) and ions (the long +0x94) */
  prf("%sRiblets       : %s%-7s\r", "\x1b[1;36m", "\x1b[1;33m",
      spr("%ld", cur_plr->riblets));
  prf("%sIons          : %s%-7s\r", "\x1b[1;36m", "\x1b[1;33m",
      spr("%ld", cur_plr->ions));
  /* the armour worn (item number +0x8C, -1 for none) */
  prf("%sWearing Armor : ", "\x1b[1;36m");
  if (cur_plr->armour_item > -1) {
    prf("%s%s ", "\x1b[1;33m", item_table[cur_plr->armour_item].key1);
  } else {
    prf("%sNothing.", "\x1b[1;33m");
  }
  prf(" %sArmour Class: %s%-3d\r", "\x1b[1;36m", "\x1b[1;33m",
      armour_rating_of_user(cur_user));
  /* the opponent (user number +0xDC, -1 for none); +0xD4 of that user
     is 0 for an opponent and not 0 for a summoned partner */
  if (cur_plr->opponent > -1) {
    if (find_user_record(cur_plr->opponent)->summoned == 0) {
      prf("%sReady to Combat: %s%-30s\r", "\x1b[1;36m", "\x1b[1;33m",
          find_user_record(cur_plr->opponent));
    } else {
      prf("%sSUMMONED       : %s%-30s\r", "\x1b[1;36m", "\x1b[1;33m",
          find_user_record(cur_plr->opponent));
    }
  } else {
    prf("%sReady to Combat: %sNO ONE\r", "\x1b[1;36m", "\x1b[1;33m");
  }
  prf("%sReadied Spell  : %s", "\x1b[1;36m", "\x1b[1;33m");
  show_memorized_spell();
  /* the year number +0x24 as a calendar year: 2000 plus 100 each */
  prf("%sYear A.D.      : %s%d\r", "\x1b[1;36m", "\x1b[1;33m",
      cur_plr->year * 100 + 2000);
  prf("\r");
  list_inventory();
}

/*
The "inv" command: the names of the ten item slots of the player
(+0x3C of the player record, -1 for an empty slot), each followed by its
count in parentheses when the same item was listed before, and by ", ";
the last separator becomes a full stop, and an empty inventory reads
"Nothing.".  The text is built in inv_text.  The table of counts in
inv_counts (one word per item number, as many as item_count) is cleared first.
For the "inv" word it also fills the menu buttons (the first 11 letters of
each item name) and, for a visible player in a lit place, the others see
the player look in the pack.
Original address: 4:2336.
*/
void list_inventory(void) /* list the inventory                    */
{
  int i;         /* item slot, or table index             */
  int found;     /* 1 once an item has been listed        */
  char name[16]; /* first 11 letters of an item name      */

  setmem(inv_text, 255, 0);
  for (i = 0; item_count > i; i++) {
    inv_counts[i] = 0;
  }
  show_red_message(INV, "\x1b[1;33m", spr("%d", cur_plr->load));
  if (sameas(word_buf, "inv") && cur_user < line_count) {
    clear_menu_buttons();
  }
  found = 0;
  for (i = 0; i < 10; i++) {
    if (cur_plr->items[i] > -1) {
      strcat(inv_text, item_table[cur_plr->items[i]].key1);
      if (sameas(word_buf, "inv") && cur_user < line_count) {
        stzcpy(name, item_table[cur_plr->items[i]].key1, 12);
        name[11] = 0;
        add_menu_button(name);
      }
      if (inv_counts[cur_plr->items[i]] > 0) {
        strcat(inv_text, spr(" (%d)", inv_counts[cur_plr->items[i]]));
      }
      strcat(inv_text, ", ");
      inv_counts[cur_plr->items[i]]++;
      found = 1;
    }
  }
  if (sameas(word_buf, "inv") && cur_user < line_count) {
    blank_menu_buttons();
  }
  if (found == 0) {
    strcat(inv_text, "Nothing.");
  } else {
    /* the last ", " becomes a full stop */
    i = strlen(inv_text) - 2;
    inv_text[i] = '.';
    inv_text[i + 1] = 0;
  }
  /* (sic) the colour is printed after the text */
  prf("%s%s\r", inv_text, "\x1b[1;36m");
  flush_starred_output(cur_user);
  /* a visible player in a lit place is seen going through the pack */
  if (sameas(word_buf, "inv") && place_is_dark(0) == 0 &&
      (cur_plr->option_bits & 4) == 0) {
    show_red_message(SUP, cur_plr, cur_plr->sex == 0 ? "his" : "her");
    broadcast_to_room(room_key_text(cur_plr->x, cur_plr->y, cur_plr->year),
                      cur_user, -1, 0);
  }
}

/*
The "items" list (the items lying in the place the player stands in).  The
text is built in items_text: the item numbers of the six slots at +0x1E of the
room record (room_buf; -1 for an empty slot), each name with its article ("a
sword") unless it ends in "s", followed by its count in parentheses when the
same item was listed before, and by ", "; the last separator becomes a full
stop.  The table of counts in room_item_counts (one word per item number, as
many as item_count) is cleared first.  For the "items" word it also fills the
menu buttons (the first 11 letters of each item name).  The text is sent as
message GRO (an empty place says LONGR first); for the "items" word the player
is also shown PLLOO and the others in the place are told, without the player.
Original address: 4:268B.
*/
void list_room_items(void) /* list the items in the place           */
{
  int i;         /* item slot of the room, 0 to 5         */
  int found;     /* 1 once an item has been listed        */
  char name[16]; /* first 11 letters of an item name      */
  char text[30]; /* an item name, then its article        */

  setmem(items_text, 255, 0);
  found = 0;
  for (i = 0; item_count > i; i++) {
    room_item_counts[i] = 0;
  }
  if (sameas(word_buf, "items") && cur_user < line_count) {
    clear_menu_buttons();
  }
  for (i = 0; i < 6; i++) {
    if (room_buf.items[i] > -1) {
      strncpy(text, item_table[room_buf.items[i]].key1, 30);
      if (sameas(word_buf, "items") && cur_user < line_count) {
        strncpy(name, item_table[room_buf.items[i]].key1, 12);
        name[11] = 0;
        add_menu_button(name);
      }
      if (text[strlen(text) - 1] != 's') {
        strcat(items_text, article_for_word(text, 0));
      }
      strcat(items_text, text);
      if (room_item_counts[room_buf.items[i]] > 0) {
        strcat(items_text, spr(" (%d)", room_item_counts[room_buf.items[i]]));
      }
      strcat(items_text, ", ");
      room_item_counts[room_buf.items[i]]++;
      found = 1;
    }
  }
  if (sameas(word_buf, "items") && cur_user < line_count) {
    blank_menu_buttons();
  }
  if (found) {
    /* the last ", " becomes a full stop */
    items_text[strlen(items_text) - 2] = '.';
    send_game_message(cur_user, GRO, "\x1b[1;33m", "\x1b[1;36m", items_text);
  }
  if (sameas(word_buf, "items")) {
    if (found == 0) {
      send_game_message(cur_user, LONGR);
    }
    show_red_message(PLLOO, cur_plr);
    broadcast_to_room(room_key_text(cur_plr->x, cur_plr->y, cur_plr->year),
                      cur_user, -1, 0);
  }
}

/*
The "drop" command.  A word count below 2 answers "What?".  The item is looked
for among the ten the player carries, by the word typed after the command
(word_buf + 200, word 2); not found says NOTCAR with the word. The player is
told DROPI, and the others in the place see "Name dropped his/her item." (a
dark place or an invisible player, flag 4 of +0xE0, says HITGR instead of the
sentence) and are told by a broadcast.  The item goes into a free slot (-1) of
the six of the room record (room_buf, +0x1E item number, +0x2A its companion
word); when there is none, a slot is chosen at random and the item lying there
is swapped into the player's slot (the player is told IMA and IDI, or MENT in
the dark, and the others see it too).  The player's load (+0xCC) loses the
weight (+0x28 of the item) of the dropped item and gains that of the one taken
in exchange.  The room record is saved.  Last, when flag 0x40 of +0xE0 is set
(the player is encumbered) and the load has fallen under the limit (option_val
index 14 times the score +0x32), the flag is cleared.
Original address: 4:298E.
*/
void drop_item(void) /* drop an item into the place           */
{
  int j;     /* room slot being looked at             */
  int who;   /* slot of the item in the player's pack */
  int slot;  /* free room slot, or the random one     */
  int item;  /* item number that was lying there      */
  int extra; /* its companion word                    */

  if (num_words < 2) {
    reply_what();
    return;
  }
  who = find_held_item(&word_buf[200], 2);
  if (who > -1) {
    send_game_message(cur_user, DROPI, item_table[cur_plr->items[who]].key1);
    if (place_is_dark(0) == 0 && (cur_plr->option_bits & 4) == 0) {
      prf("%s dropped %s %s.\r", cur_plr, cur_plr->sex == 0 ? "his" : "her",
          item_table[cur_plr->items[who]].key1);
    } else {
      send_game_message(cur_user, HITGR);
    }
    broadcast_to_room(room_key_text(cur_plr->x, cur_plr->y, cur_plr->year),
                      cur_user, -1, 0);
    /* look for a free slot in the room */
    slot = -1;
    /* (the loop is ended by setting j past its limit) */
    for (j = 0; j < 6; j++) {
      if (room_buf.items[j] == -1) {
        slot = j;
        j = 6;
      }
    }
    if (slot == -1) {
      /* none: swap with a slot chosen at random */
      slot = random_below(6);
      if (place_is_dark(0) == 0) {
        send_game_message(
            cur_user, IMA,
            article_for_word(item_table[room_buf.items[slot]].key1, 0),
            item_table[room_buf.items[slot]].key1);
        show_red_message(IDI, item_table[room_buf.items[slot]].key1);
        broadcast_to_room(room_key_text(cur_plr->x, cur_plr->y, cur_plr->year),
                          cur_user, -1, 0);
      } else {
        send_game_message(cur_user, MENT, item_table[cur_plr->items[who]].key1);
      }
    }
    item = room_buf.items[slot];
    extra = room_buf.item_extra[slot];
    room_buf.items[slot] = cur_plr->items[who];
    room_buf.item_extra[slot] = cur_plr->item_extra[who];
    cur_plr->load -= item_table[cur_plr->items[who]].weight;
    save_room_record();
    cur_plr->items[who] = item;
    cur_plr->item_extra[who] = extra;
    if (item > -1) {
      cur_plr->load += item_table[cur_plr->items[who]].weight;
    }
    if ((cur_plr->option_bits & 64) != 0) {
      if (cur_plr->load < option_val[14] * cur_plr->strength) {
        cur_plr->option_bits &= ~64L;
      }
    }
  } else {
    send_game_message(cur_user, NOTCAR, &word_buf[200]);
  }
}

/*
The "get" command.  A word count below 2 answers "What?".  For the word
"egg" a user (a number below nterms) is told "Hey! Eggs are poisonous!"
and nothing else happens.  A dark place says TOODARK.  Otherwise the first
free slot (-1) of the ten the player carries is found and the item looked
for among the six in the room record (room_buf, +0x1E item number, +0x2A its
companion word) by the word typed after the command (word_buf + 200, word 2);
not found says NOI with the word.  An item whose weight (+0x28) is more than
ten times the player's score (+0x32), for a user whose score is under 60, is
too heavy: NOSTR.  With no free slot a slot is chosen at random and the
item lying there is swapped into the room (the player is told FESAC and the
others see OFES, or IMAP when the player is invisible, flag 4 of +0xE0, and
are told by a broadcast).  The player is told PIC (the others see HPIC, or
IDI for an invisible player) and a broadcast follows.  The load (+0xCC)
gains the weight of the item taken and loses that of the one put back, the
room slot receives the swapped item and the room record is saved.
Original address: 4:2DE8.
*/
void get_item(void) /* pick an item up from the place        */
{
  int slot;  /* free slot of the pack, or random one  */
  int ri;    /* slot of the item in the room record   */
  int item;  /* item number put back into the room    */
  int extra; /* its companion word                    */
  int j;     /* pack slot being looked at             */

  if (num_words < 2) {
    reply_what();
    return;
  }
  if (sameto(&word_buf[200], "egg")) {
    if (cur_user < nterms) {
      prf("Hey! Eggs are poisonous!\r");
      outprf(cur_user);
    }
    return;
  }
  if (place_is_dark(0) == 1) {
    send_game_message(cur_user, TOODARK);
    return;
  }
  /* look for a free slot in the pack */
  slot = -1;
  /* (the loop is ended by setting j past its limit) */
  for (j = 0; j < 10; j++) {
    if (cur_plr->items[j] == -1) {
      slot = j;
      j = 11;
    }
  }
  ri = find_room_item(&word_buf[200], 2);
  if (ri > -1) {
    item = -1;
    extra = -1;
    if (item_table[room_buf.items[ri]].weight > cur_plr->strength * 10 &&
        cur_user < line_count && cur_plr->strength < 60) {
      send_game_message(cur_user, NOSTR);
      return;
    }
    if (slot == -1) {
      /* the pack is full: swap with a slot chosen at random */
      slot = random_below(10);
      send_game_message(cur_user, FESAC, item_table[cur_plr->items[slot]].key1);
      if ((cur_plr->option_bits & 4) == 0) {
        show_red_message(
            OFES, article_for_word(item_table[cur_plr->items[slot]].key1, 0),
            item_table[cur_plr->items[slot]].key1, cur_plr);
      } else {
        show_red_message(
            IMAP, article_for_word(item_table[cur_plr->items[slot]].key1, 0),
            item_table[cur_plr->items[slot]].key1);
      }
      broadcast_to_room(room_key_text(cur_plr->x, cur_plr->y, cur_plr->year),
                        cur_user, -1, 0);
      item = cur_plr->items[slot];
      extra = cur_plr->item_extra[slot];
    }
    send_game_message(cur_user, PIC, item_table[room_buf.items[ri]].key1);
    if ((cur_plr->option_bits & 4) == 0) {
      show_red_message(HPIC, cur_plr, item_table[room_buf.items[ri]].key1);
    } else {
      show_red_message(IDI, item_table[room_buf.items[ri]].key1);
    }
    broadcast_to_room(room_key_text(cur_plr->x, cur_plr->y, cur_plr->year),
                      cur_user, -1, 0);
    if (room_buf.items[ri] > -1) {
      cur_plr->load += item_table[room_buf.items[ri]].weight;
    }
    cur_plr->items[slot] = room_buf.items[ri];
    cur_plr->item_extra[slot] = room_buf.item_extra[ri];
    if (item > -1) {
      /* (sic) the weight is looked up with the room slot
         number, not the item number that was put back */
      cur_plr->load -= item_table[ri].weight;
    }
    room_buf.items[ri] = item;
    room_buf.item_extra[ri] = extra;
    save_room_record();
  } else {
    send_game_message(cur_user, NOI, &word_buf[200]);
  }
}

/*
The "throw" command (the item, word_buf + 400, third word; the direction,
word_buf + 200, second word).  A word count below 3 answers "What?".  An item
not carried says NOTCAR with the direction word; a word that is not one of
north, south, east and west (direction_from_word) answers "What?".  The
player is told THRO and the others in the place see "Name throws his/her
item north." (HTHRO; not when the player is invisible, flag 4 of +0xE0, or
the place is dark).  The player's load (+0xCC) loses the weight (+0x28) of
the item.
The room it lands in is taken from the player's place (+0x20, +0x22, +0x24)
plus the step of the direction in the tables dir_dx, dir_dy and dir_dyear.
That key is used only when the exit of the room record in that direction
(+0x0E, indexed by the direction) is of kind 1 or 10; for any other kind
the key is the player's own place.  A room that is not the one loaded is
read first.  The item goes into a free slot (-1) of the six of the room
record (+0x1E item number, +0x2A its companion word); when there is none,
a slot is chosen at random and the item lying there is swapped into the
player's pack (the player is told IMA, the output is flushed, the others
see IDI unless the place is dark, and the load gains its weight).  The room
record is saved.  For an exit of kind 1 the room's others see LANDD with the
opposite direction name (the table dir_names at the direction plus or minus
one: south for north, north for south, west for east, east for west); for
any other kind the place sees LANDF, or HITGR in the dark.  The pack slot
takes the swapped item (or -1).  Last, when the load is at or below the
limit (option_val index 14 times the score +0x32) the flag 0x40 of +0xE0 (the
player is encumbered) is cleared.
Original address: 4:3319.
*/
void throw_item(void) /* throw an item to a neighbour place    */
{
  char key[10]; /* key of the room the item lands in     */
  int slot;     /* free room slot, or the random one     */
  int dir;      /* direction number, 0 to 3              */
  int delta;    /* +1 or -1: step to the opposite name   */
  int exit;     /* kind of exit (+0x0E of the room)      */
  int extra;    /* companion word of the swapped item    */
  int item;     /* item number swapped into the pack     */
  int who;      /* slot of the item in the player's pack */
  int j;        /* room slot being looked at             */

  if (num_words >= 3) {
    who = find_held_item(&word_buf[400], 3);
    if (who == -1) {
      send_game_message(cur_user, NOTCAR, &word_buf[200]);
    } else {
      strcpy(key, "0\0");
      dir = direction_from_word(&word_buf[200]);
      if (dir > -1) {
        send_game_message(cur_user, THRO, item_table[cur_plr->items[who]].key1,
                          dir_names[dir]);
        if ((cur_plr->option_bits & 4) == 0 && place_is_dark(0) == 0) {
          /* (sic) the item name is looked up with the pack
             slot number, not the item number */
          show_red_message(HTHRO, cur_plr, cur_plr->sex == 0 ? "his" : "her",
                           item_table[who].key1, dir_names[dir]);
          broadcast_to_room(
              room_key_text(cur_plr->x, cur_plr->y, cur_plr->year), cur_user,
              -1, 1);
        }
        cur_plr->load -= item_table[cur_plr->items[who]].weight;
        delta = 1;
        if (dir == 1 || dir == 3) {
          delta = -1;
        }
        exit = room_buf.exits[dir];
        strncpy(
            key,
            room_key_text(cur_plr->x + dir_dx[dir], cur_plr->y + dir_dy[dir],
                          cur_plr->year + dir_dyear[dir]),
            10);
        if (exit != 1 && exit != 10) {
          strncpy(key, room_key_text(cur_plr->x, cur_plr->y, cur_plr->year),
                  10);
        }
        if (sameas(room_key_text(cur_plr->x, cur_plr->y, cur_plr->year), key) ==
            0) {
          read_room_by_key(key);
        }
        /* look for a free slot in the room */
        slot = -1;
        /* (the loop is ended by setting j past its limit) */
        for (j = 0; j < 6; j++) {
          if (room_buf.items[j] == -1) {
            slot = j;
            j = 7;
          }
        }
        item = -1;
        extra = -1;
        if (slot == -1) {
          /* none: swap with a slot chosen at random */
          slot = random_below(6);
          send_game_message(
              cur_user, IMA,
              article_for_word(item_table[room_buf.items[slot]].key1, 0),
              item_table[room_buf.items[slot]].key1);
          flush_starred_output(cur_user);
          if (place_is_dark(0) == 0) {
            show_red_message(IDI, item_table[room_buf.items[slot]].key1);
            broadcast_to_room(key, cur_user, -1, 0);
          }
          item = room_buf.items[slot];
          extra = room_buf.item_extra[slot];
          cur_plr->load += item_table[item].weight;
        }
        room_buf.items[slot] = cur_plr->items[who];
        room_buf.item_extra[slot] = cur_plr->item_extra[who];
        save_room_record();
        if (exit == 1) {
          if (place_is_dark(0) == 0) {
            show_red_message(LANDD, item_table[cur_plr->items[who]].key1,
                             dir_names[dir + delta]);
            broadcast_to_room(key, cur_user, -1, 1);
          }
        } else {
          if (place_is_dark(0) == 0) {
            show_red_message(LANDF, item_table[cur_plr->items[who]].key1);
          } else {
            show_red_message(HITGR);
          }
          broadcast_to_room(
              room_key_text(cur_plr->x, cur_plr->y, cur_plr->year), -1, -1, 1);
        }
        cur_plr->items[who] = item;
        cur_plr->item_extra[who] = extra;
        if (cur_plr->load <= option_val[14] * cur_plr->strength &&
            (cur_plr->option_bits & 64) != 0) {
          cur_plr->option_bits &= ~64L;
        }
      } else {
        reply_what();
      }
    }
  } else {
    reply_what();
  }
}

/*
The "combat" command: the player starts a fight with a user or a monster (the
word typed after the command, word_buf + 200, names the target).
progress_mark is set to 46 first, as the other routines do before their steps
(a trace of where the routine was).  A word count below 2 answers
"What?". A dark place says TOODARK; no one of that name in the place says NOI
with the word; the player themselves say CANTCOY.  For a user (the player's
number below the monsters', line_count) who is at the target's number or
below, the levels decide: a target whose level (+0x2A) plus the limit
option_val index 40 is still under the player's refuses with PICKLIT, one
whose level minus the limit is over the player's refuses with PICKBIG, unless
the player's class (class_tab, +0x2E) has the word set.  Otherwise the target
is stored as the player's fight partner (+0xDC).  A monster (number above
nterms-1) is put on the attack list and prints "The name class: cry, target!"
to the place and tells the place it is no longer frozen or confused.  An
invisible player (flag 4 of +0xE0) becomes visible.  The three messages RCOM1
(to the player, with the target's name), RCOM2 (to the target, with the
player) and RCOM3 (to the others, with both) announce the challenge, and the
place is told by a broadcast that leaves out the player and the target.
Original address: 4:3978.
*/
void start_combat(void) /* challenge a user or monster to fight  */
{
  int who; /* user number of the target             */

  progress_mark = 46;
  /* the target must be named, and be somebody else */
  if (num_words < 2) {
    reply_what();
    return;
  }
  if (place_is_dark(0) == 1) {
    send_game_message(cur_user, TOODARK);
    return;
  }
  who = find_player_here(&word_buf[200]);
  if (who == -1) {
    send_game_message(cur_user, NOI, &word_buf[200]);
    return;
  }
  if (cur_user == who) {
    send_game_message(cur_user, CANTCOY);
    return;
  }
  /* a user fighting a user: the levels must be close enough */
  if (line_count > who && cur_user < line_count) {
    if (find_user_record(who)->level + option_val[40] < cur_plr->level) {
      if (class_tab[cur_plr->class_num].level_kill_exempt == 0) {
        send_game_message(cur_user, PICKLIT);
        return;
      }
    } else if (find_user_record(who)->level - option_val[40] > cur_plr->level) {
      if (class_tab[cur_plr->class_num].level_kill_exempt == 0) {
        send_game_message(cur_user, PICKBIG);
        return;
      }
    }
  }
  /* the target becomes the player's fight partner (+0xDC) */
  cur_plr->opponent = who;
  /* a monster (number above nterms-1) joins the attack list */
  if (cur_user > nterms - 1) {
    add_to_attack_list(cur_user);
    prf("The %s %ss: %s, %s!\r", cur_plr,
        monster_table[cur_plr->class_num].talk_verb,
        monster_table[cur_plr->class_num].battle_phrase,
        find_user_record(cur_plr->opponent));
    broadcast_to_room(room_key_text(cur_plr->x, cur_plr->y, cur_plr->year),
                      cur_user, -1, 4);
    monster_freed_confused(cur_user);
  }
  /* an invisible player shows again; then announce the challenge */
  if ((cur_plr->option_bits & 4) != 0) {
    end_spell_invisibility();
  }
  send_game_message(cur_user, RCOM1, find_user_record(cur_plr->opponent));
  send_game_message(who, RCOM2, cur_plr);
  show_red_message(RCOM3, cur_plr, find_user_record(cur_plr->opponent));
  broadcast_to_room(room_key_text(cur_plr->x, cur_plr->y, cur_plr->year),
                    cur_user, who, 0);
}

/*
The attack command, also the words hit, kick, punch, slap and the like of the
command table (the word typed after it, word_buf + 200, names the target;
word_buf itself is the command word, shown in its -ing form). progress_mark is
set to 50 first (a trace of where the routine was). A dark place
says TOODARK.  With a word count of 1 the target is the fight partner the
player already has (+0xDC; none says NOTRC); otherwise it is the word typed,
cut to 19 letters.  Nobody of that name in the place says NOI (with the
partner's name or the word), or COMWHO / WNH.  The player cannot attack
themselves (CANTCOY).  For a user (below the monsters' numbers, line_count)
the levels decide, as in the challenge command start_combat: PICKLIT or
PICKBIG unless the player's class (class_tab, +0x2E) has the word set.  An
invisible player (flag 4 of +0xE0) becomes visible.  roll_attack_figure
decides with the target number and -1 whether the attack goes on: on 1 the
player (MIS2), the target (MIS3) and the others (MIS4, then a broadcast to the
place, without the player and the target) are told, a monster target is freed
from confusion and hit_with_weapon strikes; otherwise the player (UMIS), the
others (HMIS and a broadcast) and the target (YMIS) are told that it failed.
Original address: 4:3CD0.
*/
void attack_target(void) /* attack a user or monster              */
{
  int who;       /* user number of the target             */
  char name[30]; /* the target's name, cut to 19 letters  */

  progress_mark = 50;
  /* find the target: the fight partner, or the word typed */
  if (place_is_dark(0) == 1) {
    send_game_message(cur_user, TOODARK);
    return;
  }
  if (num_words == 1) {
    if (cur_plr->opponent > -1) {
      strncpy(name, find_user_record(cur_plr->opponent)->key0, 30);
    } else {
      send_game_message(cur_user, NOTRC);
      return;
    }
  } else {
    strncpy(name, &word_buf[200], 30);
  }
  name[19] = 0;
  /* nobody of that name here */
  who = find_player_here(name);
  if (who == -1) {
    if (num_words == 1) {
      if (cur_plr->opponent > -1) {
        send_game_message(cur_user, NOI, find_user_record(cur_plr->opponent));
      } else {
        send_game_message(cur_user, COMWHO);
      }
    } else {
      send_game_message(cur_user, WNH, &word_buf[200]);
    }
    return;
  }
  /* not oneself; a user must be near the player's level */
  if (sameas(find_user_record(who)->key0, cur_plr->key0)) {
    send_game_message(cur_user, CANTCOY);
    return;
  }
  /* a user target must lie within the level window of the attacker */
  if (line_count > who) {
    if (find_user_record(who)->level + option_val[40] < cur_plr->level) {
      if (class_tab[cur_plr->class_num].level_kill_exempt == 0) {
        send_game_message(cur_user, PICKLIT);
        return;
      }
    } else if (find_user_record(who)->level - option_val[40] > cur_plr->level) {
      if (class_tab[cur_plr->class_num].level_kill_exempt == 0) {
        send_game_message(cur_user, PICKBIG);
        return;
      }
    }
  }
  /* attacking ends the attacker's invisibility */
  if ((cur_plr->option_bits & 4) != 0) {
    end_spell_invisibility();
  }
  /* the attack roll decides whether the blow is struck */
  if (roll_attack_figure(who, -1) == 1) {
    send_game_message(cur_user, MIS2, ing_form_of_word(word_buf),
                      find_user_record(who));
    send_game_message(who, MIS3, cur_plr, ing_form_of_word(word_buf));
    show_red_message(MIS4, cur_plr, ing_form_of_word(word_buf),
                     find_user_record(who));
    broadcast_to_room(room_key_text(cur_plr->x, cur_plr->y, cur_plr->year),
                      cur_user, who, 5);
    /* a monster target stops being frozen or confused */
    if (line_count - 1 < who) {
      monster_freed_confused(who);
    }
    hit_with_weapon(cur_user, who, -1);
  } else {
    /* the roll failed: tell the three parties */
    send_game_message(cur_user, UMIS);
    show_red_message(HMIS, cur_plr, ing_form_of_word(word_buf),
                     find_user_record(who));
    broadcast_to_room(room_key_text(cur_plr->x, cur_plr->y, cur_plr->year),
                      cur_user, who, 0);
    send_game_message(who, YMIS, cur_plr, ing_form_of_word(word_buf));
  }
}

/*
The "give" command: gives gold to another player in the place.  progress_mark
is set to 52 first (a trace of where the routine was).  A word count
below 3 answers "What?".  The second word (word_buf + 200) names the player
(nobody of that name in the place says WNH with the word); the third word
(word_buf + 400) is the amount, read with atol; a negative amount answers
"What?" (sic: zero is accepted).  A player who has less gold (+0x90) than the
amount is told ONLH with how much he or she has.  Otherwise the amount leaves
the player's gold and is added to the target's, the target is told GGIV (who
gave it and how much) and the player UGGIV (to whom and how much).
Original address: 4:40C9.
*/
void give_gold(void) /* give gold to another player           */
{
  int who;       /* user number of the receiver           */
  long amount;   /* the amount typed as third word        */
  char name[30]; /* the name typed as second word         */

  progress_mark = 52;
  if (num_words < 3) {
    reply_what();
  } else {
    strncpy(name, &word_buf[200], 30);
    who = find_player_here(name);
    if (who == -1) {
      send_game_message(cur_user, WNH, &word_buf[200]);
    } else {
      amount = atol(&word_buf[400]);
      if (amount < 0) {
        reply_what();
      } else {
        /* the player's gold, +0x90 */
        if (cur_plr->riblets < amount) {
          send_game_message(cur_user, ONLH, spr("%ld", cur_plr->riblets));
        } else {
          cur_plr->riblets -= amount;
          find_user_record(who)->riblets += amount;
          send_game_message(who, GGIV, cur_plr, spr("%ld", amount));
          send_game_message(cur_user, UGGIV, find_user_record(who),
                            spr("%ld", amount));
        }
      }
    }
  }
}

/*
The "wield" command: strikes the fight partner (+0xDC) with an item that the
player carries (the second word, word_buf + 200).  progress_mark is set to 53
first (a trace of where the routine was).  A word count below 2
answers "What?".  A dark place says TOODARK.  Without a fight partner in the
place the player is told NOTRC or WHN (the partner's name); an item that is
not carried says NOTCAR.  For a user (below the monsters' numbers, line_count)
three tests turn the blow away: the item is too heavy (its +0x28 above five
times the score +0x32; NSTRW), the player is encumbered (flag 0x40 of +0xE0;
TOEN) or exhausted (+0xCA above 99; TOEX).  An invisible player (flag 4 of
+0xE0) becomes visible.  roll_attack_figure decides with the target number and
the pack slot whether the blow lands.  If it does, the player (PLHIT), the
target (WHHIT) and the others (ALHIT, then a broadcast to the place, without
the player and the target) are told, a monster target is freed from confusion,
the exhaustion (+0xCA) grows by what the item weighs more than the score +0x38
(but not above 100) and hit_with_weapon strikes; otherwise the player (DODGE),
the target (MISS5) and the others (MISS6 and a broadcast) are told that it
failed.
Original address: 4:4251.
*/
void wield_item(void) /* strike with a carried item            */
{
  int who;  /* user number of the target             */
  int slot; /* pack slot of the item                 */
  int more; /* how much the item outweighs +0x38     */

  progress_mark = 53;
  if (num_words < 2) {
    reply_what();
    return;
  }
  if (place_is_dark(0) == 1) {
    send_game_message(cur_user, TOODARK);
    return;
  }
  /* the target is the fight partner, if he or she is here */
  if (cur_plr->opponent > -1) {
    who = find_player_here(find_user_record(cur_plr->opponent)->key0);
  } else {
    who = -1;
  }
  if (who > -1) {
    slot = find_held_item(&word_buf[200], 2);
    if (slot > -1) {
      if (item_table[cur_plr->items[slot]].weight > cur_plr->strength * 5 &&
          cur_user < line_count) {
        send_game_message(cur_user, NSTRW);
      } else if ((cur_plr->option_bits & 64) != 0 && cur_user < line_count) {
        send_game_message(cur_user, TOEN);
      } else if (cur_plr->exhaustion > 99 && cur_user < line_count) {
        send_game_message(cur_user, TOEX);
      } else {
        /* invisibility ends; the roll decides */
        if ((cur_plr->option_bits & 4) != 0) {
          end_spell_invisibility();
        }
        if (roll_attack_figure(who, slot) == 1) {
          /* a hit: tell the three parties */
          send_game_message(cur_user, PLHIT, find_user_record(who),
                            item_table[cur_plr->items[slot]].key1);
          send_game_message(who, WHHIT, cur_plr,
                            cur_plr->sex == 0 ? "his" : "her",
                            item_table[cur_plr->items[slot]].key1);
          show_red_message(ALHIT, cur_plr, find_user_record(who),
                           cur_plr->sex == 0 ? "his" : "her",
                           item_table[cur_plr->items[slot]].key1);
          broadcast_to_room(
              room_key_text(cur_plr->x, cur_plr->y, cur_plr->year), cur_user,
              who, 5);
          /* a monster target stops being confused */
          if (line_count - 1 < who) {
            monster_freed_confused(who);
          }
          /* the blow tires the player (+0xCA, 100 at most) */
          more =
              item_table[cur_plr->items[slot]].weight - cur_plr->constitution;
          if (more > 0) {
            cur_plr->exhaustion += more;
          }
          if (cur_plr->exhaustion > 100) {
            cur_plr->exhaustion = 100;
          }
          hit_with_weapon(cur_user, who, slot);
        } else {
          /* a miss: tell the three parties */
          send_game_message(cur_user, DODGE, find_user_record(who));
          send_game_message(who, MISS5, cur_plr,
                            cur_plr->sex == 0 ? "his" : "her",
                            item_table[cur_plr->items[slot]].key1);
          show_red_message(MISS6, cur_plr, find_user_record(who),
                           cur_plr->sex == 0 ? "his" : "her",
                           item_table[cur_plr->items[slot]].key1);
          broadcast_to_room(
              room_key_text(cur_plr->x, cur_plr->y, cur_plr->year), cur_user,
              who, 0);
        }
      }
    } else {
      /* the item is not carried */
      send_game_message(cur_user, NOTCAR, &word_buf[200]);
    }
  } else if (cur_plr->opponent > -1) {
    send_game_message(cur_user, WHN, find_user_record(cur_plr->opponent));
  } else {
    send_game_message(cur_user, NOTRC);
  }
}

/*
The "list" command: lists the spells the player knows.  progress_mark is set to
54 first (a trace of where the routine was).  The twenty words at
+0x64 of the player record hold the numbers of the known spells (-1 =
none); each is printed with its name and the number of points by which its
level (+0x1E of the spell table spell_tab) is above the player's score +0x30
(never below zero), three to a line.  The first one is introduced by TRIO;
a player who knows none is told TRII.
Original address: 4:4791.
*/
void list_known_spells(void) /* list the spells the player knows      */
{
  int i;     /* spell slot, 0 to 19                   */
  int found; /* 1 once a spell has been printed       */
  int col;   /* spells printed on this line           */
  int lack;  /* levels above the player's score       */

  progress_mark = 54;
  found = 0;
  col = 0;
  for (i = 0; i < 20; i++) {
    if (cur_plr->known_spells[i] > -1) {
      if (found == 0) {
        show_red_message(TRIO);
      }
      lack = spell_tab[cur_plr->known_spells[i]].memorize_time -
             cur_plr->intelligence;
      if (lack < 0) {
        lack = 0;
      }
      prf("%-20s: %-3d ", spell_tab[cur_plr->known_spells[i]].name, lack);
      found = 1;
      col++;
      if (col > 2) {
        prf("\r");
        col = 0;
      }
    }
  }
  if (found == 0) {
    show_red_message(TRII);
  } else if (found == 1) {
    prf("\r");
  }
  flush_starred_output(cur_user);
}

/*
The "wear" command: puts on a piece of armour the player carries (the second
word, word_buf + 200).  progress_mark is set to 55 first (a trace of where the
routine was).  A word count below 2 answers "What?"; an item not
carried says NOTCAR; an item that is not armour (kind 2 at +0x1C of the item
record) says NOTAR.  An armour heavier (+0x28) than ten times the score +0x32
cannot be put on by a user with a score below 60: the player is told so with
prf and outprf.  The piece of armour already worn (+0x8C, its condition +0x8E)
is taken off first: its weight leaves the load (+0xCC), the player is told
REAR, the others REARA (a broadcast to the place without the player).  The new
piece moves from the pack slot to +0x8C with its condition (+0x50 of the slot)
to +0x8E; the slot takes the old piece and its condition, or -1 when nothing
was worn.  Its weight leaves the load, the player is told PUTAR and the others
PUTARA (and a broadcast).
Original address: 4:48A7.
*/
void wear_armour(void) /* put on a piece of armour              */
{
  int slot;    /* pack slot of the armour               */
  int old;     /* the armour worn before, -1 = none     */
  int oldcond; /* its condition                         */

  progress_mark = 55;
  if (num_words < 2) {
    reply_what();
    return;
  }
  slot = find_held_item(&word_buf[200], 2);
  if (slot == -1) {
    send_game_message(cur_user, NOTCAR, &word_buf[200]);
    return;
  }
  old = -1;
  oldcond = -1;
  if (item_table[cur_plr->items[slot]].item_type != 2) {
    send_game_message(cur_user, NOTAR);
    return;
  }
  /* too heavy for a weak user */
  if (item_table[cur_plr->items[slot]].weight > cur_plr->strength * 10 &&
      cur_user < line_count && cur_plr->strength < 60) {
    prf("You don't have the strength to put that on!\r");
    outprf(cur_user);
    return;
  }
  /* take off the armour worn now (+0x8C) */
  if (cur_plr->armour_item > -1) {
    old = cur_plr->armour_item;
    oldcond = cur_plr->armour_condition;
    cur_plr->load = cur_plr->load + item_table[old].weight;
    send_game_message(cur_user, REAR, item_table[old].key1);
    show_red_message(REARA, cur_plr, cur_plr->sex == 0 ? "his" : "her",
                     item_table[old].key1);
    broadcast_to_room(room_key_text(cur_plr->x, cur_plr->y, cur_plr->year),
                      cur_user, -1, 0);
  }
  /* the new piece goes on; the slot takes the old one */
  cur_plr->armour_item = cur_plr->items[slot];
  cur_plr->armour_condition = cur_plr->item_extra[slot];
  if (old == -1) {
    cur_plr->items[slot] = -1;
    cur_plr->item_extra[slot] = -1;
  } else {
    cur_plr->items[slot] = old;
    cur_plr->item_extra[slot] = oldcond;
  }
  cur_plr->load = cur_plr->load - item_table[cur_plr->armour_item].weight;
  send_game_message(cur_user, PUTAR, item_table[cur_plr->armour_item].key1);
  show_red_message(PUTARA, cur_plr, cur_plr->sex == 0 ? "his" : "her",
                   item_table[cur_plr->armour_item].key1);
  broadcast_to_room(room_key_text(cur_plr->x, cur_plr->y, cur_plr->year),
                    cur_user, -1, 0);
}

/*
The "remove" command: takes off the armour worn (+0x8C of the player record,
its condition +0x8E).  progress_mark is set to 56 first (a trace of where the
routine was).  Nothing worn says NOTARM.  A free pack slot (-1 in
the ten words at +0x3C; the first one found) is looked for; without one the
player is told TOENT.  Otherwise the player is told REMAR, the others REMARA
(and a broadcast to the place without the player), the armour's weight (+0x28)
is added to the load (+0xCC), the armour and its condition move into the free
slot (+0x3C and +0x50) and +0x8C and +0x8E become -1.
Original address: 4:4CED.
*/
void remove_armour(void) /* take off the armour worn              */
{
  int slot; /* the first free pack slot, -1 = none   */
  int j;    /* pack slot being looked at             */

  progress_mark = 56;
  if (cur_plr->armour_item > -1) {
    /* look for the first free pack slot */
    slot = -1;
    for (j = 0; j < 10; j++) {
      if (cur_plr->items[j] == -1) {
        slot = j;
        j = 10;
      }
    }
    if (slot > -1) {
      /* tell the player and the others, then move the armour */
      send_game_message(cur_user, REMAR, item_table[cur_plr->armour_item].key1);
      show_red_message(REMARA, cur_plr, cur_plr->sex == 0 ? "his" : "her",
                       item_table[cur_plr->armour_item].key1);
      broadcast_to_room(room_key_text(cur_plr->x, cur_plr->y, cur_plr->year),
                        cur_user, -1, 0);
      cur_plr->load = cur_plr->load + item_table[cur_plr->armour_item].weight;
      cur_plr->items[slot] = cur_plr->armour_item;
      cur_plr->item_extra[slot] = cur_plr->armour_condition;
      cur_plr->armour_item = -1;
      cur_plr->armour_condition = -1;
    } else {
      send_game_message(cur_user, TOENT);
    }
  } else {
    /* nothing is worn */
    send_game_message(cur_user, NOTARM);
  }
}

/*
The "sell" command (the second word, word_buf + 200, is the item or the word
"store").  progress_mark is set to 57 first (a trace of where the routine
was).  A word count below 2 answers "What?". With the word "store" (three
words needed): the shop (a record of MJWMUTS) is looked up by the player's
place; when its name (+0x0A) is the player's own name, the third word is the
new sale price of the place (+0x88 of the shop record).  A negative price or
one of more than eight digits is refused. The player collects the shop's
takings (+0x80 of the shop record, added to the player's gold +0x90, YOUSELL
tells how much), the room record gets the street address "FOR SALE BY OWNER $
price" (+0x5E), its state +0x18 becomes 2 and it is saved.  Any other player,
or a place without a shop, is told NOTYERS. Otherwise the player sells an item
to the shop: the room record must be a shop (+0x18 equal to 1, else NOTRADE),
the item must be carried (NOTCAR), the shop record needs a free slot of its
twenty (+0x28, -1 = free; OVS when none).  The price is the value of the item
(item_price) plus the shop's percentage (shop_price_percent); a price below 1
says DONTWANT and a price above the shop's takings says CANTAFF.  The item
leaves the player (his load +0xCC loses its weight +0x28), the player is told
SOLD, gets the price and the shop keeps the item (+0x28 and its companion word
+0x50).  Except for the "Village Shop" the shop's takings lose the price, and
the owner is told "X sold one of your stores a Y for $ n!"
(tell_player_or_store).
Original address: 4:4EFF.
*/
void sell_item(void) /* "sell": put a store up or sell an item */
{
  int slot;       /* pack slot of the item                 */
  int free;       /* free slot of the shop                 */
  long price;     /* what the shop pays                    */
  char text[200]; /* the message to the owner              */
  int j;          /* search index                          */

  progress_mark = 57;
  if (num_words < 2) {
    reply_what();
    return;
  }
  if (sameas(&word_buf[200], "store")) {
    if (num_words < 3) {
      reply_what();
      return;
    }
    /* the shop of this place, if its owner is the player */
    dfaSetBlk(shop_file);
    if (dfaQuery(room_key_text(cur_plr->x, cur_plr->y, cur_plr->year), 0, 55)) {
      dfaGetAbs(&shop_buf, dfaAbs(), 0);
      if (sameas(shop_buf.key1, cur_plr->key0)) {
        /* the price is the third word */
        if (atol(&word_buf[400]) < 0) {
          prf("Mutant Players have been known to explode "
              "by doing that!\r");
          flush_starred_output(cur_user);
          return;
        } else if (strlen(&word_buf[400]) > 8) {
          /* more than eight digits */
          prf("A little expensive,don't you think?\r");
          flush_starred_output(cur_user);
          return;
        } else {
          /* the new price, the takings go to the owner */
          shop_buf.sale_price = atol(&word_buf[400]);
          cur_plr->riblets = cur_plr->riblets + shop_buf.safe_riblets;
          send_game_message(cur_user, YOUSELL,
                            spr("%ld", shop_buf.safe_riblets));
          shop_buf.safe_riblets = 0;
          dfaUpdate(&shop_buf);
          /* the room is advertised as for sale */
          dfaSetBlk(room_file);
          setmem(room_buf.street, 50, 0);
          sprintf(room_buf.street, "FOR SALE BY OWNER $ %ld",
                  shop_buf.sale_price);
          room_buf.sale_state = 2;
          save_room_record();
        }
      } else {
        send_game_message(cur_user, NOTYERS);
        return;
      }
    } else {
      send_game_message(cur_user, NOTYERS);
      return;
    }
  } else {
    /* selling an item: the place must be a shop (room state +0x18) */
    if (room_buf.sale_state != 1) {
      send_game_message(cur_user, NOTRADE);
      return;
    }
    slot = find_held_item(&word_buf[200], 2);
    if (slot > -1) {
      dfaSetBlk(shop_file);
      if (dfaQuery(room_key_text(cur_plr->x, cur_plr->y, cur_plr->year), 0,
                   55)) {
        dfaGetAbs(&shop_buf, dfaAbs(), 0);
        /* a free slot of the shop */
        free = -1;
        for (j = 0; j < 20; j++) {
          if (shop_buf.items[j] == -1) {
            free = j;
            j = 20;
          }
        }
      }
      if (free > -1) {
        /* the value of the item plus the shop's percentage */
        price = item_price(cur_plr->item_extra[slot], cur_plr->items[slot]);
        price = price + price * shop_price_percent(0) / 100;
        if (price < 1) {
          send_game_message(cur_user, DONTWANT);
        } else if (shop_buf.safe_riblets < price) {
          send_game_message(cur_user, CANTAFF);
        } else {
          /* the item leaves the player (the load, +0xCC, falls) */
          cur_plr->load -= item_table[cur_plr->items[slot]].weight;
          send_game_message(cur_user, SOLD,
                            item_table[cur_plr->items[slot]].key1,
                            spr("%ld", price));
          cur_plr->riblets = cur_plr->riblets + price;
          /* the shop keeps the item (+0x28) and its companion word
             (+0x50), and pays from its takings (+0x80) except the
             Village Shop, which never runs out */
          shop_buf.items[free] = cur_plr->items[slot];
          shop_buf.item_extra[free] = cur_plr->item_extra[slot];
          if (sameas(shop_buf.key1, "Village Shop") == 0) {
            shop_buf.safe_riblets = shop_buf.safe_riblets - price;
          }
          dfaUpdate(&shop_buf);
          cur_plr->items[slot] = -1;
          cur_plr->item_extra[slot] = -1;
          /* the owner is told what was sold to the store */
          setmem(text, 200, 0);
          sprintf(text, "%s sold one of your stores a %s for $ %ld!",
                  cur_plr->key0, item_table[shop_buf.items[free]].key1, price);
          tell_player_or_store(shop_buf.key1, text, -10L);
        }
      } else {
        send_game_message(cur_user, OVS);
      }
    } else {
      send_game_message(cur_user, NOTCAR, &word_buf[200]);
    }
  }
}

/*
The "appraise" command (the item is the second word, word_buf + 200): what the
shop would pay. progress_mark is set to 58 first.  A word count below 2
answers "What?".  In a place whose state +0x1A is 1 the routine at
fix_cost_quote answers instead.  In a place that is not a shop (+0x18 not 1)
the player is told NOTRADE, an item that is not carried says NOTCAR.  The
offer is the item's value (item_price) plus the shop's percentage; below 1 the
shop says WONOT, otherwise the player is told APPR with the item name and the
offer.
Original address: 4:552E.
*/
void appraise_item(void) /* what a shop would pay for an item     */
{
  int slot;   /* pack slot of the item                 */
  long price; /* what the shop would pay               */

  progress_mark = 58;
  if (num_words < 2) {
    reply_what();
    return;
  }
  /* in a place whose state +0x1A is 1 the repair quote answers */
  if (room_buf.maint_center == 1) {
    fix_cost_quote();
    return;
  }
  /* only a shop (room state +0x18 equal to 1) buys */
  if (room_buf.sale_state != 1) {
    send_game_message(cur_user, NOTRADE);
    return;
  }
  slot = find_held_item(&word_buf[200], 2);
  if (slot > -1) {
    /* the offer: value of the item plus the shop's percentage */
    price = item_price(cur_plr->item_extra[slot], cur_plr->items[slot]);
    price = price + price * shop_price_percent(0) / 100;
    if (price < 1) {
      send_game_message(cur_user, WONOT);
      return;
    }
    send_game_message(cur_user, APPR, item_table[cur_plr->items[slot]].key1,
                      spr("%ld", price));
  } else {
    send_game_message(cur_user, NOTCAR, &word_buf[200]);
  }
}

/*
What a repair would cost (called by the command at appraise_item and used by no
other code).  progress_mark is set to 59 first.  A word count below 2 answers
"What?".  A place whose state +0x1A is not above 0 says NOTRADE; an item
that is not carried says NOTCAR (the item word is margv[1]); an item that
is not damaged (its condition +0x50 not above 0) says CANTFIX.  The cost is
the damage (the condition of the item +0x1E less the one carried) times
+0x24 of the item; a cost of 0 or less says NOCOST, otherwise COSTS tells
the price.
Original address: 4:56A3.
*/
static void fix_cost_quote(void) /* what a repair would cost              */
{
  int slot;  /* pack slot of the item                 */
  long cost; /* price of the repair                   */

  progress_mark = 59;
  if (num_words < 2) {
    reply_what();
    return;
  }
  /* repairs are done only where the place state +0x1A is above 0 */
  if (room_buf.maint_center > 0) {
    slot = find_held_item(margv[1], 2);
    if (slot > -1) {
      /* only a damaged item (condition +0x50 above 0) is quoted */
      if (cur_plr->item_extra[slot] > 0) {
        /* damage (full condition +0x1E less the carried one)
           times the item's +0x24 */
        cost = (item_table[cur_plr->items[slot]].statistic -
                cur_plr->item_extra[slot]) *
               item_table[cur_plr->items[slot]].repair_cost;
        /* nothing to pay: say so, else tell the price */
        if (cost < 1) {
          send_game_message(cur_user, NOCOST,
                            item_table[cur_plr->items[slot]].key1);
        } else {
          send_game_message(cur_user, COSTS, spr("%ld", cost));
        }
      } else {
        send_game_message(cur_user, CANTFIX);
      }
    } else {
      send_game_message(cur_user, NOTCAR, &word_buf[200]);
    }
  } else {
    send_game_message(cur_user, NOTRADE);
  }
}

/*
The "repair" command (the item, word_buf + 200).  progress_mark is set to 60
first.  A word count below 2 answers "What?"; a place whose state +0x1A is
not above 0 says NOTRADE, an item not carried NOTCAR, an item that is not
damaged (condition +0x50 not above 0) CANTFIX.  The price is the damage
(item condition +0x1E less the one carried) times +0x24 of the item.  A
player who has less gold (+0x90) than that is told NOGOLD with the price; a
price of 0 or less says NOCOST.  Otherwise FIXED tells the price, the gold
is paid and the item is back to its full condition.
Original address: 4:5852.
*/
void fix_item(void) /* repair a carried item                 */
{
  int slot;  /* pack slot of the item                 */
  long cost; /* price of the repair                   */

  progress_mark = 60;
  if (num_words < 2) {
    reply_what();
    return;
  }
  /* repairs are done only where the place state +0x1A is above 0 */
  if (room_buf.maint_center > 0) {
    slot = find_held_item(&word_buf[200], 2);
    if (slot > -1) {
      /* only a damaged item (condition +0x50 above 0) is fixed */
      if (cur_plr->item_extra[slot] > 0) {
        /* damage (full condition +0x1E less the carried one)
           times the item's +0x24 */
        cost = (item_table[cur_plr->items[slot]].statistic -
                cur_plr->item_extra[slot]) *
               item_table[cur_plr->items[slot]].repair_cost;
        /* the player must have the gold (+0x90) */
        if (cur_plr->riblets >= cost) {
          if (cost <= 0) {
            send_game_message(cur_user, NOCOST,
                              item_table[cur_plr->items[slot]].key1);
          } else {
            /* pay and restore the full condition */
            send_game_message(cur_user, FIXED, spr("%ld", cost),
                              item_table[cur_plr->items[slot]].key1);
            cur_plr->riblets = cur_plr->riblets - cost;
            cur_plr->item_extra[slot] =
                item_table[cur_plr->items[slot]].statistic;
          }
        } else {
          send_game_message(cur_user, NOGOLD, spr("%ld", cost));
        }
      } else {
        send_game_message(cur_user, CANTFIX);
      }
    } else {
      send_game_message(cur_user, NOTCAR, &word_buf[200]);
    }
  } else {
    send_game_message(cur_user, NOTRADE);
  }
}

/*
The "buy" command.  progress_mark is set to 61 first (a trace of where the
routine was).  With two or more words the second word (word_buf +
200) picks the job: "credits" calls the routine at buy_credits, "ions" the
routine at buy_ions and "store" buys the shop of the place; a word count below
2 or any other word goes on to the shop's items. "buy store": the place must
be for sale (room state +0x18 equal to 2, else NOSALE).  The price is the
shop's +0x88; the player's gold (+0x90) must cover it (else NOGOLD2).  The
price comes off the gold, a shop that is not the "Village Shop" is told of the
sale and the old owner is paid the price (tell_player_or_store), the shop
takes the player's name as its new owner (+0x0A), the room state becomes 1 and
its street address (+0x5E) reads "STORE OWNED BY name".  The player is told
BUYSTR. Otherwise the place must be a shop (state 1; a place for sale answers
"What?", any other place NOTRADE).  With a number from 1 to 20 as the second
word the player buys that item of the shop's twenty slots (+0x28, -1 = empty;
its companion word +0x50): the price is shop_sell_price of the slot; an empty
slot or a bad number says NOTSELL, too little gold NOGOLD, no free slot in the
pack (the ten words at +0x3C of the player) NOROOM.  The item moves into the
pack (its weight, +0x28 of the item record, is added to the load +0xCC), the
shop's takings (+0x80) grow by the price, the player pays it, is told SOLDIT
and the owner is told "X purchased a Y for $ n!".  An item that weighs more
than ten times the player's +0x32 is too heavy: the player is told so and a
"drop" of it is run at once. Without a number the shop lists its items
(FORSALE, then two per line as "%2d. %-20s $ %-10s"), or says NOSTOCK when it
has none.
Original address: 4:5AF4.
*/
void buy_item(void) /* "buy": shop items or store    */
{
  int i;          /* pack and shop slot index              */
  int found;      /* a first item was listed               */
  int n;          /* the item number typed                 */
  int slot;       /* free pack slot                        */
  int done;       /* the word was not an item number       */
  int col;        /* items listed on this line             */
  long price;     /* what the shop wants                   */
  char post[100]; /* the notice for the old owner          */
  char text[200]; /* the message to the owner              */

  progress_mark = 61;
  done = 0;
  if (num_words > 1) {
    if (sameas(&word_buf[200], "credits")) {
      buy_credits();
      done = 1;
    } else if (sameas(&word_buf[200], "ions")) {
      buy_ions();
      done = 1;
    } else if (sameas(&word_buf[200], "store")) {
      done = 1;
      if (room_buf.sale_state == 2) {
        shop_price_percent(0);
        if (cur_plr->riblets >= shop_buf.sale_price) {
          cur_plr->riblets = cur_plr->riblets - shop_buf.sale_price;
          /* the Village Shop is not paid; a player owner is */
          if (sameas(shop_buf.key1, "FOR SALE") == 0) {
            setmem(text, 200, 0);
            sprintf(text, "%s has purchased one of your stores!",
                    cur_plr->key0);
            tell_player_or_store(shop_buf.key1, text, 0L);
            strncpy(post, "POST", 100);
            tell_player_or_store(shop_buf.key1, post, shop_buf.sale_price);
            dfaSetBlk(shop_file);
          }
          /* the buyer is the new owner of the shop */
          strncpy(shop_buf.key1, cur_plr->key0, 30);
          dfaUpdate(&shop_buf);
          room_buf.sale_state = 1;
          setmem(room_buf.street, 50, 0);
          strcat(room_buf.street, "STORE OWNED BY ");
          strcat(room_buf.street, cur_plr->key0);
          save_room_record();
          send_game_message(cur_user, BUYSTR);
        } else {
          send_game_message(cur_user, NOGOLD2, spr("%ld", shop_buf.sale_price));
        }
      } else {
        send_game_message(cur_user, NOSALE);
      }
    }
  }
  if (done) {
    return;
  }
  if (room_buf.sale_state == 1) {
    /* the shop of this place */
    dfaSetBlk(shop_file);
    dfaQuery(room_key_text(cur_plr->x, cur_plr->y, cur_plr->year), 0, 55);
    dfaGetAbs(&shop_buf, dfaAbs(), 0);
    if (num_words > 1) {
      /* buying the item number typed as the second word */
      n = atol(&word_buf[200]);
      if (n > 0 && n < 21) {
        if (shop_buf.items[--n] > -1) {
          price = shop_sell_price(shop_buf.item_extra[n], shop_buf.items[n]);
          if (cur_plr->riblets >= price) {
            /* a free slot in the pack */
            slot = -1;
            for (i = 0; i < 6; i++) {
              if (cur_plr->items[i] == -1) {
                slot = i;
                i = 6;
              }
            }
            if (slot > -1) {
              /* the item moves from the shop to the pack */
              cur_plr->items[slot] = shop_buf.items[n];
              cur_plr->item_extra[slot] = shop_buf.item_extra[n];
              cur_plr->load += item_table[cur_plr->items[slot]].weight;
              shop_buf.items[n] = -1;
              shop_buf.item_extra[n] = -1;
              shop_buf.safe_riblets = shop_buf.safe_riblets + price;
              dfaUpdate(&shop_buf);
              send_game_message(cur_user, SOLDIT, spr("%ld", price),
                                item_table[cur_plr->items[slot]].key1);
              cur_plr->riblets = cur_plr->riblets - price;
              /* the owner is told what the store sold */
              setmem(text, 200, 0);
              sprintf(text, "%s purchased a %s for $ %ld!", cur_plr->key0,
                      item_table[cur_plr->items[slot]].key1, price);
              tell_player_or_store(shop_buf.key1, text, -10L);
              /* too heavy to carry: drop it again */
              if (item_table[cur_plr->items[slot]].weight >
                      cur_plr->strength * 10 &&
                  cur_user < line_count && cur_plr->strength < 60) {
                prf("It's too heavy to carry!\r");
                flush_starred_output(cur_user);
                strncpy(word_buf, "drop", 10);
                strncpy(&word_buf[200], item_table[cur_plr->items[slot]].key1,
                        20);
                num_words = 2;
                drop_item();
              }
            } else {
              send_game_message(cur_user, NOROOM);
            }
          } else {
            send_game_message(cur_user, NOGOLD, spr("%ld", price));
          }
        } else {
          send_game_message(cur_user, NOTSELL);
        }
      } else {
        send_game_message(cur_user, NOTSELL);
      }
    } else {
      /* no number: list the shop's items */
      found = 0;
      col = 0;
      for (i = 0; i < 20; i++) {
        if (shop_buf.items[i] > -1) {
          price = shop_sell_price(shop_buf.item_extra[i], shop_buf.items[i]);
          if (found == 0) {
            send_game_message(cur_user, FORSALE);
          }
          prf("%2d. %-20s $ %-10s", i + 1, item_table[shop_buf.items[i]].key1,
              spr("%ld", price));
          found = 1;
          col++;
          if (col > 1) {
            prf("\r");
            col = 0;
          }
        }
      }
      if (found == 0) {
        send_game_message(cur_user, NOSTOCK);
      } else {
        prf("\r");
        flush_starred_output(cur_user);
      }
    }
  } else if (room_buf.sale_state == 2) {
    reply_what();
  } else {
    send_game_message(cur_user, NOTRADE);
  }
}

/*
The "report" command.  progress_mark is set to 62 first (a trace of where the
routine was).  The shop of the place (a record of MJWMUTS, looked
up by the place) is read.  When its name (+0x0A) is the player's own name the
player owns the shop and gets two accounting reports: REPORT (the four longs
+0x78, +0x7C, +0x80 and +0x84 of the shop record) and REPORT2 (the longs
+0x8C and +0x84 times 50).  Anyone else, or a place without a shop, goes on
to the sale data: a place for sale (room state +0x18 equal to 2) tells the
price (+0x88), the assessed value (+0x84 times 50) and the tax rate (+0x84)
in ASSESS, followed by "Owned By", the owner's name or VILLAGE for the
"FOR SALE" shop, and the items sold with the store (WSALE, then
"number. name" for each of the twenty slots that holds one).  Any other
place answers NOSALE2.
Original address: 4:6351.
*/
void report_store(void) /* "report": a store's books or sale data */
{
  int i; /* flag, then "an item was listed"       */
  int j; /* shop slot index                       */

  progress_mark = 62;
  /* the shop of this place, if there is one */
  dfaSetBlk(shop_file);
  i = 0;
  if (dfaQuery(room_key_text(cur_plr->x, cur_plr->y, cur_plr->year), 0, 55)) {
    dfaGetAbs(&shop_buf, dfaAbs(), 0);
    if (sameas(shop_buf.key1, cur_plr->key0)) {
      /* the owner: the accounting reports */
      setmbk(msg_file);
      prfmsg(REPORT, spr("%ld", shop_buf.markup), spr("%ld", shop_buf.markdown),
             spr("%ld", shop_buf.safe_riblets), spr("%ld", shop_buf.tax_rate));
      prfmsg(REPORT2, spr("%ld", shop_buf.security_ions),
             spr("%ld", shop_buf.tax_rate * 50L));
      flush_starred_output(cur_user);
    } else {
      i = 1;
    }
  } else {
    i = 1;
  }
  /* not the owner: the sale data of a place for sale (state +0x18) */
  if (i == 1) {
    if (room_buf.sale_state == 2) {
      dfaSetBlk(shop_file);
      if (dfaQuery(room_key_text(cur_plr->x, cur_plr->y, cur_plr->year), 0,
                   55)) {
        dfaGetAbs(&shop_buf, dfaAbs(), 0);
        /* price, assessed value and tax rate of the place */
        send_game_message(cur_user, ASSESS, spr("%ld", shop_buf.sale_price),
                          spr("%ld", shop_buf.tax_rate * 50L),
                          spr("%ld", shop_buf.tax_rate));
        /* the owner; the Village Shop belongs to the village */
        if (sameas(shop_buf.key1, "FOR SALE") == 0) {
          prf("Owned By       : %s\r", shop_buf.key1);
        } else {
          prf("Owned By       : VILLAGE\r");
        }
        flush_starred_output(cur_user);
        /* the items that go with the store */
        i = 0;
        for (j = 0; j < 20; j++) {
          if (shop_buf.items[j] > -1) {
            if (i == 0) {
              show_red_message(WSALE);
            }
            prf("%d. %s\r", j + 1, item_table[shop_buf.items[j]].key1);
            i = 1;
          }
        }
        if (i == 1) {
          flush_starred_output(cur_user);
        }
      } else {
        /* no shop record: nothing to sell */
        send_game_message(cur_user, NOSALE2);
      }
    } else {
      /* a place that is not for sale */
      send_game_message(cur_user, NOSALE2);
    }
  }
}

/*
The "stock" command (the item is the second word, word_buf + 200): the owner
of the shop of the place puts a carried item up for sale in it. progress_mark
is set to 63 first (a trace of where the routine was).  A word count
below 2 answers "What?".  The shop of the place (a record of MJWMUTS) is
looked up; a place without a shop says NOTRADE and a shop whose name (+0x0A)
is not the player's own name says NOTYERS.  An item that is not carried says
NOTCAR.  The item goes into the first free one of the twenty shop slots (+0x28
and its companion word +0x50; -1 = free), or the player is told NOMR when none
is free.  The item leaves the player (his load +0xCC loses its weight +0x28,
both pack words become -1) and the player is told INST.
Original address: 4:66F6.
*/
void stock_store(void) /* "stock": put an item into the shop    */
{
  int held; /* pack slot of the item                 */
  int slot; /* free slot of the shop                 */
  int j;    /* search index                          */

  progress_mark = 63;
  if (num_words < 2) {
    reply_what();
    return;
  }
  dfaSetBlk(shop_file);
  if (dfaQuery(room_key_text(cur_plr->x, cur_plr->y, cur_plr->year), 0, 55)) {
    dfaGetAbs(&shop_buf, dfaAbs(), 0);
    if (sameas(shop_buf.key1, cur_plr->key0)) {
      held = find_held_item(&word_buf[200], 2);
      if (held > -1) {
        /* a free slot of the shop */
        slot = -1;
        for (j = 0; j < 20; j++) {
          if (shop_buf.items[j] == -1) {
            slot = j;
            j = 20;
          }
        }
        if (slot > -1) {
          /* the item moves from the pack to the shop */
          shop_buf.items[slot] = cur_plr->items[held];
          shop_buf.item_extra[slot] = cur_plr->item_extra[held];
          cur_plr->load -= item_table[cur_plr->items[held]].weight;
          send_game_message(cur_user, INST,
                            item_table[cur_plr->items[held]].key1);
          dfaUpdate(&shop_buf);
          cur_plr->items[held] = -1;
          cur_plr->item_extra[held] = -1;
        } else {
          send_game_message(cur_user, NOMR);
        }
      } else {
        send_game_message(cur_user, NOTCAR, &word_buf[200]);
      }
    } else {
      send_game_message(cur_user, NOTYERS);
    }
  } else {
    send_game_message(cur_user, NOTRADE);
  }
}

/*
The "unstock" command (the item is the second word, word_buf + 200): the owner
of the shop of the place takes an item back out of it. progress_mark is set to
64 first (a trace of where the routine was).  The shop of the place
(a record of MJWMUTS) is looked up; a place without a shop says NOTRADE and a
shop whose name (+0x0A) is not the player's own name says NOTYERS.  With fewer
than two words the owner gets "Stock Report": the items of the twenty shop
slots (+0x28, -1 = empty), numbered, three to a line, or "No inventory." when
the shop is empty.  With a number from 1 to 20 as the second word the item of
that shop slot moves into the first free one of the ten pack words (+0x3C and
its companion +0x50 of the player; the item's weight +0x28 is added to the
load +0xCC), the shop slot is emptied (-1) and the player is told GRABI.  An
empty shop slot says NOTIS, no free pack slot TOEN5, a number out of range
answers "What?".
Original address: 4:6959.
*/
void unstock_item(void) /* "unstock": an item out of the shop    */
{
  int i;    /* shop slot index, then pack index      */
  int n;    /* the item number typed, then the count */
  int slot; /* listed flag, then free pack slot    */

  progress_mark = 64;
  /* the shop of this place, if there is one */
  dfaSetBlk(shop_file);
  if (dfaQuery(room_key_text(cur_plr->x, cur_plr->y, cur_plr->year), 0, 55)) {
    dfaGetAbs(&shop_buf, dfaAbs(), 0);
    if (sameas(shop_buf.key1, cur_plr->key0)) {
      if (num_words < 2) {
        /* no number: the owner's list of the shop's items */
        n = 0;
        slot = 0;
        prf("Stock Report\r------------\r");
        for (i = 0; i < 20; i++) {
          if (shop_buf.items[i] > -1) {
            prf("%2d. %-20s", i + 1, item_table[shop_buf.items[i]].key1);
            slot = 1;
            n++;
            if (n > 2) {
              prf("\r");
              n = 0;
            }
          }
        }
        if (slot == 0) {
          prf("No inventory.");
        }
        /* end of the list, then the usual reply */
        prf("\r\r");
        reply_what();
      } else {
        /* a number from 1 to 20 names a shop slot */
        n = atol(&word_buf[200]);
        if (n > 0 && n < 21) {
          n--;
          /* the shop slot must hold an item */
          if (shop_buf.items[n] > -1) {
            /* the first free word of the pack */
            slot = -1;
            for (i = 0; i < 10; i++) {
              if (cur_plr->items[i] == -1) {
                slot = i;
                i = 10;
              }
            }
            if (slot > -1) {
              /* the item goes from shop to pack */
              cur_plr->items[slot] = shop_buf.items[n];
              cur_plr->item_extra[slot] = shop_buf.item_extra[n];
              cur_plr->load += item_table[cur_plr->items[slot]].weight;
              shop_buf.items[n] = -1;
              shop_buf.item_extra[n] = -1;
              dfaUpdate(&shop_buf);
              send_game_message(cur_user, GRABI,
                                item_table[cur_plr->items[slot]].key1);
            } else {
              send_game_message(cur_user, TOEN5);
            }
          } else {
            send_game_message(cur_user, NOTIS, &word_buf[200]);
          }
        } else {
          reply_what();
        }
      }
    } else {
      send_game_message(cur_user, NOTYERS);
    }
  } else {
    send_game_message(cur_user, NOTRADE);
  }
}

/*
The "markup" command: the owner sets the selling rate of the shop (the long
+0x78 of the MJWMUTS record; the message NMR names it "the new selling rate").
progress_mark is set to 65 first (a trace of where the routine was).
The shop of the place is looked up (NOTYERS unless its name +0x0A is the
player's own).  A word count below 2 answers "What?"; the number in the second
word (word_buf + 200) must lie between -3000 and 3000, else UNRE.  It is
stored in +0x78, the record is rewritten and the player is told NMR.
Original address: 4:6C87.
*/
void set_markup_rate(void) /* sets the shop's selling rate (+0x78)  */
{
  long rate; /* the number typed                      */

  progress_mark = 65;
  /* find the shop record of the place the player stands in */
  dfaSetBlk(shop_file);
  if (dfaQuery(room_key_text(cur_plr->x, cur_plr->y, cur_plr->year), 0, 55)) {
    dfaGetAbs(&shop_buf, dfaAbs(), 0);
    /* only the owner of the shop may change the rate */
    if (sameas(shop_buf.key1, cur_plr->key0)) {
      if (num_words < 1) {
        reply_what();
      } else {
        /* read the new rate and check that it lies in range */
        rate = atol(&word_buf[200]);
        if (rate < -3000L || rate > 3000L) {
          send_game_message(cur_user, UNRE);
        } else {
          /* store the rate, tell the owner and rewrite the
             record */
          shop_buf.markup = rate;
          send_game_message(cur_user, NMR, spr("%ld", shop_buf.markup));
          dfaUpdate(&shop_buf);
        }
      }
    } else {
      send_game_message(cur_user, NOTYERS);
    }
  } else {
    send_game_message(cur_user, NOTYERS);
  }
}

/*
The "markdown" command, the twin of set_markup_rate for the buying rate (the
long +0x7C; NDR names it "the new buying rate").  progress_mark is set to 66
first (a trace of where the routine was).  Same checks: the owner's
shop, at least two words, a number from -3000 to 3000 (else UNRE); the number
goes to +0x7C, the record is rewritten and the player is told NDR.
Original address: 4:6DF4.
*/
void set_markdown_rate(void) /* sets the shop's buying rate (+0x7C)   */
{
  long rate; /* the number typed                      */

  progress_mark = 66;
  /* find the shop record of the place the player stands in */
  dfaSetBlk(shop_file);
  if (dfaQuery(room_key_text(cur_plr->x, cur_plr->y, cur_plr->year), 0, 55)) {
    dfaGetAbs(&shop_buf, dfaAbs(), 0);
    /* only the owner of the shop may change the rate */
    if (sameas(shop_buf.key1, cur_plr->key0)) {
      if (num_words < 1) {
        reply_what();
      } else {
        /* read the new rate and check that it lies in range */
        rate = atol(&word_buf[200]);
        if (rate < -3000L || rate > 3000L) {
          send_game_message(cur_user, UNRE);
        } else {
          /* store the rate, tell the owner and rewrite the
             record */
          shop_buf.markdown = rate;
          send_game_message(cur_user, NDR, spr("%ld", shop_buf.markdown));
          dfaUpdate(&shop_buf);
        }
      }
    } else {
      send_game_message(cur_user, NOTYERS);
    }
  } else {
    send_game_message(cur_user, NOTYERS);
  }
}

/*
The owner's "withdrawl" command (the original's spelling): takes gold out of
the takings of the shop of the place (the long +0x80 of the MJWMUTS record)
and gives it to the player (the gold, +0x90).  progress_mark is set to 67
first (a trace of where the routine was).  The shop of the place is
looked up (NOTYERS unless its name +0x0A is the player's own).  A word count
below 2 answers "What?"; the number in the second word (word_buf + 200) is
raised to 0 when negative.  When the takings are less than the number the
player is told NOTEN; otherwise the number comes off the takings, the record
is rewritten, the number goes to the player's gold and he is told WITHH.
Original address: 4:6F61.
*/
void withdraw_takings(void) /* "withdrawl": takings to the player    */
{
  long amount; /* the number typed                      */

  progress_mark = 67;
  /* the shop of this place, if there is one */
  dfaSetBlk(shop_file);
  if (dfaQuery(room_key_text(cur_plr->x, cur_plr->y, cur_plr->year), 0, 55)) {
    dfaGetAbs(&shop_buf, dfaAbs(), 0);
    if (sameas(shop_buf.key1, cur_plr->key0)) {
      if (num_words < 1) {
        reply_what();
      } else {
        /* the amount asked for, never below nothing */
        amount = atol(&word_buf[200]);
        if (amount < 0L) {
          amount = 0L;
        }
        /* the takings pay it to the player's gold */
        if (shop_buf.safe_riblets >= amount) {
          shop_buf.safe_riblets = shop_buf.safe_riblets - amount;
          dfaUpdate(&shop_buf);
          cur_plr->riblets = cur_plr->riblets + amount;
          send_game_message(cur_user, WITHH, spr("%ld", amount));
        } else {
          send_game_message(cur_user, NOTEN);
        }
      }
    } else {
      send_game_message(cur_user, NOTYERS);
    }
  } else {
    send_game_message(cur_user, NOTYERS);
  }
}

/*
The owner's "deposit" command, the twin of withdraw_takings: puts gold from
the player (+0x90) into the takings of the shop (+0x80).  progress_mark is set
to 68 first (a trace of where the routine was).  Same lookup,
"What?" and clamping of the number to 0 or more.  When the player has less
gold than the number he is told TOMUCH; otherwise the number comes off his
gold and goes onto the takings, the record is rewritten and he is told DEPH.
Original address: 4:711B.
*/
void deposit_takings(void) /* "deposit": gold into the takings      */
{
  long amount; /* the number typed                      */

  progress_mark = 68;
  /* the shop of this place, if there is one */
  dfaSetBlk(shop_file);
  if (dfaQuery(room_key_text(cur_plr->x, cur_plr->y, cur_plr->year), 0, 55)) {
    dfaGetAbs(&shop_buf, dfaAbs(), 0);
    if (sameas(shop_buf.key1, cur_plr->key0)) {
      if (num_words < 1) {
        reply_what();
      } else {
        /* the amount offered, never below nothing */
        amount = atol(&word_buf[200]);
        if (amount < 0L) {
          amount = 0L;
        }
        /* the player's gold pays it into the takings */
        if (cur_plr->riblets >= amount) {
          cur_plr->riblets = cur_plr->riblets - amount;
          shop_buf.safe_riblets = shop_buf.safe_riblets + amount;
          dfaUpdate(&shop_buf);
          send_game_message(cur_user, DEPH, spr("%ld", amount));
        } else {
          send_game_message(cur_user, TOMUCH);
        }
      }
    } else {
      send_game_message(cur_user, NOTYERS);
    }
  } else {
    send_game_message(cur_user, NOTYERS);
  }
}

/*
The "bury" command of the account menu (MUTANTS calls it when the first word
is BURY; the help text BURYHLP2 says "type bury 3 to bury your wizard"):
margv[1] is the class number of the character.  progress_mark is set to 69
first (a trace of where the routine was).  Without a class number
the user is told BURYHLP2 and the class list CLASEL; a number outside 1 to 5
says RNGCLAS and the class list.  The characters of the account in MJWMUTPL
(setbtv player_file) are looked up by the name that uacoff gives (a missing
record is a fatal "PLAYER NOT FOUND" error) and searched for the one whose
class (+0x1E) is the number given less one; the last record is taken when none
is. Then build_new_character makes a fresh character of that class (BRNC, "a
fresh one is recruited to your team"), and the record is rewritten.
Original address: 4:72DD.
*/
void bury_character(void) /* "bury": a fresh character of a class  */
{
  char name[30]; /* the player's name                     */
  int found;     /* the wanted record has been read       */

  progress_mark = 69;
  /* no class number: the help and the class list */
  if (margc < 2) {
    send_game_message(usrnum, BURYHLP2);
    send_game_message(usrnum, CLASEL);
    return;
  }
  /* a class number outside 1 to 5 */
  if ((int)atol(margv[1]) < 1 || (int)atol(margv[1]) > 5) {
    send_game_message(usrnum, RNGCLAS);
    send_game_message(usrnum, CLASEL);
    return;
  }
  /* the account's records, searched for the class wanted */
  found = 0;
  dfaSetBlk(player_file);
  strncpy(name, uacoff(usrnum), 30);
  if (dfaQuery(name, 0, 55)) {
    do {
      dfaGetAbs(&spare_plr, dfaAbs(), 0);
      if ((int)atol(margv[1]) - 1 == spare_plr.class_num ||
          !dfaAcqNX(&spare_plr)) {
        found = 1;
      }
    } while (found == 0);
  } else {
    catastro("PLAYER NOT FOUND-DUN_ERROR: 2402");
  }
  /* a fresh character of that class takes its place */
  build_new_character((int)atol(margv[1]) - 1);
  dfaUpdate(&spare_plr);
  send_game_message(usrnum, BRNC, class_tab[(int)atol(margv[1]) - 1].title);
}

/*
The speech commands (say, scream, shout, sing, yell): the words after the
command word are said aloud.  progress_mark
is set to 70 first (a trace of where the routine was).  With a
single word it answers "What?".  Otherwise the room hears "<player> <command
word>s: <the words>" (sound 8, broadcast to everyone in the room but the
speaker) and the speaker is told "Understood!".
Original address: 4:7494.
*/
void speak_to_room(void) /* speaks the typed words to the room    */
{
  int i; /* index of the word                     */

  progress_mark = 70;
  /* something to say: show the speaker's name and the typed words */
  if (num_words > 1) {
    prf("%s %ss: ", cur_plr->key0, word_buf);
    for (i = 1; i < num_words; i++) {
      prf("%s ", &word_buf[i * 200]);
    }
    prf("\r");
    /* send the line to the other users in the place */
    broadcast_to_room(room_key_text(cur_plr->x, cur_plr->y, cur_plr->year),
                      cur_user, -1, 8);
    /* confirm to the speaker and send the output */
    prf("Understood!\r");
    flush_starred_output(cur_user);
  } else {
    reply_what();
  }
}

/*
The "ressurect" command (the original's spelling): lists the player's dead
characters or brings one back to life.  progress_mark is set to 71 first (a
trace of where the routine was).  Nothing happens for a user number
beyond the last line (nterms). With no second word (or a word that is not a
number from 1 to 5) the player's characters in MJWMUTPL (setbtv player_file,
looked up by the player's name; a missing record is a fatal "PLAYER NOT FOUND"
error) are walked: every one that is dead (+0x98 above -1) is shown as
"number. name (READY FOR RESSURECTION)" (the name is the class table class_tab
entry one below the counter, which looks like the original's slip), NCD when
none is dead. With a number n the character of class n-1 (+0x1E) is taken:
when it is not dead the player is told CND.  The price is the class' +0x30
times the level +0x2A; with less gold than that the player is told RESNOCAS
(the price). Otherwise the price comes off the gold, +0x98 becomes -1 (alive),
+0x26 takes the value of +0x28, +0x94 becomes 10000 and the record is
rewritten; the player is told SRE.
Original address: 4:758D.
*/
void resurrect_character(void) /* "ressurect": a dead character lives   */
{
  int i;      /* character counter, flag, class number */
  int j;      /* the search is over                    */
  int all;    /* no usable class number was typed      */
  int listed; /* a dead character was shown            */
  long cost;  /* the price of the resurrection         */

  progress_mark = 71;
  /* only for a user number that is on a line */
  if (cur_user <= nterms - 1) {
    all = 0;
    if (num_words > 1) {
      if ((int)atol(&word_buf[200]) < 1 || (int)atol(&word_buf[200]) > 5) {
        all = 1;
      }
    }
    if (num_words < 2) {
      all = 1;
    }
    if (all == 1) {
      /* the list of the dead characters of the player */
      dfaSetBlk(player_file);
      i = 0;
      listed = 0;
      if (dfaQuery(cur_plr->key0, 0, 55)) {
        j = 0;
        /* walk the player's records, showing the dead ones */
        do {
          i++;
          dfaGetAbs(&spare_plr, dfaAbs(), 0);
          if (sameas(cur_plr->key0, spare_plr.key0)) {
            if (spare_plr.dead_nights > -1) {
              prf("%d. %s (READY FOR RESSURECTION)\r", i,
                  class_tab[i - 1].title);
              listed = 1;
            }
          } else {
            j = 1;
          }
          if (!dfaAcqNX(&spare_plr)) {
            j = 1;
          }
        } while (j == 0);
        /* nobody is dead, or the end of the list */
        if (listed == 0) {
          show_red_message(NCD);
        }
        flush_starred_output(cur_user);
      } else {
        catastro("PLAYER NOT FOUND-DUN_ERROR: 2334");
      }
    } else {
      /* bring the character of the class typed back to life */
      i = (int)atol(&word_buf[200]) - 1;
      j = 0;
      /* find the record of that class */
      dfaSetBlk(player_file);
      if (dfaQuery(cur_plr->key0, 0, 55)) {
        do {
          dfaGetAbs(&spare_plr, dfaAbs(), 0);
          if (spare_plr.class_num == i || !dfaAcqNX(&spare_plr)) {
            j = 1;
          }
        } while (j == 0);
      } else {
        catastro("PLAYER NOT FOUND-DUN_ERROR: 2348");
      }
      /* only a dead character (+0x98) can be revived */
      if (spare_plr.dead_nights > -1) {
        /* the price: the class' +0x30 times the level */
        cost = class_tab[spare_plr.class_num].resurrect_cost;
        cost = cost * spare_plr.level;
        /* too little gold: the price is told */
        if (cur_plr->riblets < cost) {
          send_game_message(cur_user, RESNOCAS, spr("%ld", cost));
        } else {
          /* pay, make the character live and write it */
          cur_plr->riblets = cur_plr->riblets - cost;
          spare_plr.dead_nights = -1;
          spare_plr.hit_points = spare_plr.max_hit_points;
          spare_plr.ions = 10000L;
          dfaUpdate(&spare_plr);
          send_game_message(cur_user, SRE, class_tab[i].title);
        }
      } else {
        send_game_message(cur_user, CND);
      }
    }
  }
}

/*
The door command (the direction is the second word, word_buf + 200): the
player opens a door in the direction named.  progress_mark is set to 72 first
(a trace of where the routine was).  A command word without a
direction word, or a word that is no direction, answers "What?". The direction
number (0 to 3 for north, south, east and west, from direction_from_word)
indexes the five exit words (+0x0E) of the room.  The step is +1 for north and
east and -1 for south and west, and so names the exit on the other side of the
door, in the neighbouring room. An exit of 11 is a door that can be opened:
both sides are made 10 (an open door), the player is told PODR and the others
in the room see it.  The neighbouring room is read, the same is done there
with the opposite exit (PLDO2) and its record is saved.  An exit of 10 says
the door is already open (DOALO), an exit from 12 to 19 is a locked door
(DOLOC) and anything else says there is no door (NODR).
Original address: 4:78FF.
*/
void open_door(void) /* the door command: open a door         */
{
  int dir;  /* the direction, 0 to 3                 */
  int sign; /* +1 north/east, -1 south/west          */

  progress_mark = 72;
  /* the second word names the direction of the door */
  if (num_words >= 2) {
    dir = direction_from_word(&word_buf[200]);
    /* the other side of the door lies in the opposite direction (the
       next entry of the direction names for north and east, the previous
       for south and west) */
    sign = 1;
    if (dir == 1 || dir == 3) {
      sign = -1;
    }
    if (dir > -1) {
      if (room_buf.exits[dir] == 11) {
        /* a closed door: open it, on this side first */
        show_red_message(PODR, cur_plr, dir_names[dir]);
        broadcast_to_room(room_key_text(cur_plr->x, cur_plr->y, cur_plr->year),
                          cur_user, -1, 0);
        send_game_message(cur_user, PLDO, dir_names[dir]);
        room_buf.exits[dir] = 10;
        save_room_record();
        /* and on the other side, in the next room */
        read_room_by_key(room_key_text(cur_plr->x + dir_dx[dir],
                                       cur_plr->y + dir_dy[dir],
                                       cur_plr->year + dir_dyear[dir]));
        show_red_message(PLDO2, dir_names[dir + sign]);
        broadcast_to_room(
            room_key_text(cur_plr->x + dir_dx[dir], cur_plr->y + dir_dy[dir],
                          cur_plr->year + dir_dyear[dir]),
            cur_user, -1, 0);
        room_buf.exits[dir + sign] = 10;
        save_room_record();
      } else if (room_buf.exits[dir] == 10) {
        /* the door is already open */
        send_game_message(cur_user, DOALO);
      } else if (room_buf.exits[dir] > 11 && room_buf.exits[dir] < 20) {
        /* the door is locked */
        send_game_message(cur_user, DOLOC);
      } else {
        /* there is no door that way */
        send_game_message(cur_user, NODR);
      }
      return;
    }
  }
  reply_what();
}

/*
The close command (the direction is the second word, word_buf + 200): the
player closes an open door, the reverse of open_door.  progress_mark is set to
73 first (a trace of where the routine was).  Without a direction
word, or with a word that is no direction, the answer is "What?". An exit of
10 is an open door: both sides are made 11 (a closed door), the player is told
CLDR and YCLDR, the others in the room see it, and in the neighbouring room
(stepped to with the same direction tables as the move command) the opposite
exit is closed too (DOORCL).  An exit above 10 says the door is already shut
(DRAC); anything else says there is no door (NODR).
Original address: 4:7BAA.
*/
void close_door(void) /* the close command: shut a door        */
{
  int dir;  /* the direction, 0 to 3                 */
  int sign; /* +1 north/east, -1 south/west          */

  progress_mark = 73;
  if (num_words >= 2) {
    dir = direction_from_word(&word_buf[200]);
    sign = 1;
    if (dir == 1 || dir == 3) {
      sign = -1;
    }
    if (dir > -1) {
      if (room_buf.exits[dir] == 10) {
        /* an open door: shut it, on this side first */
        show_red_message(CLDR, cur_plr, dir_names[dir]);
        broadcast_to_room(room_key_text(cur_plr->x, cur_plr->y, cur_plr->year),
                          cur_user, -1, 0);
        send_game_message(cur_user, YCLDR, dir_names[dir]);
        room_buf.exits[dir] = 11;
        save_room_record();
        /* and on the other side, in the next room */
        read_room_by_key(room_key_text(cur_plr->x + dir_dx[dir],
                                       cur_plr->y + dir_dy[dir],
                                       cur_plr->year + dir_dyear[dir]));
        show_red_message(DOORCL, dir_names[dir + sign]);
        broadcast_to_room(
            room_key_text(cur_plr->x + dir_dx[dir], cur_plr->y + dir_dy[dir],
                          cur_plr->year + dir_dyear[dir]),
            cur_user, -1, 0);
        room_buf.exits[dir + sign] = 11;
        save_room_record();
      } else if (room_buf.exits[dir] > 10) {
        send_game_message(cur_user, DRAC);
      } else {
        send_game_message(cur_user, NODR);
      }
      return;
    }
  }
  reply_what();
}

/*
The lock command ("lock <direction> <key>": the direction is the second word,
word_buf + 200, the key the third, word_buf + 400): the player locks a closed
door with a key held.  progress_mark is set to 74 first (a trace of where the
routine was).  With fewer than three words, or a second word that
is no direction, the answer is "What?".  A third word that names nothing in
the pack says NOTCAR with the word.
The item must be a key (the item's kind, +0x1C, is 4), otherwise NOTKEY.  A
closed door (exit 11) is locked: both sides of it, this room's exit and the
opposite exit of the next room, are set to the key's word (+0x50 of the pack
slot) plus one, so that a locked door holds 12 and up and only that key
opens it again.  The player is told YLODR, the others see HLODR and CLSND.
An open door (exit 10) says it must be shut first (DCLFS), a door already
locked (above 11) says DALK and anything else says there is no door (NODR).
Original address: 4:7E2C.
*/
void lock_door(void) /* the lock command: lock a door         */
{
  int dir;  /* the direction, 0 to 3                 */
  int sign; /* +1 north/east, -1 south/west          */
  int slot; /* the pack slot of the key              */

  progress_mark = 74;
  if (num_words >= 3) {
    dir = direction_from_word(&word_buf[200]);
    if (dir > -1) {
      sign = 1;
      if (dir == 1 || dir == 3) {
        sign = -1;
      }
      /* the key named by the third word */
      slot = find_held_item(&word_buf[400], 3);
      if (slot == -1) {
        send_game_message(cur_user, NOTCAR, &word_buf[400]);
        return;
      }
      /* only a key (kind 4) locks a door */
      if (item_table[cur_plr->items[slot]].item_type == 4) {
        if (room_buf.exits[dir] == 11) {
          /* a closed door: lock it, on this side first */
          room_buf.exits[dir] = cur_plr->item_extra[slot] + 1;
          send_game_message(cur_user, YLODR, dir_names[dir]);
          show_red_message(HLODR, cur_plr, dir_names[dir]);
          broadcast_to_room(
              room_key_text(cur_plr->x, cur_plr->y, cur_plr->year), cur_user,
              -1, 0);
          save_room_record();
          /* and on the other side, in the next room */
          read_room_by_key(room_key_text(cur_plr->x + dir_dx[dir],
                                         cur_plr->y + dir_dy[dir],
                                         cur_plr->year + dir_dyear[dir]));
          room_buf.exits[dir + sign] = cur_plr->item_extra[slot] + 1;
          show_red_message(CLSND, dir_names[dir + sign]);
          broadcast_to_room(
              room_key_text(cur_plr->x + dir_dx[dir], cur_plr->y + dir_dy[dir],
                            cur_plr->year + dir_dyear[dir]),
              cur_user, -1, 0);
          save_room_record();
        } else if (room_buf.exits[dir] == 10) {
          send_game_message(cur_user, DCLFS);
        } else if (room_buf.exits[dir] > 11) {
          send_game_message(cur_user, DALK);
        } else {
          send_game_message(cur_user, NODR);
        }
      } else {
        send_game_message(cur_user, NOTKEY);
      }
      return;
    }
  }
  reply_what();
}

/*
The unlock command ("unlock <direction> <key>": the direction is the second
word, word_buf + 200, the key the third, word_buf + 400): the player unlocks
a locked door with the key it was locked with, the reverse of lock_door.
progress_mark is set to 75 first (a trace of where the routine was).
With fewer than three words, or a second word that is no direction, the
answer is "What?".  A third word that names nothing in the pack says NOTCAR
with the word, and an item that is no key (kind +0x1C is not 4) says NOTKEY.
A locked door holds 12 up to 19 (the key's word +0x50 of the pack slot plus
one).  When the exit equals that, the key fits: this side and the opposite
exit of the next room are made 11 (closed again), the player is told YUNDR
and the others see HUNDR and CLSND.  A key that does not fit says DRWUN.  An
open door (exit 10) says DOALO, a closed one (exit 11) says DRAUN and
anything else says there is no door (NODR).
Original address: 4:8157.
*/
void unlock_door(void) /* the unlock command: unlock a door     */
{
  int dir;  /* the direction, 0 to 3                 */
  int slot; /* the pack slot of the key              */
  int sign; /* +1 north/east, -1 south/west          */

  progress_mark = 75;
  if (num_words >= 3) {
    dir = direction_from_word(&word_buf[200]);
    if (dir > -1) {
      /* the key named by the third word */
      slot = find_held_item(&word_buf[400], 3);
      if (slot == -1) {
        send_game_message(cur_user, NOTCAR, &word_buf[400]);
        return;
      }
      sign = 1;
      if (dir == 1 || dir == 3) {
        sign = -1;
      }
      /* only a key (kind 4) unlocks a door */
      if (item_table[cur_plr->items[slot]].item_type == 4) {
        if (room_buf.exits[dir] > 11 && room_buf.exits[dir] < 20) {
          if (room_buf.exits[dir] == cur_plr->item_extra[slot] + 1) {
            /* the right key: unlock, this side first */
            room_buf.exits[dir] = 11;
            send_game_message(cur_user, YUNDR, dir_names[dir]);
            show_red_message(HUNDR, cur_plr, dir_names[dir]);
            broadcast_to_room(
                room_key_text(cur_plr->x, cur_plr->y, cur_plr->year), cur_user,
                -1, 0);
            save_room_record();
            /* and on the other side, in the next room */
            read_room_by_key(room_key_text(cur_plr->x + dir_dx[dir],
                                           cur_plr->y + dir_dy[dir],
                                           cur_plr->year + dir_dyear[dir]));
            room_buf.exits[dir + sign] = 11;
            show_red_message(CLSND, dir_names[dir + sign]);
            broadcast_to_room(room_key_text(cur_plr->x + dir_dx[dir],
                                            cur_plr->y + dir_dy[dir],
                                            cur_plr->year + dir_dyear[dir]),
                              cur_user, -1, 0);
            save_room_record();
          } else {
            send_game_message(cur_user, DRWUN);
          }
        } else if (room_buf.exits[dir] == 10) {
          send_game_message(cur_user, DOALO);
        } else if (room_buf.exits[dir] == 11) {
          send_game_message(cur_user, DRAUN);
        } else {
          send_game_message(cur_user, NODR);
        }
      } else {
        send_game_message(cur_user, NOTKEY);
      }
      return;
    }
  }
  reply_what();
}

/*
The convert command ("convert <item>": the item is the second word, word_buf
+ 200): a held item is turned into ions, the currency kept at +0x94 of the
player record.  progress_mark is set to 76 first (a trace of where the routine
was).  Without an item word the answer is "What?"; a word that
names nothing in the pack says NOTCAR with the word.
The value is 100 times the item's rating (item_rating of the pack item and
its companion word +0x50).  A kind 1 item (+0x1C of the item record) is
worth at most 15000 and no item less than 100.  The player is told VANF
and CONVV with the amount, the others see FLAH, the item's weight (+0x28)
leaves the load (+0xCC), the pack slot is emptied (-1 in +0x3C and +0x50)
and the value is added to the ions (+0x94).
Original address: 4:849A.
*/
void convert_item(void) /* the convert command: item to ions     */
{
  int slot;   /* the pack slot of the item             */
  long value; /* the ions the item is worth            */

  progress_mark = 76;
  if (num_words < 2) {
    reply_what();
  } else {
    slot = find_held_item(&word_buf[200], 2);
    if (slot > -1) {
      value =
          item_rating(cur_plr->items[slot], cur_plr->item_extra[slot]) * 100L;
      /* a kind 1 item is capped at 15000 */
      if (item_table[cur_plr->items[slot]].item_type == 1 && value > 15000L) {
        value = 15000L;
      }
      /* and none is worth less than 100 */
      if (value < 1L) {
        value = 100L;
      }
      show_red_message(VANF, item_table[cur_plr->items[slot]].key1);
      show_red_message(CONVV, item_table[cur_plr->items[slot]].key1,
                       spr("%ld", value));
      flush_starred_output(cur_user);
      show_red_message(FLAH, cur_plr);
      broadcast_to_room(room_key_text(cur_plr->x, cur_plr->y, cur_plr->year),
                        cur_user, -1, 0);
      /* the item leaves the pack and the load (+0xCC) */
      cur_plr->load -= item_table[cur_plr->items[slot]].weight;
      cur_plr->items[slot] = -1;
      cur_plr->item_extra[slot] = -1;
      /* the ions (+0x94) */
      cur_plr->ions += value;
    } else {
      send_game_message(cur_user, NOTCAR, &word_buf[200]);
    }
  }
}

/*
The sign command ("sign <text>": every word after the command is part of the
text): the owner of the shop of the place hangs up a sign.  progress_mark is
set to 77 first (a trace of where the routine was).  The shop of the
place (a record of MJWMUTS) is looked up; a place without a shop, and a shop
whose name (+0x0A) is not the player's own name, both say NOTYERS. The words
after the command (word_buf + 200 on, 200 bytes each) are joined with a blank
after each into a text of up to 199 characters; the first 49 are kept and
replace the place's text (+0x5E of the room record room_buf, the street
address of the shipped rooms), the room is saved and the player is told WOAT
("A work of art!").
Original address: 4:871E.
*/
void post_shop_sign(void) /* the sign command: text of the shop    */
{
  char text[200]; /* all the words after the command       */
  char sign[50];  /* the first 49 characters of them       */
  int i;          /* the word being joined                 */

  progress_mark = 77;
  /* the shop of this place, if there is one */
  dfaSetBlk(shop_file);
  if (dfaQuery(room_key_text(cur_plr->x, cur_plr->y, cur_plr->year), 0, 55)) {
    dfaGetAbs(&shop_buf, dfaAbs(), 0);
    if (sameas(shop_buf.key1, cur_plr->key0)) {
      /* join the words, a blank after each */
      setmem(text, 200, 0);
      strcpy(text, "");
      for (i = 1; i < num_words; i++) {
        strcat(text, &word_buf[i * 200]);
        strcat(text, " ");
      }
      /* the sign takes the place of the room's text */
      setmem(sign, 50, 0);
      strncat(sign, text, 49);
      setmem(room_buf.street, 50, 0);
      strcat(room_buf.street, sign);
      save_room_record();
      send_game_message(cur_user, WOAT);
      return;
    }
  }
  send_game_message(cur_user, NOTYERS);
}

/*
The heal command word (no further word needed): a healing spell that costs
ions.  progress_mark is set to 80 first (a trace of where the routine was).
The price (a long in the local "cost") depends on the caller's number: a
player (a number below the count at line_count) pays the level (+0x2A) times
the class word (+0x28 of the class template, indexed by the class +0x1E),
anyone else 350 times half the level.  The ions are the long at +0x94.  Too
few ions: NITH.  A player whose points (+0x26, below the maximum +0x28 and
above zero) can be healed gets the level plus 5 points (HEAL says how many,
the points are capped at the maximum with "You're healed to the maximum!"),
pays, and the others in the room see the body glowing.  A player with no
points left to heal, or already at the maximum, gets NOTHAP.
Original address: 4:88AE.
*/
void heal_spell(void) {
  long cost; /* the price in ions                     */

  progress_mark = 80;
  /* the price: by class and level for a player, 350 per half level for
     a monster */
  if (cur_user < line_count) {
    cost = (long)class_tab[cur_plr->class_num].heal_cost * cur_plr->level;
  } else {
    cost = 350L * (cur_plr->level / 2);
  }
  /* too poor, or healed already, or heal and take the ions */
  if (cur_plr->ions < cost) {
    send_game_message(cur_user, NITH);
  } else if (cur_plr->hit_points < cur_plr->max_hit_points &&
             cur_plr->hit_points > 0) {
    /* heal: tell the player, add the level plus five hit points and pay
       the ions */
    send_game_message(cur_user, HEAL, spr("%d", cur_plr->level + 5));
    cur_plr->hit_points += cur_plr->level + 5;
    cur_plr->ions -= cost;
    /* never above the maximum */
    if (cur_plr->hit_points > cur_plr->max_hit_points) {
      cur_plr->hit_points = cur_plr->max_hit_points;
      prf("You're healed to the maximum!\r");
      flush_starred_output(cur_user);
    }
    /* everybody in the place sees the glow */
    prf("%s's body is glowing!\r", cur_plr);
    broadcast_to_room(room_key_text(cur_plr->x, cur_plr->y, cur_plr->year),
                      cur_user, -1, 0);
  } else {
    /* already at full strength, or not alive */
    send_game_message(cur_user, NOTHAP);
  }
}

/*
The command word that ends a memorised spell: when the player has one running
(the word at +0xCE is above zero) end_memorized_spell ends it, otherwise the
answer is NOSC.
Original address: 4:8AD2.
*/
void end_spell(void) {
  if (cur_plr->spell_time > 0) {
    end_memorized_spell();
  } else {
    send_game_message(cur_user, NOSC);
  }
}

/*
The drink command word (the item is the second word, word_buf + 200): the
player drinks a held item of kind 6 (+0x1C of the item record, a potion).
progress_mark is set to 81 first (a trace of where the routine was).
A command with one word only, or a word that names no held item, answers
"What?".  An item of another kind answers TODIDR with the item's name.
The potion's effect is the number in the pack companion word (+0x50 of the
player, indexed by the slot): it raises one of the six scores by one, 0 the
score at +0x32, 1 +0x30, 2 +0x34, 3 +0x3A, 4 +0x38 and 5 +0x36.  Any other
number says DRNKP and HCHK and adds five times the level to the word at
+0x9A, which is capped at 50.  The potion's weight (+0x28 of the item
record) leaves the load (+0xCC) and both slots (+0x3C item, +0x50
companion word) are emptied with -1.
Original address: 4:8B0C.
*/
void drink_potion(void) {
  int slot; /* the slot of the potion held           */

  progress_mark = 81;
  if (num_words >= 2) {
    /* look for the named potion in the pack */
    slot = find_held_item(&word_buf[200], 2);
    if (slot > -1) {
      if (item_table[cur_plr->items[slot]].item_type == 6) {
        /* kind 6 is a potion: drink it and tell the room */
        send_game_message(cur_user, DRNK);
        show_red_message(HDRNK, cur_plr);
        broadcast_to_room(room_key_text(cur_plr->x, cur_plr->y, cur_plr->year),
                          cur_user, -1, 0);
        /* the potion's number picks the point that grows */
        if (cur_plr->item_extra[slot] == 0) {
          cur_plr->strength++;
        } else if (cur_plr->item_extra[slot] == 1) {
          cur_plr->intelligence++;
        } else if (cur_plr->item_extra[slot] == 2) {
          cur_plr->wisdom++;
        } else if (cur_plr->item_extra[slot] == 3) {
          cur_plr->dexterity++;
        } else if (cur_plr->item_extra[slot] == 4) {
          cur_plr->constitution++;
        } else if (cur_plr->item_extra[slot] == 5) {
          cur_plr->charisma++;
        } else {
          /* any other potion raises +0x9A, to 50 at most */
          send_game_message(cur_user, DRNKP);
          show_red_message(HCHK, cur_plr);
          broadcast_to_room(
              room_key_text(cur_plr->x, cur_plr->y, cur_plr->year), cur_user,
              -1, 0);
          cur_plr->poison = cur_plr->poison + cur_plr->level * 5;
          if (cur_plr->poison > 50) {
            cur_plr->poison = 50;
          }
        }
        /* the potion is used up: free the pack slot */
        cur_plr->load -= item_table[cur_plr->items[slot]].weight;
        cur_plr->items[slot] = -1;
        cur_plr->item_extra[slot] = -1;
      } else {
        send_game_message(cur_user, TODIDR,
                          item_table[cur_plr->items[slot]].key1);
      }
      return;
    }
  }
  reply_what();
}

/*
The time-travel command word (the year is the second word, word_buf + 200),
for a player only (a caller's number above the count at nterms - 1 is
ignored).  A command with one word only answers "What?".  The year must lie
from 2000 to 9900 (otherwise CANTTRA with 9900), and the third position word
(+0x24) becomes the century count (year - 2000) / 100, the other two
position words are cleared.  The same year as now says ALYR.  Otherwise the
trip costs 3000 ions (the long at +0x94) for each century covered
(3000 times the difference, the absolute value): without that many ions
(NOTENIO) the old year stays.  With them the old year's list drops the
player (remove_from_year_list), the player is told HEWPORT and the others in
the old year see it, the new place is read (a place that does not exist yet
is made by open_exits_to_new_place and the map grid is set up with
init_user_map_grid),
the ions are paid and TRAVY says the year, with the others in the new year
seeing the player arrive.  Not enough ions to pay: TRAVUH,
the ions go to zero and the player lands in a random year (random_below
12) and sees HECPORT.  Last, the player is entered in the new year's list
(reserve_year_list_slot, and the x, y and user number at +0x000, +0x190 and
+0x320 of the year record).
Original address: 4:8E6F.
*/
void time_travel(void) {
  int year;  /* the new third position word          */
  int old;   /* the old third position word          */
  int dist;  /* centuries between old and new year    */
  int slot;  /* the slot taken in the year's list     */
  long cost; /* the price in ions                     */

  if (num_words < 2) {
    reply_what();
  } else if (cur_user <= nterms - 1) {
    year = (int)atol(&word_buf[200]);
    if (year < 2000 || year > 9900) {
      send_game_message(cur_user, CANTTRA, spr("%d", 9900));
    } else {
      year = year - 2000;
      year = year / 100;
      old = cur_plr->year;
      cur_plr->x = 0;
      cur_plr->y = 0;
      cur_plr->year = year;
      if (old == cur_plr->year) {
        send_game_message(cur_user, ALYR,
                          spr("%d", ((old + 1) * 100 + 2000) / 100));
        return;
      }
      if (cur_plr->ions < 3000L) {
        send_game_message(cur_user, NOTENIO);
        cur_plr->year = old;
        return;
      }
      cur_plr->year = old;
      remove_from_year_list(cur_user);
      cur_plr->year = year;
      show_red_message(HEWPORT, cur_plr);
      broadcast_to_room(room_key_text(cur_plr->x, cur_plr->y, old), cur_user,
                        -1, 0);
      if (!read_room_by_key(
              room_key_text(cur_plr->x, cur_plr->y, cur_plr->year))) {
        open_exits_to_new_place(cur_plr->x, cur_plr->y, cur_plr->year);
        init_user_map_grid();
      }
      /* the price is 3,000 ions a century */
      dist = abs(old - cur_plr->year);
      cost = 3000L * dist;
      if (cur_plr->ions >= cost) {
        cur_plr->ions = cur_plr->ions - cost;
        show_red_message(HECPORT, cur_plr);
        broadcast_to_room(room_key_text(cur_plr->x, cur_plr->y, cur_plr->year),
                          cur_user, -1, 0);
        send_game_message(cur_user, TRAVY,
                          spr("%d", cur_plr->year * 100 + 2000));
      } else {
        send_game_message(cur_user, TRAVUH);
        cur_plr->ions = 0;
        cur_plr->year = random_below(12);
        show_red_message(HECPORT, cur_plr);
        broadcast_to_room(room_key_text(cur_plr->x, cur_plr->y, cur_plr->year),
                          cur_user, -1, 0);
      }
      /* enter the player in the new year's list */
      init_user_map_grid();
      slot = reserve_year_list_slot(cur_plr->year);
      find_year_record(cur_plr->year)->xs[slot] = cur_plr->x;
      find_year_record(cur_plr->year)->ys[slot] = cur_plr->y;
      find_year_record(cur_plr->year)->users[slot] = cur_user;
    }
  }
}

/*
The "steal" command: a thief takes something from another player or from a
shop of the place.  progress_mark is not touched here.  A player with no points
left (+0x26 below 1) who is a user is told he is dead; a user standing in the
year 0 ("safe-ground", +0x24) cannot steal; a user whose class has no
thieving level (the class word +0x2C equal to -1) is told so, and one whose
level (+0x2A) is below that class word is told the level needed (CANTSTE).
With a word after the command (num_words above 1) the word names a player in
the place (find_player_here): when the thief's level is above the victim's,
the first item in the victim's ten slots (+0x3C, companion word +0x50) that
fits into a free slot of the thief's pack moves over, both sides are told
(YOUSTEP, YOUMISS) and the load (+0xCC) of the victim drops; a thief who
cannot take anything, or whose level is not above, is noticed (CAUGHTU,
CAUGHTH).  Otherwise the shop of the place (a record of MJWMUTS, found by
the place key) is robbed: a shop that is not found says NOTRADE, one the
thief owns INSANE.  A shop with ions in its Ion-R security system (+0x8C
above zero) strikes the thief (FAILSTE, FAILSTE2), loses a tenth of its
ions, costs the thief damage points (the ions over 1000, capped at 15000) and
a hundredth of the ions from his own (+0x94), and a monster is made an egg.
A shop with none gives its takings (+0x80) to the thief's gold (+0x90) when
no word follows, or one item of the twenty (+0x28) when the word is its
number; the owner is told by tell_player_or_store.
Original address: 4:9342.
*/
void steal_item_or_cash(void) {
  struct mutpl_rec* victim; /* the player robbed                     */
  int slot;                 /* the free slot in the thief's pack     */
  int n;                    /* the number of the item in the shop    */
  int damage;               /* the damage of the security system     */
  int target;               /* the user number of the player robbed  */
  int j;                    /* free pack slot                        */
  int got;                  /* an item changed hands                 */
  int done;                 /* the player branch ran                 */
  char text[100];           /* the notice for the shop's owner       */
  int i;                    /* flag and slot loop counter            */

  /* nothing done yet, nothing refused yet */
  done = 0;
  i = 0;
  /* a user with no points left (+0x26) is dead */
  if (cur_plr->hit_points < 1 && cur_user < nterms) {
    prf("Hey! You're dead!\r");
    outprf(cur_user);
    return;
  }
  /* year 0 (+0x24) is safe ground */
  if (cur_plr->year == 0 && cur_user < nterms) {
    prf("Hey! This year is a 'safe-ground'. You can't steal here!\r");
    outprf(usrnum);
    return;
  }
  /* the class word +0x2C of -1: this class cannot steal */
  if (class_tab[cur_plr->class_num].steal_level == -1) {
    prf("This class does not have theiving abilities.\r");
    outprf(cur_user);
    return;
  }
  /* the class word +0x2C is the level needed to steal */
  if (cur_plr->level < class_tab[cur_plr->class_num].steal_level) {
    send_game_message(cur_user, CANTSTE,
                      spr("%d", class_tab[cur_plr->class_num].steal_level));
    i = 1;
    done = 1;
  }
  /* a monster (number above nterms) is never refused */
  if (cur_user > nterms) {
    i = 0;
    done = 0;
  }
  /* a word after the command: rob the player it names */
  if (num_words > 1 && i == 0) {
    target = find_player_here(&word_buf[200]);
    if (target > -1) {
      /* the target is in the place: the player branch runs */
      done = 1;
      victim = find_user_record(target);
      got = 0;
      /* only a thief of a higher level succeeds */
      if (cur_plr->level > victim->level) {
        for (i = 0; i < 10; i++) {
          /* the victim's slot i holds an item */
          if (victim->items[i] > -1) {
            for (j = 0; j < 10; j++) {
              /* a free slot j in the thief's pack */
              if (cur_plr->items[j] == -1) {
                /* (sic) the weight added is that of
                   the thief's own slot i, not the
                   stolen item's */
                cur_plr->load += item_table[cur_plr->items[i]].weight;
                /* the item and its companion move */
                cur_plr->items[j] = victim->items[i];
                cur_plr->item_extra[j] = victim->item_extra[i];
                victim->items[i] = -1;
                victim->item_extra[i] = -1;
                /* the victim's load drops */
                victim->load -= item_table[cur_plr->items[j]].weight;
                /* tell both sides; end both loops */
                send_game_message(
                    cur_user, YOUSTEP,
                    spr("%c", article_for_word(
                                  item_table[cur_plr->items[j]].key1, 0)),
                    item_table[cur_plr->items[j]].key1, victim);
                send_game_message(target, YOUMISS);
                got = 1;
                j = 11;
                i = 11;
              }
            }
          }
        }
      }
      /* nothing taken: both players notice */
      if (got == 0) {
        send_game_message(cur_user, CAUGHTU, victim);
        send_game_message(target, CAUGHTH, cur_plr);
      }
    }
  }
  /* the player branch ran: nothing more to do */
  if (done) {
    return;
  }
  if (class_tab[cur_plr->class_num].steal_level == -1) {
    prf("This class does not have theiving abilities.\r");
    outprf(cur_user);
    return;
  }
  /* the shop of this place */
  dfaSetBlk(shop_file);
  if (dfaQuery(room_key_text(cur_plr->x, cur_plr->y, cur_plr->year), 0, 55) ==
      0) {
    send_game_message(cur_user, NOTRADE);
  }
  /* (sic) the shop record is not read yet at this test */
  else if (sameas(shop_buf.key1, cur_plr->key0)) {
    send_game_message(cur_user, INSANE);
  } else {
    i = 0;
    if (cur_plr->level < class_tab[cur_plr->class_num].steal_level) {
      send_game_message(cur_user, CANTSTE);
      i = 1;
    }
    if (i) {
      return;
    }
    /* read the shop record found by the key */
    dfaGetAbs(&shop_buf, dfaAbs(), 0);
    if (shop_buf.security_ions > 0L) {
      /* the Ion-R security system strikes the thief */
      send_game_message(cur_user, FAILSTE);
      show_red_message(FAILSTE2, cur_plr);
      broadcast_to_room(room_key_text(cur_plr->x, cur_plr->y, cur_plr->year),
                        cur_user, -1, 0);
      shop_buf.security_ions =
          shop_buf.security_ions - shop_buf.security_ions / 10L;
      if (shop_buf.security_ions < 0L) {
        shop_buf.security_ions = 0L;
      }
      /* damage: a thousandth of the ions, at most 15000 */
      damage = shop_buf.security_ions / 1000L;
      if (damage < 0 || damage > 15000) {
        damage = 15000;
      }
      /* the thief loses points (+0x26) and ions (+0x94) */
      cur_plr->hit_points = cur_plr->hit_points - damage;
      cur_plr->ions = cur_plr->ions - shop_buf.security_ions / 100L;
      prf("You suffer %d hit points of damage and ion drainage!\r", damage);
      /* too few ions left to count: none */
      if (shop_buf.security_ions < 1000L) {
        shop_buf.security_ions = 0L;
      }
      flush_starred_output(cur_user);
      /* neither ions nor points may fall below zero */
      if (cur_plr->ions < 0L) {
        cur_plr->ions = 0L;
      }
      if (cur_plr->hit_points < 1) {
        cur_plr->hit_points = 0;
      }
      /* the Village Shop is never saved back */
      if (sameas(shop_buf.key1, "Village Shop\0") == 0) {
        dfaUpdate(&shop_buf);
      }
      /* a monster that is caught turns into an egg */
      if (cur_user > line_count - 1) {
        show_red_message(DISFLA, cur_plr, find_user_record(cur_plr->opponent),
                         cur_plr);
        broadcast_to_room(room_key_text(cur_plr->x, cur_plr->y, cur_plr->year),
                          -1, -1, 4);
        respawn_monster_as_egg(cur_user);
      }
    } else if (num_words == 1) {
      /* no word after the command: take the shop's takings */
      if (shop_buf.safe_riblets < 1L) {
        send_game_message(cur_user, NOCASH);
      } else {
        /* the takings go to the thief's gold (+0x90) */
        send_game_message(cur_user, YOUSTEA, spr("%ld", shop_buf.safe_riblets));
        cur_plr->riblets = cur_plr->riblets + shop_buf.safe_riblets;
        shop_buf.safe_riblets = 0L;
        dfaUpdate(&shop_buf);
        /* tell the owner of the shop */
        setmem(text, 100, 0);
        strcpy(text, cur_plr->key0);
        strcat(text, " has stolen cash from one of your stores!");
        tell_player_or_store(shop_buf.key1, text, 0L);
      }
    } else {
      /* a number after the command: take that item of the shop */
      slot = -1;
      for (i = 0; i < 10; i++) {
        if (cur_plr->items[i] == -1) {
          slot = i;
          i = 10;
        }
      }
      /* no free slot in the pack */
      if (slot == -1) {
        send_game_message(cur_user, TOOMUCH);
      } else {
        /* the item number typed, 1 to 20 */
        n = atol(&word_buf[200]);
        if (n > 0 && n < 21 && shop_buf.items[--n] != -1) {
          send_game_message(cur_user, YOUSTOLE,
                            item_table[shop_buf.items[n]].key1);
          cur_plr->items[slot] = shop_buf.items[n];
          cur_plr->item_extra[slot] = shop_buf.item_extra[n];
          cur_plr->load += item_table[cur_plr->items[slot]].weight;
          shop_buf.items[n] = -1;
          shop_buf.item_extra[n] = -1;
          /* save the shop and tell its owner */
          dfaUpdate(&shop_buf);
          setmem(text, 100, 0);
          strcpy(text, cur_plr->key0);
          strcat(text,
                 " has stolen an item from one of your "
                 "stores!");
          tell_player_or_store(shop_buf.key1, text, 0L);
        } else {
          send_game_message(cur_user, TYPBUY);
        }
      }
    }
  }
}

/*
The "telepath" command: the words after the command (word_buf + 200 on) are
sent as a telepathic message for 100 ions (the long +0x94 of the player).
With a word count below 2 the answer is "What?"; too few ions say NOIG.
The text is the player's name, ": ", then each word followed by a blank.
Original address: 4:9DB2.
*/
void telepath_message(void) {
  char text[256]; /* the message under construction        */
  int i;          /* word number                           */

  if (num_words < 2) {
    reply_what();
  } else if (cur_plr->ions > 100L) {
    cur_plr->ions -= 100L;
    setmem(text, 255, 0);
    strcpy(text, cur_plr->key0);
    strcat(text, ": ");
    for (i = 1; i < num_words; i++) {
      strcat(text, &word_buf[i * 200]);
      strcat(text, " ");
    }
    send_telepathic_blurb(text);
    prf("You telepathically send the message.\r");
    flush_starred_output(cur_user);
  } else {
    send_game_message(cur_user, NOIG);
  }
}

/*
The "secure" command (the amount of ions is the second word): the player
moves ions into the Ion-R security system of his own shop (+0x8C of the shop
record, found by the place key).  Too few ions say NOTEIO, an amount below
100,000 MINION, no shop NOTYET, a shop of somebody else the "Hey! You don't
own this store!" notice.  A positive amount goes to the shop (TROK says how
much).  (sic) The branch for a negative amount, which would pay ions back,
can never be reached because the minimum is tested first; it is kept as the
original has it.
Original address: 4:9ED9.
*/
void secure_shop_ions(void) {
  long amount; /* the ions typed                        */

  if (num_words < 2) {
    reply_what();
  } else {
    /* the ions typed after the command */
    amount = atol(&word_buf[200]);
    /* the player must own that many */
    if (cur_plr->ions < amount) {
      send_game_message(cur_user, NOTEIO);
    }
    /* the least amount is 100,000 */
    else if (amount < 100000L) {
      send_game_message(cur_user, MINION);
    } else {
      /* the shop of the place, read by its key */
      dfaSetBlk(shop_file);
      if (dfaQuery(room_key_text(cur_plr->x, cur_plr->y, cur_plr->year), 0,
                   55) != 0) {
        dfaGetAbs(&shop_buf, dfaAbs(), 0);
        /* only the owner (the user's name) may do this */
        if (sameas(shop_buf.key1, uacoff(usrnum)) == 0) {
          prf("Hey! You don't own this store!\r");
          outprf(cur_user);
        }
        /* the ions move into the Ion-R system (+0x8C) */
        else if (amount >= 0L) {
          shop_buf.security_ions += amount;
          cur_plr->ions = cur_plr->ions - amount;
          dfaUpdate(&shop_buf);
          send_game_message(cur_user, TROK, spr("%ld", amount));
        }
        /* (sic) dead code: pays ions back and punishes */
        else {
          cur_plr->ions += amount;
          if (cur_plr->ions < 0L) {
            cur_plr->ions = 0L;
          }
          send_game_message(cur_user, CRAZY);
          /* the explosion costs 12 points; at zero he dies */
          cur_plr->hit_points -= 12;
          if (cur_plr->hit_points < 0) {
            cur_plr->hit_points = 0;
            send_game_message(cur_user, YOUDEAD);
            drop_items_on_death(cur_user);
          }
        }
      } else {
        send_game_message(cur_user, NOTYET);
      }
    }
  }
}

/*
The "unsecure" command (the amount of ions is the second word): the player
takes ions out of the Ion-R security system (+0x8C of the shop record, found
by the place key) of his own shop into his own ions (+0x94).  An amount
below 100,000 says MINION, no shop NOTYET, a shop of somebody else the "Hey!
You don't own this store!" notice.  A shop that holds less than the amount
says ONION (with what it holds).  Otherwise the amount moves over, less a fee
of 30,000 ions, and TROK2 says how much was taken.  (sic) The test for less
than 30,000 ions and the branch for a negative amount, which would add the
ions to the player and strike him, can never be reached because the minimum
is tested first; they are kept as the original has them.
Original address: 4:A164.
*/
void unsecure_shop_ions(void) {
  long amount; /* the ions typed                        */

  if (num_words < 2) {
    reply_what();
  } else {
    /* the ions typed after the command */
    amount = atol(&word_buf[200]);
    /* the least amount is 100,000 */
    if (amount < 100000L) {
      send_game_message(cur_user, MINION);
    } else {
      /* the shop of the place, read by its key */
      dfaSetBlk(shop_file);
      if (dfaQuery(room_key_text(cur_plr->x, cur_plr->y, cur_plr->year), 0,
                   55) != 0) {
        dfaGetAbs(&shop_buf, dfaAbs(), 0);
        /* only the owner (the user's name) may do this */
        if (sameas(shop_buf.key1, uacoff(usrnum)) == 0) {
          prf("Hey! You don't own this store!\r");
          outprf(cur_user);
        } else if (amount >= 0L) {
          /* (sic) dead code: below 30,000 is refused */
          if (amount < 30000L) {
            prf("You can't remove less then 30,000 ions!\r"
                "Strange things might happen!\r");
            if (cur_user < nterms && cur_user > -1) {
              outprf(cur_user);
              clrprf();
              return;
            }
          }
          /* the shop must hold that many ions (+0x8C) */
          if (shop_buf.security_ions >= amount) {
            shop_buf.security_ions -= amount;
            cur_plr->ions = cur_plr->ions + amount;
            /* the fee */
            cur_plr->ions -= 30000L;
            dfaUpdate(&shop_buf);
            send_game_message(cur_user, TROK2, spr("%ld", amount));
          } else {
            send_game_message(cur_user, ONION,
                              spr("%ld", shop_buf.security_ions));
          }
        }
        /* (sic) dead code: adds ions and punishes */
        else {
          cur_plr->ions += amount;
          if (cur_plr->ions < 0L) {
            cur_plr->ions = 0L;
          }
          send_game_message(cur_user, CRAZY);
          /* the explosion costs 12 points; at zero he dies */
          cur_plr->hit_points -= 12;
          if (cur_plr->hit_points < 0) {
            cur_plr->hit_points = 0;
            send_game_message(cur_user, YOUDEAD);
            drop_items_on_death(cur_user);
          }
        }
      } else {
        send_game_message(cur_user, NOTYET);
      }
    }
  }
}

/*
The "stores" command: lists the shops of the player.  The shops are the
records of MJWMUTS found by the player's name (key 1); for each one the
year (the two characters at +0x07, times 100 plus 2000), the position
(three characters at +0x00 and three at +0x03, the x and y of the room) and
the takings (+0x80) are printed.  A shop in the player's own year (+0x24)
is shown with its position relative to the player; the others as "NOT
AVAILABLE".  A player with no shop is told so.
Original address: 4:A47A.
*/
void list_own_stores(void) {
  int x;    /* the shop's x, from key 0              */
  int y;    /* the shop's y, from key 0              */
  int year; /* the shop's year                       */
  int here; /* the player's year                    */
  int more; /* another shop of the player follows    */

  dfaSetBlk(shop_file);
  if (dfaQuery(cur_plr, 1, 55) != 0) {
    prf("Year           Relative             Worth\r\r");
    dfaGetAbs(&shop_buf, dfaAbs(), 1);
    more = 1;
    do {
      /* the year and the position are text in the shop's key */
      year = atol(spr("%c%c", shop_buf.key0[7], shop_buf.key0[8]));
      year = year * 100;
      year = year + 2000;
      x = atol(
          spr("%c%c%c", shop_buf.key0[0], shop_buf.key0[1], shop_buf.key0[2]));
      y = atol(
          spr("%c%c%c", shop_buf.key0[3], shop_buf.key0[4], shop_buf.key0[5]));
      /* the player's own year (+0x24) in the same form */
      here = cur_plr->year;
      here = here * 100 + 2000;
      if (here == year) {
        prf("%d A.D.    east: %-4d north: %-4d  $ %-8s\r", year, x - cur_plr->x,
            y - cur_plr->y, spr("%ld", shop_buf.safe_riblets));
      } else {
        prf("%d A.D.    NOT AVAILABLE           $ %-8s\r", year,
            spr("%ld", shop_buf.safe_riblets));
      }
      /* the next shop, as long as it is the same player's */
      if (dfaQueryNP(56) != 0) {
        dfaGetAbs(&shop_buf, dfaAbs(), 1);
        if (sameto(cur_plr, shop_buf.key1) == 0) {
          more = 0;
        }
      } else {
        more = 0;
      }
    } while (more);
  } else {
    prf("You don't have any stores established.\r");
  }
  flush_starred_output(cur_user);
}

/*
The "high" command: the high scores, from MJWMUTHI by its score key (1).
Up to fifteen players are listed (the first in white, the others in red),
without the one fixed name the module keeps for itself: the name, the
score (+0x1E) and the net worth (+0x22).  An empty file says NOHIGH.
Original address: 4:A6B5.
*/
void show_high_scores(void) {
  char color[20]; /* the colour of the line                */
  int i;          /* how many were listed                  */

  /* start at the highest score and walk down the high-score file */
  dfaSetBlk(high_file);
  if (dfaQuery(NULL, 1, 63) != 0) {
    i = 0;
    /* the column headings */
    prf("%sPLAYER                          SCORE         NET WORTH\r",
        "\x1b[1;36m");
    prf("%s=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=\r",
        "\x1b[1;33m");
    do {
      dfaGetAbs(&hi_buf, dfaAbs(), 1);
      /* leave out the record kept for the MutantLink; the leader
         prints white, the others red */
      if (sameas(hi_buf.key0, "ML") == 0) {
        if (i == 0) {
          strcpy(color, "\x1b[1;37m");
        } else {
          strcpy(color, "\x1b[1;31m");
        }
        prf("%s%-30s   %-10s   $ %-10s\r", color, hi_buf.key0,
            spr("%ld", hi_buf.key1), spr("%ld", hi_buf.net_worth));
        i++;
      }
    } while (dfaQueryNP(57) != 0 && i < 15);
    /* at most fifteen entries are listed; send the list */
    flush_starred_output(cur_user);
  } else {
    /* nothing recorded yet */
    send_game_message(cur_user, NOHIGH);
  }
}

/*
The "help" and "?" commands.  Without a word the keywords of the command
table (those with a help message, +0x1C above -1) are listed five to a
line, followed by the text ADDHELP.  With a word that is "combat", "talking",
"items", "moving" or "strategy" its help text is sent; "class" lists the five
classes, or with a number (the third word) shows the class (its scores
+0x1A to +0x2A and the table of its levels: the experience, seven rows of
scores and the spell gained); "spell" lists the spells, or with a part of a
name (more than two characters) shows the help text and the costs of the
spells that start so; any other word that names a command shows the help
text of that command.  A word that finds nothing says NOHELP.
Original address: 4:A7F5.
*/
void show_help(void) {
  int i;                   /* list index, then level                */
  int col;                 /* keywords or spells on this line       */
  int found;               /* a spell matched the name typed        */
  int j;                   /* the level or the character index      */
  int cmdno;               /* the command named by the word         */
  char* spell;             /* the spell gained at a level           */
  struct mutcmd_user* cmd; /* the command table entry               */
  struct mutlevel* level;  /* the level table of the class          */
  struct mutclass* class;  /* the template of the class             */
  char lowname[20];        /* a spell name in lower case            */

  if (num_words < 2) {
    /* no word: the keywords of the command table, five to a line */
    col = 0;
    prf("%sKeywords:\r\r", "\x1b[1;31m");
    for (i = 0; cmd_count > i; i++) {
      if (cmd_tab[i].help_msg > -1) {
        prf("%s%-10s  ", "\x1b[1;33m", cmd_tab[i].name);
        col++;
        if (col > 4) {
          prf("\r");
          col = 0;
        }
      }
    }
    setmbk(msg_file);
    prf("%s", "\x1b[1;36m");
    prfmsg(ADDHELP);
    prf("%s", "\x1b[1;37m");
    flush_starred_output(cur_user);
  } else {
    prf("\r");
    if (sameas(&word_buf[200], "combat")) {
      send_game_message(cur_user, HLPCOMBT);
    } else if (sameas(&word_buf[200], "talking")) {
      send_game_message(cur_user, HLPTALK);
    } else if (sameas(&word_buf[200], "items")) {
      send_game_message(cur_user, HLPITEMS);
    } else if (sameas(&word_buf[200], "moving")) {
      send_game_message(cur_user, HLPMOVE);
    } else if (sameas(&word_buf[200], "strategy")) {
      send_game_message(cur_user, HLPSTRAT);
    }
    if (sameas(&word_buf[200], "class")) {
      if (num_words < 3) {
        /* no number: the list of the five classes */
        prf("\r");
        for (i = 0; i < 5; i++) {
          prf("%d. %s\r", i + 1, class_tab[i].title);
        }
        prf("\r");
        send_game_message(cur_user, HLPPCLA);
      } else {
        i = atol(&word_buf[400]);
        i--;
        if (i > -1 && i < 5) {
          class = &class_tab[i];
          level = &level_tab[i];
          prf("\r%sClass Name: %s%s\r\r", "\x1b[1;33m", "\x1b[1;31m",
              class->title);
          /* the six scores and the ion consumption */
          prf("%sStrength:        %s%d\r", "\x1b[1;36m", "\x1b[1;31m",
              class->strength);
          prf("%sIntellengence:   %s%d\r", "\x1b[1;36m", "\x1b[1;31m",
              class->intelligence);
          prf("%sWisdom:          %s%d\r", "\x1b[1;36m", "\x1b[1;31m",
              class->wisdom);
          prf("%sDexterity:       %s%d\r", "\x1b[1;36m", "\x1b[1;31m",
              class->dexterity);
          prf("%sConstitution:    %s%d\r", "\x1b[1;36m", "\x1b[1;31m",
              class->constitution);
          prf("%sCharisma:        %s%d\r", "\x1b[1;36m", "\x1b[1;31m",
              class->charisma);
          prf("%sIon Consumption: %s%d\r", "\x1b[1;36m", "\x1b[1;31m",
              class->ion_use);
          prf("\r");
          prf("%sLevel     Exp.   Str+ Int+ Wis+ Dex+ Con+ "
              "Cha+ HP+ Spell Gained+\r",
              "\x1b[1;33m");
          /* levels 2 to 11: the experience needed, the gains */
          for (j = 0; j < 10; j++) {
            if (level->gain[7][j] < 0) {
              spell = "";
            } else {
              spell = spell_tab[level->gain[7][j]].name;
            }
            prf("%s %-5d   ", "\x1b[1;31m", j + 2);
            prf("%-7s  ", spr("%ld", level->points_needed[j]));
            prf("%-5d", level->gain[0][j]);
            prf("%-5d", level->gain[1][j]);
            prf("%-5d", level->gain[2][j]);
            prf("%-5d", level->gain[3][j]);
            prf("%-5d", level->gain[4][j]);
            prf("%-5d", level->gain[5][j]);
            prf("%-5d", level->gain[6][j]);
            prf("%s\r", spell);
          }
          flush_starred_output(cur_user);
        } else {
          send_game_message(cur_user, NOCLAS);
        }
      }
    } else if (sameas(&word_buf[200], "spell")) {
      if (num_words == 2) {
        /* no name: the list of the spells, four to a line */
        setmbk(msg_file);
        prf("%s", "\x1b[1;33m");
        prfmsg(HLPSPELL);
        col = 0;
        for (i = 0; spell_count > i; i++) {
          prf("%s%-18s ", "\x1b[1;36m", spell_tab[i].name);
          col++;
          if (col > 3) {
            prf("\r");
            col = 0;
          }
        }
        prf("\r");
        flush_starred_output(cur_user);
      } else if (num_words == 3) {
        found = 0;
        /* a name of more than two characters */
        if (strlen(&word_buf[400]) > 2) {
          setmbk(msg_file);
          for (i = 0; spell_count > i; i++) {
            setmem(lowname, 20, 0);
            for (j = 0; strlen(spell_tab[i].name) > j; j++) {
              lowname[j] = tolower(spell_tab[i].name[j]);
            }
            if (strncmp(&word_buf[400], lowname, strlen(&word_buf[400])) == 0) {
              prfmsg(spell_tab[i].help_msg);
              prf("\r%sCasting Cost     : %s%s Ions", "\x1b[1;36m",
                  "\x1b[1;31m", spr("%ld", spell_tab[i].cast_cost));
              prf("\r%sMaintenance Cost : %s%s Ions "
                  "/ Second\r",
                  "\x1b[1;36m", "\x1b[1;31m", spr("%ld", spell_tab[i].upkeep));
              flush_starred_output(cur_user);
              found = 1;
              i = spell_count;
            }
          }
        }
        if (found == 0) {
          send_game_message(cur_user, NOHELP);
        }
      }
    } else {
      /* any other word: the help text of the command it names */
      if ((cmdno = find_command_by_name(&word_buf[200])) > -1) {
        cmd = &cmd_tab[cmdno];
        cmd_help_msg = cmd->help_msg;
        reply_what();
      } else {
        send_game_message(cur_user, NOHELP);
      }
    }
  }
}

/*
The "blurb" command: switches the player's incoming blurbs (bit 0x20 of the
flag word +0xE0) on or off and says which.
Original address: 4:AF2C.
*/
void toggle_blurbs(void) {
  if ((cur_plr->option_bits & 32) != 0 ? (cur_plr->option_bits &= ~32L)
                                       : (cur_plr->option_bits |= 32L)) {
  }
  prf("Incomming Blurbs %s\r", (cur_plr->option_bits & 32) != 0 ? "ON" : "OFF");
  flush_starred_output(cur_user);
}

/*
The "deaf" command: switches the player's deafness (bit 0x10 of the flag
word +0xE0) on or off and says which.
Original address: 4:AFBE.
*/
void toggle_deaf(void) {
  if ((cur_plr->option_bits & 16) != 0 ? (cur_plr->option_bits &= ~16L)
                                       : (cur_plr->option_bits |= 16L)) {
  }
  prf("%s deaf!\r",
      (cur_plr->option_bits & 16) != 0 ? "You're now " : "You're no longer ");
  flush_starred_output(cur_user);
}

/*
The "score" command: the player's score, the figure (+0x1E) of the player's
record in MJWMUTHI, found by the name; 0 when there is none.
Original address: 4:B050.
*/
void show_score(void) {
  dfaSetBlk(high_file);
  if (dfaQuery(cur_plr, 0, 55) != 0) {
    dfaGetAbs(&hi_buf, dfaAbs(), 0);
    send_game_message(cur_user, URSCR, spr("%ld", hi_buf.key1));
  } else {
    send_game_message(cur_user, URSCR, spr("%d", 0));
  }
}

/*
The "buy credits" part of the buy command (the amount is the third word): the
player pays Riblets (+0x90) for user credits.  The unit price is the long in
option_val[25] (an option of the sysop), and the bill is the price times the
amount.  The sale needs a caller number inside the user count, a third word, a
trading place (room_buf.maint_center above zero) and a price above zero (else
NOCREDS, "we're not selling any credits today").  An amount below one says
TOLO.  A bill that overflows to a negative number or an amount with more than
five digits gets "The shop keeper just laughs at you.".  The player must hold
MORE Riblets than the bill (sic: exactly the bill is refused, ULNEED says what
is needed).  Otherwise the Riblets are paid, the credits are added to the
account (+0x118 of the account record), the sale is written to the audit log
when the option at option_val[30] is 1, and UBGTCR tells the player what was
bought.
Original address: 4:B0ED.
*/
static int buy_credits(void) {
  long amount;    /* the credits asked for                 */
  long cost;      /* the bill in Riblets                   */
  char text[100]; /* the audit line                        */

  if (cur_user <= nterms - 1) {
    /* the amount is the third word; without it show the help */
    if (num_words < 3) {
      send_game_message(cur_user, HLPCRDS);
    } else if (room_buf.maint_center > 0) {
      /* credits are for sale only when the sysop has set a price */
      if (*(long*)&option_val[25] < 1L) {
        send_game_message(cur_user, NOCREDS);
      } else {
        /* read the amount and refuse zero or less */
        amount = atol(&word_buf[400]);
        if (amount < 1L) {
          send_game_message(cur_user, TOLO, "Credit");
          return (0);
        }
        /* the bill is the price times the amount; refuse a bill
           that overflowed or an amount of more than five digits */
        cost = *(long*)&option_val[25] * amount;
        if (cost < 0L || strlen(&word_buf[400]) > 5) {
          prf("The shop keeper just laughs at you.\r");
          flush_starred_output(usrnum);
          return (0);
        }
        /* the Riblets, +0x90 */
        if (cur_plr->riblets > cost) {
          /* pay the bill and add the credits to the user's
             account */
          cur_plr->riblets = cur_plr->riblets - cost;
          uacoff(usrnum)->creds = uacoff(cur_user)->creds + amount;
          /* write an audit line when the sysop asked for one */
          if (option_val[30] == 1) {
            sprintf(text, "MUTANTS: %s BOUGHT %ld CREDITS: MUTANTS",
                    uacoff(cur_user)->userid, amount);
            shocst(text, text);
          }
          send_game_message(cur_user, UBGTCR, spr("%ld", amount), "Credits");
        } else {
          /* not enough Riblets for the bill */
          send_game_message(cur_user, ULNEED, spr("%ld", cost));
        }
      }
    } else {
      /* credits are sold in a trading place only */
      send_game_message(cur_user, NOTRADE);
    }
  }
  return (0);
}

/*
The "buy ions" part of the buy command: the same sale as buy_credits for
ions (+0x94 of the player), at the price per ion in option_val[27]
(option_val[27]).  No caller test, no audit line.  An amount of more than
six digits says "You can't buy that many ions at once! You'd explode!" and a
bill that overflows to a negative number says "Sorry,that would cost you a
ridiculous amount!".  Paying needs MORE Riblets than the bill (sic).
Original address: 4:B337.
*/
static int buy_ions(void) {
  long amount; /* the ions asked for                    */
  long cost;   /* the bill in Riblets                   */

  if (num_words < 3) {
    send_game_message(cur_user, HLPIONS);
  } else if (room_buf.maint_center > 0) {
    amount = atol(&word_buf[400]);
    if (amount < 1L) {
      send_game_message(cur_user, TOLO, "Ion");
      return (0);
    }
    if (strlen(&word_buf[400]) > 6) {
      prf("You can't buy that many ions at once! You'd explode!\r");
      flush_starred_output(cur_user);
      return (0);
    }
    cost = *(long*)&option_val[27] * amount;
    if (cost < 0L) {
      prf("Sorry,that would cost you a ridiculous amount!\r");
      flush_starred_output(usrnum);
      return (0);
    }
    /* the Riblets, +0x90 */
    if (cur_plr->riblets > cost) {
      cur_plr->riblets = cur_plr->riblets - cost;
      /* the ions, +0x94 */
      cur_plr->ions = cur_plr->ions + amount;
      send_game_message(cur_user, UBGTCR, spr("%ld", amount), "Ions");
    } else {
      send_game_message(cur_user, ULNEED, spr("%ld", cost));
    }
  } else {
    send_game_message(cur_user, NOTRADE);
  }
  return (0);
}

/*
The maintenance guy who cures poison (a command that needs a trading
place): the bill is 100 times the poison word (+0x9A of the player) times
the level (+0x2A).  Nothing to cure says NOTPO; with one word only the
price is quoted (CURTOT); too few Riblets say CURNE (with the price);
otherwise the Riblets (+0x90) are paid, the poison is cleared and CURED
says so.
Original address: 4:B509.
*/
void cure_poison(void) {
  long cost; /* the bill in Riblets                   */

  /* poison is cured in a maintenance centre only */
  if (room_buf.maint_center > 0) {
    /* the price grows with the poison and the level */
    cost = 100L * (cur_plr->poison * cur_plr->level);
    /* nothing to cure */
    if (cost == 0L) {
      send_game_message(cur_user, NOTPO);
    } else if (num_words == 1) {
      /* no payment asked for yet: quote the price */
      send_game_message(cur_user, CURTOT, spr("%ld", cost));
    } else if (cur_plr->riblets < cost) {
      /* not enough Riblets for the price */
      send_game_message(cur_user, CURNE, spr("%ld", cost));
    } else {
      /* pay the price and cure the poison */
      cur_plr->riblets -= cost;
      cur_plr->poison = 0;
      send_game_message(cur_user, CURED);
    }
  } else {
    /* not a maintenance centre */
    send_game_message(cur_user, NOTRADE);
  }
}

/*
A debugging listing (not reached by any command word): for each of the 79
years prints, for every slot of the year record's list of user numbers
(+0x320) that holds a negative value, the slot number and the value, and
flushes the output.
Original address: 4:B620.
*/
void scan_year_slots(void) {
  int j; /* the slot                              */
  int n; /* how many slots the year holds         */
  int i; /* the year                              */

  for (i = 0; i < 79; i++) {
    n = find_year_record(i)->count;
    for (j = 0; j < n; j++) {
      if (find_year_record(i)->users[j] < 0) {
        prf("%d %d\r", j, find_year_record(i)->users[j]);
      }
    }
  }
  outprf(usrnum);
}

/*
The price of an item in a shop (amount is the amount, item the item): the
list price plus twice the list price times the shop's percentage (a long
computation), then a second price worked out in floating point the same
way.  If the floating-point price is above 50,000,000 the price is set to
50,000,000; a negative price becomes zero.  (sic) The floating-point
result only decides the cap.
Original address: 4:B6BA.
*/
static long shop_sell_price(/* the price of an item in a shop       */
                            int amount, /*   the amount */
                            int item) /*   the item                           */
{
  long price; /* the price                             */
  double d;   /* the price in floating point           */

  price = item_price(amount, item);
  price = price + (price * shop_price_percent(1) / 100L) * 2;
  d = item_price(amount, item);
  d = shop_price_percent(1) * d / 100.0 * 2.0 + d;
  if (d > 50000000.0) {
    price = 50000000L;
  }
  if (price < 0L) {
    price = 0L;
  }
  return (price);
}
