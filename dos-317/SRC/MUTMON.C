/***************************************************************************
 *                                                                         *
 *   MUTMON.C                                                              *
 *                                                                         *
 *   Mutants!, the monsters: how an egg hatches into a monster and how     *
 *   every monster behaves from one turn of the clock to the next (it      *
 *   follows its master, attacks, picks up and drops things, speaks and    *
 *   makes its moods known).                                               *
 *                                                                         *
 **************************************************************************/

#include "gcomm.h"
#include "majorbbs.h"
#include "mutants.h"
#include "mjwmutx.h"

static void monster_get_item(void);
static void monster_drop_item(void);
static void monster_wander_pick_target(void);
static void monster_walk_to_user(int unum);
static void monster_attack_or_wield(void);
static void monster_take_off_armour(void);
static void monster_wear_armour(void);
static void monster_convert_item(void);
static void monster_cast_spell(void);
static void monster_heal_itself(void);
static void monster_show_mood(void);
static void monster_point_staff(void);
static void monster_listed_turn(void);
static void monster_escape_master(void);
static void monster_portal_defender(int unum);

/*
The file's variables, in data-layout order (data segment 19, offsets 0000 to
0823; the literals of the code start at 0824).  The only data are the
monster list (a static variable of hatch_monster) and the hidden copy of a
mood array.
*/

/*
Hatches an egg into a monster in the user slot the caller names.  The
nine characters are a position (three groups of three characters, each a
sign and two digits: x, y and the year, a number between -79 and 79).  The
monster is chosen from the monster records of MJWMUTM whose strength
(+0x52) lies within two of the year's distance from the present, in the far
past or future the strongest ones; when no egg sits in a year the monster is
number 166.  The slot gets the monster's name with the slot's number after
a dash, its scores (each a random number scaled by its level), the
items it carries and its money, and the players of the same place are hurt
by the exploding egg.  The caller's own user number and current-player
pointer are put back afterwards.
Original address: 8:0000.
*/
void hatch_monster(            /* hatch a monster                      */
                   char* code, /*   the nine characters of the position */
                   int unum)   /*   user slot of the new monster       */
{
  int i;                         /* the monster record, then the user    */
  int mon;                       /* the monster chosen                   */
  int lev;                       /* the year's distance from the present */
  int n;                         /* number of monsters listed            */
  int dmg;                       /* the damage of the exploding egg      */
  int saved;                     /* the caller's user number             */
  struct mutpl_rec* p;           /* the slot of the new monster          */
  struct mutpl_rec* q;           /* the new monster again                */
  static int monster_list[1000]; /* the numbers of the monster records   */
                                 /* that fit the level (kept between     */
                                 /* calls, as the original's static)     */

  /* act as the new monster's user while it is built */
  saved = cur_user;
  cur_user = unum;
  progress_mark = 1;
  p = find_user_record(unum);
  p->state = 2;
  /* a user slot past the player slots gets a monster by position */
  if (line_count < unum) {
    /* (sic) the first format carries a second NUL byte, which is in the
       original's literal pool */
    p->x = (int)atol(spr("%c%c%c\0", code[0], code[1], code[2]));
    p->y = (int)atol(spr("%c%c%c", code[3], code[4], code[5]));
    p->year = (int)atol(spr("%c%c%c", code[6], code[7], code[8]));
    /* the year's distance from the present, 1 to 79 */
    lev = abs(p->year);
    if (lev > 79) {
      lev = 79;
    }
    if (lev < 1) {
      lev = 1;
    }
    /* list the monsters whose strength fits that distance */
    n = 0;
    for (i = 0; monster_count > i; i++) {
      if (lev < 79) {
        if (monster_table[i].level - 2 <= lev &&
            monster_table[i].level + 2 >= lev) {
          monster_list[n++] = i;
        }
      } else {
        if (monster_table[i].level > 78 && i != 166) {
          monster_list[n++] = i;
        }
      }
    }
    /* pick one of them at random */
    mon = monster_list[random_below(n)];
    p->class_num = mon;
  } else {
    p->x = master_x;
    p->y = master_y;
    p->year = master_year;
    mon = 166;
    p->class_num = mon;
  }
  /* the name: the monster's name, a dash and its number */
  setmem(p, 30, 30);
  sprintf(p->key0, "%s-%d", monster_table[mon].key1, unum - nterms + 1);
  if (p->year > 0) {
    p->level = monster_table[mon].level;
  } else {
    p->level = 1;
  }
  /* the six scores, each a random number scaled by the level */
  p->intelligence = random_below(p->level * 20) + 10;
  p->strength = random_below(p->level * 10) + 10;
  p->constitution = random_below(p->level * 20) + 10;
  p->dexterity = random_below(p->level * 5) + 10;
  p->wisdom = random_below(p->level * 20) + 10;
  p->charisma = random_below(p->level * 20) + 10;
  /* experience, and the item (+0x8C) with its condition (+0x8E) */
  p->experience = (p->level + 1L) * 10000L;
  p->armour_item = monster_table[mon].carried[3];
  if (p->armour_item > -1) {
    p->armour_condition = item_table[p->armour_item].statistic;
  } else {
    p->armour_condition = -1;
  }
  /* hit points, at their maximum, and the money */
  p->hit_points = random_below(p->level * 30) + 10;
  p->max_hit_points = p->hit_points;
  p->riblets = random_below(p->level + 1) * 1200 + 280;
  /* the product is an int and may wrap below zero */
  if (p->riblets < 0) {
    p->riblets = 1000000L;
  }
  /* the carried items: the first three come from the monster record */
  for (i = 0; i < 10; i++) {
    if (i > 2) {
      p->items[i] = -1;
      p->item_extra[i] = -1;
    } else {
      p->items[i] = monster_table[mon].carried[i];
      if (p->items[i] > -1) {
        p->item_extra[i] = item_table[p->items[i]].statistic;
      } else {
        p->item_extra[i] = -1;
      }
    }
  }
  p->item_extra[0] += monster_table[mon].item_bonus;
  /* clear the flags and counters; no master yet (+0xDC is -1) */
  p->option_bits = 0L;
  p->load = 0;
  p->spell_time = 0;
  p->spell_memorized = monster_table[mon].spell;
  p->memorize_time = 0;
  p->ions = (long)random(10000) * p->level;
  p->summoned = 0;
  p->fight_time = 0;
  p->poison = 0;
  p->load = 0;
  p->opponent = -1;
  /* the egg explodes on whoever stands in the same place */
  q = p;
  if (start_done != 0) {
    for (i = 0; nterms > i; i++) {
      progress_mark = 2;
      p = find_user_record(i);
      if (p->state == 2 && p->x == q->x && p->y == q->y && p->year == q->year) {
        dmg = q->level * 3 - armour_rating_of_user(i);
        if (dmg < 0) {
          dmg = 0;
        }
        show_red_message(EGGEX);
        send_game_message(i, DAMAGE, spr("%d", dmg));
        broadcast_to_room(room_key_text(p->x, p->y, p->year), -1, -1, 0);
        p->hit_points = p->hit_points - dmg;
      }
    }
  }
  /* tell the room that the egg has hatched */
  p = q;
  show_red_message(HATD, q);
  broadcast_to_room(room_key_text(p->x, p->y, p->year), -1, -1, 0);
  if (start_done != 0) {
    cur_user = saved;
    cur_plr = find_user_record(cur_user);
  }
}

/*
One turn of one user's monsters: the monsters of the user's year that follow
this user (the master, +0xDC of the monster's slot) are run in turn.  A
monster in the master's year that stands in the master's place may cry out (a
random chance when it is weak); when it stands elsewhere and is strong it
tries to reach the master (monster_point_staff, then monster_walk_to_user).
When both are in the same place and the monster is free (+0xD4 is 0) it either
fights or steps back (a coin toss between monster_attack_or_wield and
monster_heal_itself) and then goes through its other habits in turn
(monster_escape_master, monster_wear_armour, monster_take_off_armour,
monster_convert_item, monster_get_item, monster_drop_item, monster_cast_spell
and the mood line monster_show_mood).
Original address: 8:0759.
*/
void run_user_monsters(          /* run the monsters of one master       */
                       int unum) /*   the master's user number           */
{
  int i;               /* position in the year's list          */
  int year;            /* the master's year                    */
  int mon;             /* the user number of the monster       */
  int n;               /* how many users the year holds        */
  struct mutpl_rec* p; /* the master                           */

  if (unum > -1) {
    progress_mark = 4;
    p = find_user_record(unum);
    year = p->year;
    n = find_year_record(year)->count;
    for (i = 0; i < n; i++) {
      mon = find_year_record(year)->users[i];
      progress_mark = 5;
      cur_plr = find_user_record(mon);
      if (cur_plr->state == 2 && nterms - 1 < mon &&
          cur_plr->opponent == unum) {
        monster_acted = 0;
        cur_user = mon;
        if (cur_plr->year == p->year) {
          /* put the monster's room in the room buffer */
          read_room_by_key(
              room_key_text(cur_plr->x, cur_plr->y, cur_plr->year));
          if (cur_plr->hit_points < 10) {
            if (random(4) == 0) {
              monster_flee_from_user(unum);
            }
          }
          if (cur_plr->x != p->x || cur_plr->y != p->y) {
            if (cur_plr->hit_points > 10) {
              monster_acted = 0;
              monster_point_staff();
              if (monster_acted == 0) {
                monster_walk_to_user(unum);
              }
            }
          } else {
            if (cur_plr->summoned == 0) {
              if (random(2) == 0) {
                monster_attack_or_wield();
              } else {
                monster_heal_itself();
              }
              monster_escape_master();
              monster_wear_armour();
              monster_take_off_armour();
              monster_convert_item();
              monster_get_item();
              monster_drop_item();
              monster_cast_spell();
              monster_show_mood();
            }
          }
        }
      }
    }
  }
}

/*
The monsters' clock, called once for every turn of the game clock.  After a
few turns (the count in the table at option_val, +0x48) it picks the next
monster user in turn (clock_monster counts up through the monster slots and
wraps to the first) and lets that monster act: a monster in the same year as
its master and in the same place fights, wanders, speaks or fetches its master
depending on its strength; a monster that is held (+0xD4 not 0) only says that
it awaits its master's command, to the whole room.
Original address: 8:09B1.
*/
void monster_clock_timer(void) /* the monsters' clock                  */
{
  struct mutpl_rec* master; /* the monster's master                 */

  /* the per-turn work of monster_listed_turn, then the pause between
     two turns */
  monster_listed_turn();
  clrprf();
  clock_wait++;
  if (clock_wait < option_val[36]) {
    return;
  }
  /* the next monster user in turn, wrapping to the first */
  clock_wait = 0;
  clock_turns++;
  clock_monster++;
  if (clock_monster > slot_count - 1) {
    clock_monster = line_count;
  }
  /* make that monster the current user */
  progress_mark = 6;
  if (find_user_record(clock_monster)->state == 2) {
    cur_user = clock_monster;
    cur_plr = find_user_record(clock_monster);
    monster_acted = 0;
    /* a monster with a master acts on where the master is */
    if (cur_plr->opponent > -1) {
      progress_mark = 8;
      master = find_user_record(cur_plr->opponent);
      if (master->year == cur_plr->year) {
        /* a free monster (+0xD4 is 0) in the master's place */
        if (cur_plr->summoned == 0) {
          if (master->x == cur_plr->x && master->y == cur_plr->y) {
            /* weak: maybe cry out; strong: maybe attack */
            if (cur_plr->hit_points < 11) {
              read_room_by_key(
                  room_key_text(cur_plr->x, cur_plr->y, cur_plr->year));
              if (random(4) == 0) {
                monster_flee_from_user(cur_plr->opponent);
              }
            } else {
              if (random(3) == 0) {
                monster_attack_or_wield();
                monster_acted = 0;
              }
            }
          } else {
            /* strong: walk to the master; weak: cry out */
            if (cur_plr->hit_points > 10) {
              read_room_by_key(
                  room_key_text(cur_plr->x, cur_plr->y, cur_plr->year));
              monster_acted = 0;
              monster_point_staff();
              if (monster_acted == 0) {
                monster_walk_to_user(cur_plr->opponent);
              }
            } else {
              read_room_by_key(
                  room_key_text(cur_plr->x, cur_plr->y, cur_plr->year));
              if (random(4) == 0) {
                monster_flee_from_user(cur_plr->opponent);
              }
            }
          }
        } else {
          /* held (+0xD4 not 0): fetch a far master */
          if (master->x != cur_plr->x || master->y != cur_plr->y) {
            read_room_by_key(
                room_key_text(cur_plr->x, cur_plr->y, cur_plr->year));
            monster_acted = 0;
            monster_point_staff();
            if (monster_acted == 0) {
              monster_walk_to_user(cur_plr->opponent);
            }
          }
        }
      }
    }
    /* a free monster goes through its habits in turn */
    if (cur_plr->summoned == 0) {
      monster_escape_master();
      monster_heal_itself();
      monster_wear_armour();
      monster_take_off_armour();
      monster_convert_item();
      if (monster_acted == 0) {
        read_room_by_key(room_key_text(cur_plr->x, cur_plr->y, cur_plr->year));
        monster_get_item();
        monster_drop_item();
        monster_wander_pick_target();
        monster_show_mood();
      }
    }
    /* a held monster only reports to the room */
    else {
      progress_mark = 9;
      prf("%s says: Awaiting your command, Master %s.\r", cur_plr,
          find_user_record(cur_plr->opponent));
      broadcast_to_room(room_key_text(cur_plr->x, cur_plr->y, cur_plr->year),
                        -1, cur_user, 0);
    }
  }
  clrprf();
}

/*
A monster with a free hand picks up something from the floor of its room:
when one of its ten item slots is empty and the room holds an item (a
number above 1 in the room record's six floor words at +0x1E), there is a
one in two chance for each, that it types the command "get" with the item's
name for itself (the command runs through get_item) and ends its turn.
Original address: 8:0EAE.
*/
static void monster_get_item(void) /* the monster picks up an item         */
{
  int i;    /* the slot, then the floor word        */
  int room; /* 1 when a slot is free                */

  if (monster_acted == 0) {
    room = 0;
    for (i = 0; i < 10; i++) {
      if (cur_plr->items[i] == -1) {
        i = 11;
        room = 1;
      }
    }
    if (room == 1) {
      for (i = 0; i < 6; i++) {
        if (room_buf.items[i] > 1 && random_below(2) == 0) {
          /* the command "get" and the item's name */
          strncpy(word_buf, "get", 10);
          strncpy(&word_buf[200], item_table[room_buf.items[i]].key1, 10);
          num_words = 2;
          get_item();
          monster_acted = 1;
          break;
        }
      }
    }
  }
}

/*
A monster puts down a weapon: the first of its ten item slots that holds
item 0 or 1 is dropped by typing the command "drop" with the item's name
for itself (the command runs through drop_item), which ends its turn.
Original address: 8:0F9E.
*/
static void monster_drop_item(void) /* the monster drops an item            */
{
  int i; /* the item slot                        */

  if (monster_acted == 0) {
    for (i = 0; i < 10; i++) {
      if (cur_plr->items[i] > -1 && cur_plr->items[i] < 2) {
        strncpy(word_buf, "drop", 10);
        strncpy(&word_buf[200], item_table[cur_plr->items[i]].key1, 20);
        num_words = 2;
        drop_item();
        monster_acted = 1;
        break;
      }
    }
  }
}

/*
A free monster wanders one room in a random direction (it types one of the
four direction words of the table at dir_names for itself; the command runs
through move_player) and then goes through the users of its year: the first
other user who is in play and stands in the same room (the same x, y and
year words) becomes its target (+0xDC) and is put on the attack list.  The
room hears "<monster> <verb>s <text>, <target>!" (the words +0x18 and +0x2C
of the monster's record), and the monster's turn is over.
Original address: 8:1073.
*/
static void monster_wander_pick_target(
    void) /* the monster wanders and picks a prey */
{
  int i;               /* the user in the year's list          */
  int u;               /* the user number                      */
  int n;               /* how many users the year lists        */
  int year;            /* the monster's year (+0x24)           */
  struct mutpl_rec* p; /* the user looked at                   */

  if (monster_acted == 0) {
    strncpy(word_buf, dir_names[random_below(4)], 10);
    num_words = 1;
    move_player();
    year = cur_plr->year;
    n = find_year_record(year)->count;
    for (i = 0; i < n; i++) {
      u = find_year_record(year)->users[i];
      progress_mark = 10;
      p = find_user_record(u);
      if (cur_user != u && p->state == 2 && cur_plr->year == p->year &&
          cur_plr->y == p->y && cur_plr->x == p->x) {
        add_to_attack_list(cur_user);
        cur_plr->opponent = u;
        prf("%s ", cur_plr);
        prf("%ss ", monster_table[cur_plr->class_num].talk_verb);
        prf("%s, ", monster_table[cur_plr->class_num].battle_phrase);
        progress_mark = 11;
        prf("%s!\r", find_user_record(cur_plr->opponent));
        broadcast_to_room(room_key_text(cur_plr->x, cur_plr->y, cur_plr->year),
                          -1, -1, 4);
        i = n;
      }
    }
    monster_acted = 1;
  }
}

/*
A monster walks to a user (the argument, its master or the player it has
been looking for) who is in the same year: once in two turns it says that
it follows or asks who has seen the user, tells the room, and in any case
steps one room to the west, east, south or north, whichever way the user's
room (compare the x then the y word, +0x20 and +0x22) lies.  The step is
typed as the one-letter command w, e, s or n for the monster (the command
runs through move_player) and ends its turn.
Original address: 8:12D7.
*/
static void monster_walk_to_user(/* the monster walks to a user          */
                                 int unum) /*   the user it walks to */
{
  char key[10];             /* the room key of the monster (unused) */
  struct mutpl_rec* master; /* the user it walks to                 */

  /* the same year as the user, or the monster stays where it is */
  progress_mark = 12;
  master = find_user_record(unum);
  if (monster_acted == 0) {
    if (master->year == cur_plr->year) {
      /* once in two turns it speaks: free, it says where it
         is going; held, it sometimes asks who has seen the user */
      if (random_below(2) == 0) {
        if (cur_plr->summoned == 0) {
          progress_mark = 13;
          prf("%s %ss: %s, %s!\r", cur_plr,
              monster_table[cur_plr->class_num].talk_verb,
              monster_table[cur_plr->class_num].battle_phrase,
              find_user_record(cur_plr->opponent));
          broadcast_to_room(
              room_key_text(cur_plr->x, cur_plr->y, cur_plr->year), cur_user,
              -1, 4);
        } else if (random_below(5) == 0) {
          prf("%s: Has anyone seen %s?\r", cur_plr, master);
          broadcast_to_room(
              room_key_text(cur_plr->x, cur_plr->y, cur_plr->year), cur_user,
              -1, 4);
        }
      }
      /* work out the step: west or east first, then north or
         south (the last one that applies wins) */
      strncpy(key, room_key_text(cur_plr->x, cur_plr->y, cur_plr->year), 10);
      if (cur_plr->x > master->x) {
        word_buf[0] = 'w';
      } else if (cur_plr->x < master->x) {
        word_buf[0] = 'e';
      }
      if (cur_plr->y > master->y) {
        word_buf[0] = 's';
      } else if (cur_plr->y < master->y) {
        word_buf[0] = 'n';
      }
      /* the one-letter step is the command; it ends the turn */
      word_buf[1] = 0;
      num_words = 1;
      move_player();
      monster_acted = 1;
    }
  }
}

/*
A monster runs away from a user (the argument): unless the monster's flag word
has bit 4 (+0xE0) it first calls monster_freed_confused for the monster's own
user number.  Then it picks the step: in the same room it takes a random one
of the four direction words of the table at dir_names; elsewhere it runs the
other way (compare the x then the y word, +0x20 and +0x22): east when it is
east of the user, west when west of it, then north or south the same way.
When it has a step it screams "Get away from me" to the room, types the step
as a command for itself (the command runs through move_player) and its turn is
over.
Original address: 8:154D.
*/
void monster_flee_from_user(          /* the monster runs from a user         */
                            int unum) /*   the user it runs from              */
{
  struct mutpl_rec* p; /* the user it runs from                */

  /* a user with bit 4 set in +0xE0 is not run from */
  progress_mark = 14;
  p = find_user_record(unum);
  if ((p->option_bits & 4L) == 0) {
    monster_freed_confused(cur_user);
    word_buf[0] = 0;
    if (cur_plr->year == p->year && cur_plr->y == p->y && cur_plr->x == p->x) {
      strncpy(word_buf, dir_names[random_below(4)], 10);
    } else {
      /* elsewhere: away from the user, x first, then y */
      if (cur_plr->x > p->x) {
        word_buf[0] = 'e';
      } else if (cur_plr->x < p->x) {
        word_buf[0] = 'w';
      }
      if (cur_plr->y > p->y) {
        word_buf[0] = 'n';
      } else if (cur_plr->y < p->y) {
        word_buf[0] = 's';
      }
    }
    /* with a step chosen, scream and run */
    if (word_buf[0] != 0) {
      word_buf[1] = 0;
      num_words = 1;
      progress_mark = 15;
      prf("%s screams: Get away from me, %s!!!\r", cur_plr,
          find_user_record(cur_plr->opponent));
      broadcast_to_room(room_key_text(cur_plr->x, cur_plr->y, cur_plr->year),
                        cur_user, -1, 0);
      move_player();
      monster_acted = 1;
    }
  }
}

/*
A free monster's special move.  A monster below level 10 skips its turn
one time in three.  Then, by chance (one in the number in +0x74 of its
monster record), it strikes its target (+0xDC) with its special blow: when
the target is found in the room, the place is not dark and the target is
not shielded (bit 4 of +0xE0), it tells the target and the room what the
monster does (the text +0x54 of its record) and the blow lands with the
monster's power (+0x72) and level (+0x2A).  In the other cases it looks
through its ten item slots for the item with the best rating (above -1000)
and wields it by typing the command "wield" with the item's name for itself
(the command runs through wield_item), which ends its turn.
Original address: 8:1762.
*/
static void monster_attack_or_wield(void) /* the monster strikes or wields */
{
  int best;    /* the target's slot, then best item    */
  int i;       /* the item slot                        */
  long rating; /* the rating of the item looked at     */
  long top;    /* the best rating so far               */

  if (cur_plr->level >= 10 || random(3) != 0) {
    if (cur_plr->summoned == 0) {
      if (monster_acted == 0) {
        /* one turn in the chance the monster record gives */
        if (random_below(monster_table[cur_plr->class_num].attack_chance) ==
            0) {
          progress_mark = 16;
          /* the target must be here and the place lit */
          best = find_player_here(find_user_record(cur_plr->opponent)->key0);
          if (best > -1) {
            progress_mark = 17;
            if (place_is_dark(0) == 0) {
              if ((find_user_record(best)->option_bits & 4L) == 0) {
                /* the target sees the blow */
                prf("The %s %s you!\r", cur_plr,
                    monster_table[cur_plr->class_num].attack_phrase);
                flush_starred_output(best);
                progress_mark = 18;
                /* and so does the room */
                prf("The %s %s %s!\r", cur_plr,
                    monster_table[cur_plr->class_num].attack_phrase,
                    find_user_record(cur_plr->opponent));
                broadcast_to_room(
                    room_key_text(cur_plr->x, cur_plr->y, cur_plr->year), best,
                    -1, 0);
                special_attack_hit(
                    cur_user, best,
                    monster_table[cur_plr->class_num].attack_damage,
                    cur_plr->level);
              }
            }
          }
        } else {
          /* no blow: wield the best rated item */
          monster_point_staff();
          if (monster_acted == 0) {
            top = -1000L;
            best = -1;
            for (i = 0; i < 10; i++) {
              if (cur_plr->items[i] > -1) {
                rating = item_rating(cur_plr->items[i], cur_plr->item_extra[i]);
                if (rating > top) {
                  top = rating;
                  best = i;
                }
              }
            }
            if (best > -1) {
              strncpy(word_buf, "wield", 10);
              strncpy(&word_buf[200], item_table[cur_plr->items[best]].key1,
                      20);
              num_words = 2;
              wield_item();
              monster_acted = 1;
            }
          }
        }
      }
    }
  }
}

/*
A free monster swaps its worn armour: when it wears
something (the item in +0x8C, its condition in +0x8E) it rates that item,
and looks through its ten item slots for an item of kind 2 (+0x1C of the
item record) that rates higher.  When it finds one it takes off what it
wears by typing the command "remove" for itself (the command runs through
remove_armour); if that left nothing worn, its turn is over.
Original address: 8:1ABE.
*/
static void monster_take_off_armour(void) /* the monster takes off worn gear */
{
  long worn;   /* the rating of what it wears          */
  long rating; /* the rating of the item looked at     */
  int i;       /* the item slot                        */
  int better;  /* the slot of a better item, or -1     */

  if (monster_acted == 0) {
    if (cur_plr->armour_item > -1) {
      worn = item_rating(cur_plr->armour_item, cur_plr->armour_condition);
      better = -1;
      for (i = 0; i < 10; i++) {
        if (cur_plr->items[i] > -1 &&
            item_table[cur_plr->items[i]].item_type == 2) {
          rating = item_rating(cur_plr->items[i], cur_plr->item_extra[i]);
          if (worn < rating) {
            better = i;
          }
        }
      }
      if (better > -1) {
        strncpy(word_buf, "remove", 10);
        num_words = 1;
        remove_armour();
        if (cur_plr->armour_item == -1) {
          monster_acted = 1;
        }
      }
    }
  }
}

/*
A free monster that wears nothing (+0x8C is -1) puts on armour: it rates
every one of its ten item slots that holds an item of kind 2 (+0x1C of the
item record) and keeps the slot with the best rating.  When it has found
one it wears it by typing the command "wear" with the item's name for
itself (the command runs through wear_armour); if that put something on, its
turn is over.
Original address: 8:1C12.
*/
static void monster_wear_armour(void) /* the monster puts on armour           */
{
  int i;       /* the item slot                        */
  int best;    /* the slot of the best item, or -1     */
  long rating; /* the rating of the item looked at     */
  long top;    /* the rating of the best item so far   */

  if (monster_acted == 0) {
    if (cur_plr->armour_item == -1) {
      best = -1;
      for (i = 0; i < 10; i++) {
        if (cur_plr->items[i] > -1 &&
            item_table[cur_plr->items[i]].item_type == 2) {
          rating = item_rating(cur_plr->items[i], cur_plr->item_extra[i]);
          if (best > -1) {
            top = item_rating(cur_plr->items[best], cur_plr->item_extra[best]);
          } else {
            top = -1L;
          }
          if (rating > top) {
            best = i;
          }
        }
      }
      if (best > -1) {
        strncpy(word_buf, "wear", 10);
        strncpy(&word_buf[200], item_table[cur_plr->items[best]].key1, 20);
        num_words = 2;
        wear_armour();
        if (cur_plr->armour_item > -1) {
          monster_acted = 1;
        }
      }
    }
  }
}

/*
A free monster that finds a skull in its pack converts it: the first of
the ten item slots that holds item 2 (the skull) is converted by typing
the command "convert" with "skull" for itself (the command runs through
convert_item), which ends its turn.  When no skull was found and the last slot
(+0x4E) holds an item, it converts that item the same way.
Original address: 8:1DCA.
*/
static void monster_convert_item(void) /* the monster converts an item */
{
  int i; /* the item slot                        */

  /* a monster holding item 2 types "convert skull" for it */
  for (i = 0; i < 10; i++) {
    if (cur_plr->items[i] == 2) {
      strncpy(word_buf, "convert", 10);
      strncpy(&word_buf[200], "skull", 10);
      num_words = 2;
      convert_item();
      monster_acted = 1;
      i = 10;
    }
  }
  /* otherwise it converts the item in its last slot, typing that item's
     name */
  if (monster_acted == 0 && cur_plr->items[9] > -1) {
    strncpy(word_buf, "convert", 10);
    strncpy(&word_buf[200], item_table[cur_plr->items[9]].key1, 20);
    num_words = 2;
    convert_item();
    monster_acted = 1;
  }
}

/*
A free monster casts a spell, one turn in twenty: when it has a spell
chosen (+0xD0, not -1) and the word at +0xCE is 0, it types the command
"cast" for itself (the command runs through cast_spell) after it has added the
spell's long at +0x2A to the long at +0x94 (the spell table at spell_tab
has a 54-byte record per spell).  If the word at +0xCE is above 0
afterwards, its turn is over.
Original address: 8:1EC2.
*/
static void monster_cast_spell(void) /* the monster casts a spell            */
{
  if (monster_acted == 0 && random_below(20) == 0 &&
      cur_plr->spell_memorized > -1 && cur_plr->spell_time == 0) {
    strncpy(word_buf, "cast", 10);
    num_words = 1;
    cur_plr->ions =
        cur_plr->ions + spell_tab[cur_plr->spell_memorized].cast_cost;
    cast_spell();
    if (cur_plr->spell_time > 0) {
      monster_acted = 1;
    }
  }
}

/*
A held monster (+0xD4 is 1, the monster stands still waiting for its
master's command) in a monster slot (a user number from line_count on) is set
free: the user number is the argument.  The room hears "<monster> gets a
confused look on his face." ("her" when the word at +0xC8, the sex, is not
0), the monster is free again (+0xD4 back to 0) and the current user is put
back as it was before the call.
Original address: 8:1FA3.
*/
void monster_freed_confused(          /* a held monster is freed, confused    */
                            int unum) /*   the monster's user number          */
{
  int saved; /* the current user before the call     */

  progress_mark = 19;
  if (find_user_record(unum)->summoned == 1 && line_count - 1 < unum) {
    saved = cur_user;
    cur_user = unum;
    progress_mark = 20;
    cur_plr = find_user_record(unum);
    prf("%s gets a confused look on %s face.\r", cur_plr,
        cur_plr->sex == 0 ? "his" : "her");
    broadcast_to_room(room_key_text(cur_plr->x, cur_plr->y, cur_plr->year), -1,
                      -1, 0);
    /* free again (+0xD4) */
    cur_plr->summoned = 0;
    progress_mark = 21;
    cur_plr = find_user_record(saved);
    cur_user = saved;
  }
}

/*
A monster that is hurt (the value at +0x26, the hit points, is below its
maximum at +0x28 and above 9) pays 4 points of it for the healing routine
heal_spell ("You're healed to the maximum!", "<name>'s body is glowing!") and
its turn is over.
Original address: 8:20E4.
*/
static void monster_heal_itself(void) /* a hurt monster heals itself          */
{
  if (cur_plr->hit_points < cur_plr->max_hit_points &&
      cur_plr->hit_points > 9) {
    cur_plr->hit_points = cur_plr->hit_points - 4;
    heal_spell();
    monster_acted = 1;
  }
}

/*
The last habit of a free monster: first monster_escape_master (a monster that
has lost its nerve escapes), then, if its turn is not over, once in thirty
turns it shows its mood to the room, "<monster> is <mood>" with one of 21
texts, and its turn is over.
Original address: 8:214F.
*/
static void monster_show_mood(void) /* the monster shows its mood           */
{
  char* moods[21] = {/* what the monster can be doing        */
                     "looking around dumbfounded.",
                     "sniffing around.",
                     "grunting.",
                     "looking at you.",
                     "gasping in amazement!",
                     "wondering what your doing.",
                     "looking at you stupidly.",
                     "looking awefully sad.",
                     "looking very happy.",
                     "smiling at you.",
                     "saying: what?",
                     "sitting down.",
                     "crying.",
                     "pleading with you.",
                     "begging you.",
                     "trying to make friends with you.",
                     "looking away from you.",
                     "thinking.",
                     "making strange noises.",
                     "singing a strange song.",
                     "laughing."};

  /* a monster that has lost its nerve escapes and ends its turn */
  monster_escape_master();
  if (monster_acted != 0) {
    return;
  }
  /* once in thirty turns it says what it is doing to the room */
  if (random_below(30) != 0) {
    return;
  }
  prf("%s is %s\r", cur_plr, moods[random_below(21)]);
  broadcast_to_room(room_key_text(cur_plr->x, cur_plr->y, cur_plr->year), -1,
                    -1, 0);
  monster_acted = 1;
}

/*
A monster of level 6 or more (+0x2A) looks through its pack (ten slots, the
item numbers at +0x3C and the charges at +0x50) for a staff (item kind 3,
+0x1C, with more than one charge).  A staff whose effect (+0x1A) is 2 is
used up by converting it: "<monster> laughs: You can't fool me!!" and the
monster types "CONV" and the staff's name for itself (the command routine
convert_item).  Otherwise the last staff is kept, and when the monster has a
master or target (+0xDC) in the same year (+0x24) it points the staff at
that user: it types "point <direction> <staff name>" (the routine point_staff)
where the direction is east or west when the second position words (+0x22)
agree, north or south when only the first words (+0x20) agree, and none
when neither does.  The staff's charge count gets one back if it fell
below 1.
Original address: 8:2217.
*/
static void monster_point_staff(void) /* the monster points a staff           */
{
  int i;        /* the pack slot looked at              */
  int unum;     /* the monster's master or target       */
  int staff;    /* the pack slot of the staff           */
  char dir[10]; /* the direction word                   */

  if (cur_plr->level >= 6) {
    /* look for a staff in the pack: item kind 3 with charges left */
    staff = -1;
    for (i = 0; i < 10; i++) {
      if (item_table[cur_plr->items[i]].item_type == 3 &&
          cur_plr->item_extra[i] > 1) {
        if (item_table[cur_plr->items[i]].special_power == 2) {
          /* an effect 2 staff is converted at once */
          prf("%s laughs: You can't fool me!!\r", cur_plr);
          broadcast_to_room(
              room_key_text(cur_plr->x, cur_plr->y, cur_plr->year), -1, -1, 0);
          stzcpy(word_buf, "CONV", 10);
          stzcpy(&word_buf[200], item_table[cur_plr->items[i]].key1, 10);
          num_words = 2;
          convert_item();
          monster_acted = 1;
          return;
        }
        staff = i;
        i = 10;
      }
    }
    if (staff > -1) {
      /* the direction in which the master's room lies */
      setmem(dir, 10, 0);
      unum = cur_plr->opponent;
      if (unum > -1) {
        progress_mark = 22;
        if (find_user_record(unum)->year == cur_plr->year) {
          progress_mark = 23;
          if (find_user_record(unum)->y == cur_plr->y) {
            progress_mark = 24;
            if (find_user_record(unum)->x > cur_plr->x) {
              strcpy(dir, "east");
            } else {
              strcpy(dir, "west");
            }
          } else {
            progress_mark = 25;
            if (find_user_record(unum)->x == cur_plr->x) {
              progress_mark = 26;
              if (find_user_record(unum)->y > cur_plr->y) {
                strcpy(dir, "north");
              } else {
                strcpy(dir, "south");
              }
            }
          }
          /* type "point <direction> <staff name>" */
          if (strlen(dir) > 0) {
            strncpy(word_buf, "point", 10);
            strncpy(&word_buf[200], dir, 12);
            strncpy(&word_buf[400], item_table[cur_plr->items[staff]].key1, 25);
            num_words = 3;
            point_staff();
            if (cur_plr->item_extra[staff] < 1) {
              cur_plr->item_extra[staff]++;
            }
            monster_acted = 1;
          }
        }
      }
    }
  }
}

/*
The timer that tunes the monsters' pace (public, kicked again every second by
rtkick): while linked_game is not 0 and poll_user is above -1, the pause of
the monsters' clock (the word at option_val[36], the ticks the clock
monster_clock_timer waits between two monsters) grows by 100 when the clock
took more than two monster turns (clock_turns) in the last second and
otherwise shrinks by 100, but never below 100; the turn count starts again.
Original address: 8:2596.
*/
void monster_tune_pace(void) /* the monsters' pace is tuned          */
{
  if (linked_game != 0 && poll_user > -1) {
    if (clock_turns > 2) {
      option_val[36] += 100;
    } else {
      option_val[36] -= 100;
      if (option_val[36] < 100) {
        option_val[36] = 100;
      }
    }
    clock_turns = 0;
  }
  rtkick(1, monster_tune_pace);
}

/*
The monsters on the attack list take their turn (called by the clock
monster_clock_timer before its own count): it counts the ticks (attack_wait, a
long) and, when they reach the limit (the long at option_val[38]), steps to
the next user number of the list at attack_list (attack_index is the place in
it, attack_count the length).  A number that is no monster user (below nterms
or past slot_count) is dropped from the attack list.  Otherwise that monster
is made the current user and acts as in monster_clock_timer: with a master in
the same year it flees, attacks or walks to the master by its strength (+0x26
against 10), and a free monster goes through its habits in turn; a held one
says it awaits its master's command.
Original address: 8:2616.
*/
static void monster_listed_turn(void) /* the next listed monster acts         */
{
  struct mutpl_rec* master; /* the monster's master                 */
  int u;                    /* the user number taken from the list  */

  /* wait until the tick count reaches the limit */
  attack_wait++;
  if (attack_wait < *(long*)&option_val[38]) {
    return;
  }
  /* step to the next number of the list, round to the first */
  attack_wait = 0;
  attack_index++;
  if (attack_index > attack_count) {
    attack_index = 0;
  }
  if (attack_count <= 0) {
    return;
  }
  /* a number that is no monster user leaves the attack list */
  u = attack_list[attack_index];
  if (nterms > u || slot_count < u) {
    purge_attack_list(u);
    return;
  }
  /* the listed monster is the current user for this turn */
  progress_mark = 27;
  cur_plr = find_user_record(attack_list[attack_index]);
  if (cur_plr->state != 2) {
    return;
  }
  cur_user = attack_list[attack_index];
  monster_acted = 0;
  /* a monster with a master acts on where the master is */
  if (cur_plr->opponent > -1) {
    progress_mark = 28;
    master = find_user_record(cur_plr->opponent);
    if (master->year == cur_plr->year) {
      if (cur_plr->summoned == 0) {
        /* in the master's room: weak, maybe cry out; strong,
           maybe attack */
        if (master->x == cur_plr->x && master->y == cur_plr->y) {
          if (cur_plr->hit_points < 11) {
            read_room_by_key(
                room_key_text(cur_plr->x, cur_plr->y, cur_plr->year));
            if (random(4) == 0) {
              monster_flee_from_user(cur_plr->opponent);
            }
          } else {
            if (random(2) == 0) {
              monster_attack_or_wield();
              monster_acted = 0;
            }
          }
        }
        /* elsewhere: strong, walk to the master; weak, cry out */
        else {
          if (cur_plr->hit_points > 10) {
            read_room_by_key(
                room_key_text(cur_plr->x, cur_plr->y, cur_plr->year));
            monster_acted = 0;
            monster_point_staff();
            if (monster_acted == 0) {
              monster_walk_to_user(cur_plr->opponent);
            }
          } else {
            read_room_by_key(
                room_key_text(cur_plr->x, cur_plr->y, cur_plr->year));
            if (random(4) == 0) {
              monster_flee_from_user(cur_plr->opponent);
            }
          }
        }
      }
      /* held: fetch a master who is in another room */
      else {
        if (master->x != cur_plr->x || master->y != cur_plr->y) {
          read_room_by_key(
              room_key_text(cur_plr->x, cur_plr->y, cur_plr->year));
          monster_acted = 0;
          monster_point_staff();
          if (monster_acted == 0) {
            monster_walk_to_user(cur_plr->opponent);
          }
        }
      }
    }
  }
  /* a free monster goes through its habits in turn */
  if (cur_plr->summoned == 0) {
    monster_heal_itself();
    monster_wear_armour();
    monster_take_off_armour();
    monster_convert_item();
    if (monster_acted == 0) {
      read_room_by_key(room_key_text(cur_plr->x, cur_plr->y, cur_plr->year));
      monster_get_item();
      monster_drop_item();
      monster_cast_spell();
      monster_wander_pick_target();
      monster_show_mood();
    }
  }
  /* a held monster only reports to the room */
  else {
    progress_mark = 29;
    prf("%s says: Awaiting your command, Master %s.\r", cur_plr,
        find_user_record(cur_plr->opponent));
    broadcast_to_room(room_key_text(cur_plr->x, cur_plr->y, cur_plr->year), -1,
                      cur_user, 0);
  }
}

/*
The first monster user (the current user number cur_user is nterms) whose hit
points (+0x26) have fallen below the limit at option_val[41] and whose master
(+0xDC) is a player (a number from 0 to nterms-1) loses its nerve: it cries
"<monster>: I will escape, <master>!", monster_portal_defender sends another
monster to attack the master, the monster forgets its master (+0xDC set to
-1), wanders and may pick a new target (monster_wander_pick_target), and its
turn is over.
Original address: 8:2B5A.
*/
static void monster_escape_master(void) /* a hurt monster escapes its master */
{
  if (cur_user == nterms && cur_plr->hit_points < option_val[41] &&
      cur_plr->opponent < nterms && cur_plr->opponent > -1) {
    prf("%s: I will escape, %s!\r", cur_plr,
        find_user_record(cur_plr->opponent));
    broadcast_to_room(room_key_text(cur_plr->x, cur_plr->y, cur_plr->year), -1,
                      -1, 0);
    monster_portal_defender(cur_plr->opponent);
    cur_plr->opponent = -1;
    monster_acted = 0;
    monster_wander_pick_target();
    monster_acted = 1;
  }
}

/*
The first monster user in play (state +0xD6 is 2, a number above nterms) in
the year of the argument's user is sent to the argument's room by a time
portal: the room it leaves hears HEWPORT, it is taken off the year's list
(remove_from_year_list), put at the argument's position words (+0x20 and
+0x22), listed again in the year (reserve_year_list_slot) and the room it
arrives in hears HECPORT.  It says "<monster>: Leave him alone, <user>!",
takes the argument as its target (+0xDC) and is put on the attack list.  Only
the first one is sent.
Original address: 8:2C84.
*/
static void
monster_portal_defender(          /* a monster comes through a portal     */
                        int unum) /*   the user it comes to attack        */
{
  struct mutpl_rec* p; /* the monster that is sent             */
  int i;               /* the user in the year's list          */
  int n;               /* how many users the year lists        */
  int u;               /* the user number                      */
  int year;            /* the year of the argument's user      */

  year = find_user_record(unum)->year;
  n = find_year_record(year)->count;
  for (i = 0; i < n; i++) {
    u = find_year_record(year)->users[i];
    if (find_user_record(u)->state == 2 && nterms < u) {
      p = find_user_record(u);
      show_red_message(HEWPORT, p);
      broadcast_to_room(room_key_text(p->x, p->y, p->year), -1, -1, 0);
      remove_from_year_list(u);
      p->x = find_user_record(unum)->x;
      p->y = find_user_record(unum)->y;
      n = reserve_year_list_slot(year);
      find_year_record(year)->xs[n] = find_user_record(unum)->x;
      find_year_record(year)->ys[n] = find_user_record(unum)->y;
      find_year_record(year)->users[n] = u;
      show_red_message(HECPORT, p);
      broadcast_to_room(room_key_text(p->x, p->y, p->year), -1, -1, 0);
      prf("%s: Leave him alone, %s!\n", p, find_user_record(unum));
      broadcast_to_room(room_key_text(p->x, p->y, p->year), -1, -1, 0);
      p->opponent = unum;
      add_to_attack_list(u);
      return;
    }
  }
}
