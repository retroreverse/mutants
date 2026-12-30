/***************************************************************************
 *                                                                         *
 *   MUTMISC.C                                                             *
 *                                                                         *
 *   Mutants!, the spells and other odd commands: memorizing and casting   *
 *   spells, reading the year and time travel, searching a place and the   *
 *   directions of the exits.  Most of the routines here are the           *
 *   "routine" entries of the spell table (MUTDATA), so the game commands  *
 *   in MUTGAME reach them through far pointers.                           *
 *                                                                         *
 **************************************************************************/

#include "gcomm.h"
#include "majorbbs.h"
#include "mutants.h"
#include "mjwmutx.h"

/*
The file's variables, in data-layout order (data segment 12): none.  The
literals of the code start at offset 0000.
*/

/*
Memorize a spell (a spell command with the spell's name as its first word).
Looks the word up in the spell table; a player who does not know the spell is
told so.  The word list at +0x64 of the player record holds the spell numbers
the player knows; the spell now being memorized is kept in +0xD0. If it is the
one already in memory the player is told "already memorized". Otherwise the
spell in memory is replaced (end_memorized_spell) and the time left to learn
it, +0xD2, is the spell's learning time (+0x1E of its table entry) less the
player's own score at +0x30, never below 0: with no time left the player has
"finished memorizing" it, else has "begun to memorize" it.
Original address: 2:0000.
*/
void memorize_spell(void) /* memorize a spell                      */
{
  int spell; /* the spell's number in the table      */
  int t;     /* learning time still to go            */

  /* the command needs the spell's name as its second word */
  if (num_words < 2) {
    reply_what();
    return;
  }
  /* the player must know the spell (the list of known spells is +0x64) */
  spell = find_spell_by_name(&word_buf[200]);
  if (spell == -1) {
    send_game_message(cur_user, NOSPE);
    return;
  }
  if (cur_plr->known_spells[spell] != cur_plr->spell_memorized) {
    /* a new spell replaces the one in memory */
    end_memorized_spell();
    cur_plr->spell_memorized = cur_plr->known_spells[spell];
    /* time left: the spell's time less the player's score (+0x30) */
    t = spell_tab[cur_plr->known_spells[spell]].memorize_time -
        cur_plr->intelligence;
    if (t < 0) {
      t = 0;
    }
    cur_plr->memorize_time = t;
    if (cur_plr->memorize_time == 0) {
      show_red_message(FINMEM, spell_tab[cur_plr->spell_memorized].name);
    } else {
      show_red_message(BEGMEM, spell_tab[cur_plr->spell_memorized].name);
    }
  } else {
    show_red_message(ALRMEM);
  }
  flush_starred_output(cur_user);
}

/*
Cast the spell in memory.  The spell number is in +0xD0 of the player record
(-1 when no spell has been memorized); the spell table entry gives the number
of words the command needs (+0x20), the cost in ions (+0x2A, a long; the
player's ions are the long at +0x94), an amount at +0x2E that sets the time
until the spell wears off (+0xCE) and the item the spell needs (+0x32, -1
for none).  The player is told when no spell is in memory, when it is still
being memorized or when the ions are not enough.  The room hears the player
chant, ("You hear some mumbling" when the place is dark), the ions are paid,
and the spell's own routine (+0x22) is called.  A spell that needs an item
uses it up: it is taken from the pack (the item's weight at +0x28 of the item
record is taken off the word at +0xCC) and, when the
player carries none, the player is told what is needed.
Original address: 2:015B.
*/
void cast_spell(void) /* cast the spell in memory              */
{
  int i;                    /* pack slot                            */
  int found;                /* 1 when the needed item was found     */
  struct mutcmd_spell* spl; /* the spell being cast                 */

  spl = &spell_tab[cur_plr->spell_memorized];
  /* the command must have as many words as the spell needs */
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
  /* the room hears the chant, unless the place is dark */
  read_room_by_key(room_key_text(cur_plr->x, cur_plr->y, cur_plr->year));
  if (place_is_dark(0) == 0) {
    show_red_message(WAVES, cur_plr, cur_plr->sex == 0 ? "his" : "her");
    broadcast_to_room(room_key_text(cur_plr->x, cur_plr->y, cur_plr->year),
                      cur_user, -1, 0);
  } else {
    show_red_message(HRMUM);
    broadcast_to_room(room_key_text(cur_plr->x, cur_plr->y, cur_plr->year),
                      cur_user, -1, 0);
  }
  /* the ions: the player must have some, and enough */
  if (cur_plr->ions > 0) {
    cur_plr->ions = cur_plr->ions - spl->cast_cost;
    if (cur_plr->ions < 1) {
      cur_plr->ions = cur_plr->ions + spl->cast_cost;
      send_game_message(cur_user, SPEOUT);
      return;
    }
    if (spl->item_needed == -1) {
      /* a spell that needs no item */
      if (cur_plr->spell_time > 0) {
        end_memorized_spell();
      }
      if (spl->upkeep > 0) {
        cur_plr->spell_time = cur_plr->intelligence + cur_plr->wisdom;
      }
      spl->routine1();
    } else {
      /* a spell that needs an item: look for it in the pack */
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
            spr("%c", article_for_word(item_table[spl->item_needed].key1, 0)),
            item_table[spl->item_needed].key1);
      }
    }
  } else {
    send_game_message(cur_user, NOINS);
  }
}

/*
The spell "Enchantment" (the first routine of its entry in the spell table):
the word after the command names an item the player carries. Only a weapon or
armour (item kind 0 or 2, +0x1C of the item record) that is still "pure" can
be enchanted: its condition (+0x50 of the player record, 100 to 199) is raised
by one for a price in ions of four times ten times the item's rating
(item_rating) times the condition less 99.  When the player has the ions the
price is taken and the item is enchanted; else the price is shown ("You need
... ions to enchant").  An item not carried gives "You're not carrying a ...",
an item of another kind or already enchanted as far as it goes "Nothing
happens!" and a condition below 100 "Enchantment only works with pure,
unscratched items!".
Original address: 2:05E2.
*/
void spell_enchantment(void) /* the Enchantment spell                 */
{
  int slot;   /* the pack slot of the item            */
  long price; /* the price in ions                    */

  /* the item the player named must be in the pack */
  slot = find_held_item(&word_buf[200], 2);
  if (slot > -1) {
    /* a condition below 100 is a scratched item */
    if (cur_plr->item_extra[slot] > 99) {
      if (cur_plr->item_extra[slot] < 200) {
        if (item_table[cur_plr->items[slot]].item_type == 0 ||
            item_table[cur_plr->items[slot]].item_type == 2) {
          /* the price rises with the item's rating and with
             every enchantment it has had already */
          price = item_rating(cur_plr->items[slot], cur_plr->item_extra[slot]) *
                  (cur_plr->item_extra[slot] - 99) * 10;
          price = price << 2;
          if (cur_plr->ions >= price) {
            send_game_message(cur_user, ENCHANT,
                              item_table[cur_plr->items[slot]].key1);
            cur_plr->item_extra[slot]++;
            cur_plr->ions -= price;
          } else {
            send_game_message(cur_user, ECHF, spr("%ld", price),
                              item_table[cur_plr->items[slot]].key1);
          }
        } else {
          send_game_message(cur_user, NOTHAP);
        }
      } else {
        send_game_message(cur_user, NOTHAP);
      }
    } else {
      send_game_message(cur_user, PURE);
    }
  } else {
    send_game_message(cur_user, NOTCAR, &word_buf[200]);
  }
}

/*
The spell "Light" (the first routine of its entry in the spell table).  If
the place the player stands in is dark the room hears "With an incredible
aura, this area lights up brightly." (the player is told the same),
otherwise the player is only told "...casted!".  Either way bit 2 of the
flag long +0xE0 of the player record is set (the spell is in force).
Original address: 2:0866.
*/
void spell_light(void) /* the Light spell                       */
{
  read_room_by_key(room_key_text(cur_plr->x, cur_plr->y, cur_plr->year));
  if (place_is_dark(0) == 1) {
    show_red_message(ORA);
    broadcast_to_room(room_key_text(cur_plr->x, cur_plr->y, cur_plr->year), -1,
                      -1, 0);
  } else {
    send_game_message(cur_user, CASTED);
  }
  cur_plr->option_bits |= 2;
}

/*
The spell "Dispell Magic" (the first routine of its entry in the spell
table).  First every other player in the year (found through the year
record's list of user numbers) who has a spell running (+0xCE above 0) has
it ended: the running count is cleared and the second routine (+0x26) of the
spell table entry the player has in memory (+0xD0) is called with that
player as the current user.
Then the current user is put back as it was.  The darkness of the place (the
word at +0x1C of the room record) is lowered by the caster's level (+0x2A);
below 2 it counts as gone, and when it is 0 the room is told "The darkness
has been lifted from this area."  The room is saved and the player is told
"...casted!".
Original address: 2:092D.
*/
void spell_dispell_magic(void) /* the Dispell Magic spell               */
{
  int i;
  int saved; /* the current user to put back         */
  int year;  /* the year (third position word)       */
  int n;     /* how many players the year lists      */
  int unum;
  struct mutcmd_spell* spl; /* the spell to end                     */

  saved = cur_user;
  year = cur_plr->year;
  /* end the running spells of the other players in the year */
  n = find_year_record(year)->count;
  for (i = 0; i < n; i++) {
    unum = find_year_record(year)->users[i];
    if (find_user_record(unum)->state == 2 && unum != saved) {
      cur_plr = find_user_record(unum);
      if (cur_plr->spell_time > 0) {
        cur_plr->spell_time = 0;
        cur_user = unum;
        spl = &spell_tab[cur_plr->spell_memorized];
        spl->routine2();
      }
    }
  }
  /* the caster is the current user again */
  cur_user = saved;
  cur_plr = find_user_record(cur_user);
  read_room_by_key(room_key_text(cur_plr->x, cur_plr->y, cur_plr->year));
  /* the place is dark: lower the darkness by the caster's level */
  if (room_buf.darkness > 1) {
    room_buf.darkness = room_buf.darkness - cur_plr->level;
    if (room_buf.darkness < 2) {
      room_buf.darkness = 0;
    }
    if (room_buf.darkness == 0) {
      show_red_message(DARKLI);
      broadcast_to_room(room_key_text(cur_plr->x, cur_plr->y, cur_plr->year),
                        -1, -1, 0);
    }
    save_room_record();
  }
  send_game_message(cur_user, CASTED);
}

/*
The spell "Darkness" (the first routine of its entry in the spell table).
When the place is not dark
already (the word at +0x1C of the room record is 0) it becomes dark for as
long as the caster's level plus 1 says (+0x2A of the player record), the room
is saved and the caster and the room are told "Darkness suddenly overcomes
this area."  If the place is dark already the caster is told "Nothing
happens!".
Original address: 2:0B4E.
*/
void spell_darkness(void) /* the Darkness spell                    */
{
  read_room_by_key(room_key_text(cur_plr->x, cur_plr->y, cur_plr->year));
  if (room_buf.darkness == 0) {
    room_buf.darkness = cur_plr->level + 1;
    save_room_record();
    show_red_message(DARKOV);
    broadcast_to_room(room_key_text(cur_plr->x, cur_plr->y, cur_plr->year), -1,
                      -1, 0);
  } else {
    send_game_message(cur_user, NOTHAP);
  }
}

/*
The spell "Invisibility" (the first routine of its entry in the spell
table).  A player who is not invisible yet (bit 4 of the
flag long +0xE0 of the player record) becomes invisible: the flag is set,
the player is told "You begin to fade away." and the room is told
"<player> begins to fade away.".  An invisible player is told "You're
already invisible!".
Original address: 2:0C22.
*/
void spell_invisibility(void) /* the Invisibility spell                */
{
  if ((cur_plr->option_bits & 4) == 0) {
    cur_plr->option_bits |= 4;
    send_game_message(cur_user, UFADE);
    show_red_message(HFADE, cur_plr);
    broadcast_to_room(room_key_text(cur_plr->x, cur_plr->y, cur_plr->year), -1,
                      cur_user, 0);
  } else {
    send_game_message(cur_user, ALINV);
  }
}

/*
The spell "Wall of ice" (the first routine of its entry in the spell table):
the word after the command is a direction (north, south, east or west, 0 to 3;
the direction words are tried by direction_from_word).  The exit of the place
the player stands in (the word at +0x0E of the room record indexed by the
direction; 1 is an open exit) is closed with ice (set to 2), the room is
saved, the caster and the room hear "A giant wall of ice to the <direction>
has emerged from the ground." and the same is done on the other side: in the
neighbouring place the opposite exit (the direction's pair, 0 and 1, 2 and 3)
is closed.  The spell fails ("For some reason, the spell fails in this area.")
when player_far_from_origin says the place does not allow it, and with
"Nothing happens!" for a bad direction or an exit that is not open.
Original address: 2:0CE3.
*/
void spell_wall_of_ice(void) /* the Wall of ice spell                 */
{
  int dir;  /* the direction                        */
  int back; /* +1 or -1 to the opposite direction   */

  dir = direction_from_word(&word_buf[200]);
  if (dir > -1 && dir < 4 && room_buf.exits[dir] == 1) {
    if (player_far_from_origin(0) == 1) {
      /* close the exit on this side */
      room_buf.exits[dir] = 2;
      save_room_record();
      show_red_message(WOICE, dir_names[dir]);
      broadcast_to_room(room_key_text(cur_plr->x, cur_plr->y, cur_plr->year),
                        -1, -1, 0);
      /* and the opposite exit of the place on the other side */
      if (read_room_by_key(
              room_key_text(cur_plr->x + dir_dx[dir], cur_plr->y + dir_dy[dir],
                            cur_plr->year + dir_dyear[dir])) == 1) {
        back = 1;
        if (dir == 1 || dir == 3 || dir == 5) {
          back = -1;
        }
        room_buf.exits[dir + back] = 2;
        save_room_record();
        show_red_message(WOICE, dir_names[dir + back]);
        broadcast_to_room(
            room_key_text(cur_plr->x + dir_dx[dir], cur_plr->y + dir_dy[dir],
                          cur_plr->year + dir_dyear[dir]),
            -1, -1, 0);
      }
    } else {
      send_game_message(cur_user, CANTHER);
    }
  } else {
    send_game_message(cur_user, NOTHAP);
  }
}

/*
The spell "Ion Force Field" (the first routine of its entry in the spell
table): the word after the command is a direction (north, south, east or west,
0 to 3; direction_from_word looks the word up).  The exit of the place the
player stands in (the word at +0x0E of the room record indexed by the
direction) has to be open (1), and the player must not be in the home year
(the year read from option 38 into master_year).  The exit is then set to the
player's level plus 19 (the strength of the field), the room is saved, the
caster and the room hear "The wall to the <direction> begins to radiate." and
the same is done on the other side: in the neighbouring place the opposite
exit (the direction's pair, 0 and 1, 2 and 3) gets the same value.  The spell
fails ("For some reason, the spell fails in this area.") when
player_far_from_origin says the place does not allow it, and with "Nothing
happens!" for a bad direction, an exit that is not open, or the home year.
Original address: 2:0F0E.
*/
void spell_ion_force_field(void) /* the Ion Force Field spell             */
{
  int dir;  /* the direction                        */
  int back; /* +1 or -1 to the opposite direction   */

  dir = direction_from_word(&word_buf[200]);
  if (dir > -1 && dir < 4 && room_buf.exits[dir] == 1 &&
      cur_plr->year != master_year) {
    if (player_far_from_origin(0) == 1) {
      /* set the field on this side: the player's level + 19 */
      room_buf.exits[dir] = cur_plr->level + 19;
      save_room_record();
      show_red_message(WALLR, dir_names[dir]);
      broadcast_to_room(room_key_text(cur_plr->x, cur_plr->y, cur_plr->year),
                        -1, -1, 0);
      /* and the opposite exit of the place on the other side */
      if (read_room_by_key(
              room_key_text(cur_plr->x + dir_dx[dir], cur_plr->y + dir_dy[dir],
                            cur_plr->year + dir_dyear[dir])) == 1) {
        back = 1;
        if (dir == 1 || dir == 3 || dir == 5) {
          back = -1;
        }
        room_buf.exits[dir + back] = cur_plr->level + 19;
        save_room_record();
        show_red_message(WALLR, dir_names[dir + back]);
        broadcast_to_room(
            room_key_text(cur_plr->x + dir_dx[dir], cur_plr->y + dir_dy[dir],
                          cur_plr->year + dir_dyear[dir]),
            -1, -1, 0);
      }
    } else {
      send_game_message(cur_user, CANTHER);
    }
  } else {
    send_game_message(cur_user, NOTHAP);
  }
}

/*
The spell "Write" (the first routine of its entry in the spell table):
copies a spell out of the player's spell book onto a scroll.  The word after
the command is a spell name, shortened as far as it stays unique (SAMETO);
it is looked up among the twenty spell numbers the player knows (+0x64 of the
player record, -1 = empty).  If the spell is not known the player is told
"You don't have that spell in your spell book.".  Otherwise the first empty
place in the pack (the ten item numbers at +0x3C, -1 = empty) takes item 3
(the scroll) and the spell number goes to the item's word at +0x50 (the
scroll's content); the player hears "You have completed the scroll.".  A
full pack ends with "The spell fails.".
Original address: 2:1174.
*/
void spell_write(void) /* the Write spell                       */
{
  int i;     /* the place being looked at            */
  int found; /* the spell's place in the book        */
  int done;  /* 1 when the scroll has been written   */

  found = -1;
  for (i = 0; i < 20; i++) {
    if (cur_plr->known_spells[i] > -1 &&
        sameto(&word_buf[200], spell_tab[cur_plr->known_spells[i]].name)) {
      found = i;
      i = 20;
    }
  }
  if (found > -1) {
    done = 0;
    for (i = 0; i < 10; i++) {
      if (cur_plr->items[i] == -1) {
        cur_plr->items[i] = 3;
        cur_plr->item_extra[i] = cur_plr->known_spells[found];
        send_game_message(cur_user, SCRMA);
        i = 11;
        done = 1;
      }
    }
    if (!done) {
      send_game_message(cur_user, PROCFL);
    }
  } else {
    send_game_message(cur_user, NSIB);
  }
}

/*
The spell "Clone" (the first routine of its entry in the spell table): makes a
second copy of an item the player carries.  The word after the command names
the item (find_held_item looks it up in the pack); without a match the player
is told "You're not carrying a <word>.", with a full pack the spell fails. The
cost is 200 ions for each point of the item's rating (item_rating); a player
with too few ions is told "It's going to take <cost> ions to clone the
<item>.".  Otherwise the ions are paid.  A potion (kind 6, +0x1C of the item
record) explodes one time in three: the player takes 9 points of damage (+0x26
of the player record; below 1 the player dies), 10 is added to the word at
+0x9A, the item is gone and the room hears of it.  Items 266 and 267 cannot be
cloned.  Otherwise the item number and its condition (+0x3C and +0x50) are
copied to the free place and the player and the room are told the item has
magically appeared.
Original address: 2:1299.
*/
void spell_clone(void) /* the Clone spell                       */
{
  int slot;      /* the item's place in the pack         */
  int free_slot; /* the first free place in the pack     */
  int i;         /* the place being looked at            */
  int failed;    /* 1 when the clone did not happen      */
  long cost;     /* the ions the clone costs             */

  slot = find_held_item(&word_buf[200], 2);
  free_slot = -1;
  if (slot > -1) {
    for (i = 0; i < 10; i++) {
      if (cur_plr->items[i] == -1) {
        free_slot = i;
        i = 10;
      }
    }
    if (free_slot > -1) {
      /* 200 ions for each point of the item's rating */
      cost =
          item_rating(cur_plr->items[slot], cur_plr->item_extra[slot]) * 200L;
      if (cur_plr->ions >= cost) {
        cur_plr->ions -= cost;
        failed = 0;
        /* a potion may explode in the caster's hand */
        if (item_table[cur_plr->items[slot]].item_type == 6 &&
            random_below(3) == 0) {
          /* the player and the room hear of the blast */
          show_red_message(POTEXP, item_table[cur_plr->items[slot]].key1);
          show_red_message(DAMAGE, spr("%d", 9));
          flush_starred_output(cur_user);
          show_red_message(POTITEX, item_table[cur_plr->items[slot]].key1,
                           cur_plr);
          broadcast_to_room(
              room_key_text(cur_plr->x, cur_plr->y, cur_plr->year), cur_user,
              -1, 9);
          /* the potion is gone; the blast hurts the player */
          cur_plr->items[slot] = -1;
          cur_plr->item_extra[slot] = -1;
          cur_plr->poison += 10;
          cur_plr->hit_points -= 9;
          if (cur_plr->hit_points < 1) {
            send_game_message(cur_user, YOUDEAD);
            drop_items_on_death(cur_user);
          }
          failed = 1;
        }
        /* items 266 and 267 cannot be cloned */
        if (cur_plr->items[slot] == 266 || cur_plr->items[slot] == 267) {
          failed = 1;
        }
        if (!failed) {
          /* copy the item and its condition, tell all */
          cur_plr->items[free_slot] = cur_plr->items[slot];
          cur_plr->item_extra[free_slot] = cur_plr->item_extra[slot];
          send_game_message(
              cur_user, IMA,
              article_for_word(item_table[cur_plr->items[free_slot]].key1, 0),
              item_table[cur_plr->items[free_slot]].key1);
          show_red_message(
              ISHA,
              article_for_word(item_table[cur_plr->items[free_slot]].key1, 0),
              item_table[cur_plr->items[free_slot]].key1, cur_plr);
          broadcast_to_room(
              room_key_text(cur_plr->x, cur_plr->y, cur_plr->year), -1,
              cur_user, 0);
        } else {
          send_game_message(cur_user, PROCFL);
        }
      } else {
        /* too few ions: tell the player the price */
        send_game_message(cur_user, COSCLO, spr("%ld", cost),
                          item_table[cur_plr->items[slot]].key1);
      }
    } else {
      send_game_message(cur_user, PROCFL);
    }
  } else {
    send_game_message(cur_user, NOTCAR, &word_buf[200]);
  }
}

/*
The spell "Summon Creature" (the first routine of its entry in the spell
table): the word after the command names a monster (the monsters have user
numbers from line_count up to slot_count; their record starts with the name,
and the word may be shortened as far as it stays unique).  The spell works
when the monster is not the first one of the monster range or is a monster
(+0xD6 is 2).  First every monster of the caster already held as a follower
(+0xD6 2, +0xD4 1, +0xDC the caster's user number) is freed by
monster_freed_confused.  Then the named monster is held (+0xD4 becomes 1) when
its score (+0x36) is lower than the caster's, else it is left free (0); the
monster's master (+0xDC) is the caster and the caster's +0xDC the monster.
The player is told "You've just summoned <monster>!".  Without a match the
spell fails.
Original address: 2:17BB.
*/
void spell_summon_creature(void) /* the Summon Creature spell             */
{
  int i;   /* the user number being looked at      */
  int mon; /* the user number of the monster       */

  mon = -1;
  if (num_words < 2) {
    reply_what();
    return;
  }
  /* look for the monster by its name */
  for (i = line_count; slot_count > i; i++) {
    if (sameto(&word_buf[200], find_user_record(i))) {
      mon = i;
      i = slot_count;
    }
  }
  if (line_count != mon || find_user_record(line_count)->state == 2) {
    /* free the monsters the caster already holds */
    for (i = line_count; slot_count > i; i++) {
      if (find_user_record(i)->state == 2 &&
          find_user_record(i)->summoned == 1 &&
          find_user_record(i)->opponent == cur_user) {
        monster_freed_confused(i);
      }
    }
    if (mon > -1) {
      /* the monster is held when its score is below the caster's */
      if (find_user_record(mon)->charisma < cur_plr->charisma) {
        find_user_record(mon)->summoned = 1;
      } else {
        find_user_record(mon)->summoned = 0;
      }
      find_user_record(mon)->opponent = cur_user;
      cur_plr->opponent = mon;
      send_game_message(cur_user, USUMM, find_user_record(mon));
      return;
    }
  }
  send_game_message(cur_user, PROCFL);
}

/*
The spell "Command Creature" (the first routine of its entry in the spell
table): the caster orders the monster that follows him (the user number in
+0xDC of the caster's record, only while that monster is held, +0xD4 is 1).
The words after the spell's own word (at most 20 in all) are moved down one
place, so that they read as a command typed by the monster; the command is
looked up in the player command table (find_command_by_name) and, unless it is
one of the sysop-only commands (+0x1A), its routine runs with the monster as
the current user, then the caster is the current user again and is told
"...casted!".  Else the player hears "The spell fails.".
Original address: 2:1989.
*/
void spell_command_creature(void) /* the Command Creature spell            */
{
  int n;                   /* number of words (<= 20)              */
                           /*   then the caster's user number */
  int k;                   /* the word being moved                 */
  int master;              /* the user number of the monster       */
  int idx;                 /* the command in the command table     */
  struct mutcmd_user* cmd; /* its table entry                      */

  master = cur_plr->opponent;
  if (master > -1 && find_user_record(master)->summoned != 1) {
    master = -1;
  }
  if (master > -1) {
    n = num_words;
    if (n > 20) {
      n = 20;
    }
    /* move the words down one place: the monster types the command */
    for (k = 0; k < n; k++) {
      strncpy(&word_buf[k * 200], &word_buf[k * 200 + 200], 18);
    }
    num_words = n - 1;
    if ((idx = find_command_by_name(word_buf)) > -1) {
      cmd = &cmd_tab[idx];
      cmd_help_msg = cmd->help_msg;
      if (cmd->player_only == 0) {
        /* the monster is the current user while it runs */
        n = cur_user;
        cur_plr = find_user_record(master);
        cur_user = master;
        (*cmd->routine)();
        cur_user = n;
        cur_plr = find_user_record(n);
        show_red_message(CASTED);
      } else {
        show_red_message(PROCFL);
      }
    } else {
      show_red_message(PROCFL);
    }
  } else {
    show_red_message(PROCFL);
  }
  flush_starred_output(cur_user);
}

/*
The spell "Area Lock" (the first routine of its entry in the spell table):
puts the caster's name on the place he stands in.  The place has to be a shop
(the word at +0x18 of the room record is 1), the player must not be far from
the origin (player_far_from_origin) or in the home year (master_year), and the
shop record of the place (MJWMUTS.DAT, found by the room key) must carry the
player's own name; the name is then copied into the 30 characters at +0x40 of
the room record, the room is saved and the player is told "This area is now
yours.". In every other case the spell fails.
Original address: 2:1AED.
*/
void spell_area_lock(void) /* the Area Lock spell                   */
{
  /* read the room of the player's place into the shared buffer */
  read_room_by_key(room_key_text(cur_plr->x, cur_plr->y, cur_plr->year));
  /* a shop, not far from the origin, and not in the home year */
  if (player_far_from_origin(0) && room_buf.sale_state == 1) {
    if (cur_plr->year != master_year) {
      /* the shop record of the place */
      dfaSetBlk(shop_file);
      if (dfaQuery(&room_buf, 0, 55)) {
        dfaGetAbs(&shop_buf, dfaAbs(), 0);
        /* the shop must carry the player's own name */
        if (sameas(shop_buf.key1, cur_plr)) {
          /* put the name on the place and save it */
          strncpy(room_buf.allowed_name, cur_plr, 30);
          save_room_record();
          show_red_message(AIYS);
        } else {
          show_red_message(PROCFL);
        }
      } else {
        show_red_message(PROCFL);
      }
    } else {
      show_red_message(PROCFL);
    }
  } else {
    show_red_message(PROCFL);
  }
  flush_starred_output(cur_user);
}

/*
The spell "Magical Dexterity" (the first routine of its entry in the spell
table): the player feels "very dexterous" and the score at +0x3A of the player
record rises by 500.  The second routine of the entry (end_spell_dexterity)
takes the 500 off again when the spell ends.
Original address: 2:1C1A.
*/
void spell_magical_dexterity(void) /* the Magical Dexterity spell           */
{
  send_game_message(cur_user, UVDEX);
  cur_plr->dexterity += 500;
}

/*
The spell "Hercules Strength" (the first routine of its entry in the spell
table): the player feels "very strong" and the score at +0x32 of the player
record rises by 500.  The second routine of the entry (end_spell_strength)
takes the 500 off again when the spell ends.
Original address: 2:1C4B.
*/
void spell_hercules_strength(void) /* the Hercules Strength spell           */
{
  send_game_message(cur_user, UVSTG);
  cur_plr->strength += 500;
}

/*
The spell "Lightning Bolt" (the first routine of its entry in the spell
table): the word after the command is a direction (0 to 5).  The bolt starts
in the caster's place and travels up to five places in that direction.  In
each place it lights the room ("This area suddenly lights up with a white,
blinding flash!"); if the master (the user number in the caster's record
+0xDC, the player the caster is following, or the caster's own master) stands
in that very place, the bolt hits him: the place hears "<name> has been hit by
a lightning bolt!", he is told so, the caster is told "You hit <name> ...",
and special_attack_hit deals the blow (level times 8 plus 10 when the words
typed were "cast", otherwise level times 3 plus the letter number of the first
letter of the fourth typed word) and the bolt stops. Otherwise the bolt reads
the next place: an exit that is closed by ice (2) is shattered open (on both
sides) and stops the bolt; an exit holding a field (11 to 19) is made to
radiate; an open exit (1 or 10) lets the bolt go on to the next place.
Original address: 2:1C7C.
*/
void spell_lightning_bolt(void) /* the Lightning Bolt spell              */
{
  char* p;                  /* the first letter of the fourth word  */
  int dir;                  /* the direction                        */
  int x;                    /* the place the bolt is in (x)         */
  int y;                    /* the place the bolt is in (y)         */
  int year;                 /* the place the bolt is in (year)      */
  int master;               /* the user number of the master        */
  int n;                    /* the number of places passed          */
  int back;                 /* +1 or -1 to the opposite direction   */
  int saved;                /* the current user number, saved       */
  struct mutpl_rec* target; /* the master's record                  */

  master = cur_plr->opponent;
  dir = direction_from_word(&word_buf[200]);
  back = 1;
  if (dir == 1 || dir == 3 || dir == 5) {
    back = -1;
  }
  if (dir > -1) {
    if (master > -1) {
      target = find_user_record(master);
    }
    x = cur_plr->x;
    y = cur_plr->y;
    year = cur_plr->year;
    send_game_message(cur_user, URLIT, dir_names[dir]);
    n = 0;
    do {
      show_red_message(RMLU);
      broadcast_to_room(room_key_text(x, y, year), -1, -1, 0);
      if (master > -1 && target->x == x && target->y == y &&
          target->year == year) {
        /* the master stands here: the bolt hits him */
        show_red_message(SHBB, target->key0);
        saved = cur_user;
        cur_user = master;
        broadcast_to_room(room_key_text(target->x, target->y, target->year), -1,
                          cur_user, 0);
        cur_user = saved;
        send_game_message(master, YHBB);
        if (cur_plr->x != x || cur_plr->y != y || cur_plr->year != year) {
          send_game_message(cur_user, YHBP, target->key0);
        }
        if (sameto("cas", word_buf)) {
          special_attack_hit(cur_user, master, cur_plr->level << 3, 10);
        } else {
          p = &word_buf[400];
          *p = toupper(*p);
          special_attack_hit(cur_user, master, cur_plr->level * 3, *p - 64);
        }
        break;
      }
      if (!read_room_by_key(room_key_text(x, y, year))) {
        return;
      }
      if (room_buf.exits[dir] == 2) {
        /* ice: it shatters on this side and on the other */
        room_buf.exits[dir] = 1;
        save_room_record();
        show_red_message(WOISH, dir_names[dir]);
        broadcast_to_room(room_key_text(x, y, year), -1, -1, 0);
        read_room_by_key(room_key_text(x + dir_dx[dir], y + dir_dy[dir],
                                       year + dir_dyear[dir]));
        room_buf.exits[dir + back] = 1;
        save_room_record();
        show_red_message(WOISH, dir_names[dir + back]);
        broadcast_to_room(
            room_key_text(x + dir_dx[dir + back], y + dir_dy[dir + back],
                          year + dir_dyear[dir + back]),
            -1, -1, 9);
        return;
      }
      if (room_buf.exits[dir] > 10 && room_buf.exits[dir] < 20) {
        show_red_message(DOSH, dir_names[dir]);
        broadcast_to_room(room_key_text(x, y, year), -1, -1, 0);
        return;
      }
      if (room_buf.exits[dir] != 1 && room_buf.exits[dir] != 10) {
        return;
      }
      /* an open exit: the bolt goes on to the next place */
      x = x + dir_dx[dir];
      y = y + dir_dy[dir];
      year = year + dir_dyear[dir];
      n++;
    } while (n < 5);
  } else {
    reply_what();
  }
}

/*
The spell "Meteor Swarm" (the first routine of its entry in the spell table).
The caster may name an amount of ions after the command (the second typed
word, read as a long); it counts when it is above 50000 and the caster has
more than 50000 ions himself.  It is then limited to the ions the caster
holds, taken from him, and divided by 50000: the number of blows.  Without
such a word the blows are 0.  The caster and the place are told that a swarm
of meteors is released ("... released from <name>'s hands!", the sound 9).
Then every other player in the same place (the year record lists the users of
the year) takes a blow of level times 15 (special_attack_hit, the bonus being
the number of blows still left, which drops by one for each player hit and
stops at 0) and is told "You've been hit by a giant meteor!", unless the
levels are too far apart: a player (user numbers below the count of terminals)
whose level, plus or minus the level window in option_val[40],
passes the caster's can only be struck when the class of the caster has the
permission word at +0x2E of its template (class_tab) set.
Original address: 2:2137.
*/
void spell_meteor_swarm(void) /* the Meteor Swarm spell                */
{
  long blows;            /* the number of blows                  */
  int i;                 /* the index into the year's users      */
  int n;                 /* the number of users in the year      */
  int year;              /* the caster's year                    */
  int unum;              /* the user number met                  */
  int ok;                /* 1 when the player can be struck      */
  struct mutpl_rec* rec; /* the player's record                  */

  show_red_message(SWMET, cur_plr);
  broadcast_to_room(room_key_text(cur_plr->x, cur_plr->y, cur_plr->year), -1,
                    cur_user, 9);
  send_game_message(cur_user, SWREL);
  year = cur_plr->year;
  n = find_year_record(year)->count;
  blows = 0;
  if (num_words > 1) {
    blows = atol(&word_buf[200]);
  }
  if (blows > 50000L && cur_plr->ions > 50000L) {
    if (cur_plr->ions < blows) {
      blows = cur_plr->ions;
    }
    cur_plr->ions -= blows;
    blows = blows / 50000L;
  } else {
    blows = 0;
  }
  for (i = 0; i < n; i++) {
    unum = find_year_record(year)->users[i];
    if (find_user_record(unum)->state == 2 && unum != cur_user) {
      rec = find_user_record(unum);
      if (rec->x == cur_plr->x && rec->y == cur_plr->y &&
          rec->year == cur_plr->year) {
        ok = 1;
        if (nterms > unum && cur_user < nterms) {
          if (find_user_record(unum)->level + option_val[40] < cur_plr->level) {
            if (class_tab[cur_plr->class_num].level_kill_exempt == 0) {
              ok = 0;
            }
          } else if (find_user_record(unum)->level - option_val[40] >
                     cur_plr->level) {
            if (class_tab[cur_plr->class_num].level_kill_exempt == 0) {
              ok = 0;
            }
          }
        }
        if (ok) {
          send_game_message(unum, UHITME);
          show_red_message(HHITME, rec);
          flush_starred_output(cur_user);
          special_attack_hit(cur_user, unum, cur_plr->level * 15, (int)blows);
          blows--;
          if (blows < 0) {
            blows = 0;
          }
        }
      }
    }
  }
}

/*
The spell "Search": the typed word (the second one) is matched against the
names of the other players who are playing (every user number below the end of
the user range slot_count, find_user_record gives the record).  The first
match tells the caster which year the player is in ("<name> is the year <2000
+ 100 times the third position word> A.D.") unless the player's flag long
+0xE0 has the value 8 set, which gives "For some reason you can't search
<name>!".  A caster who finds nobody gets "The spell fails."
Original address: 2:24B8.
*/
void spell_search(void) /* the Search spell                      */
{
  int unum;              /* the user number looked at            */
  int found;             /* 1 when a player matched              */
  struct mutpl_rec* rec; /* the player's record                  */

  found = 0;
  for (unum = 0; unum < slot_count; unum++) {
    if (find_user_record(unum)->state == 2 && cur_user != unum) {
      rec = find_user_record(unum);
      if (sameto(&word_buf[200], rec->key0)) {
        if ((rec->option_bits & 8) == 0) {
          prf("%s is the year %d A.D.\r", rec, rec->year * 100 + 2000);
        } else {
          prf("For some reason you can't search %s!\r", rec);
        }
        flush_starred_output(cur_user);
        unum = slot_count;
        found = 1;
      }
    }
  }
  if (!found) {
    send_game_message(cur_user, PROCFL);
  }
}

/*
The spell "Find": like Search, but it walks the users of the caster's year
(the year record lists them).  A player who matches the typed word and has
the value 8 of the flag long +0xE0 clear (and is not the first monster number
line_count, a sentinel) is described as "<name> is right here!" or as the
distance to him in places east or west and north or south ("3 east; 2
north; "); he is also sent the message "You suddenly get the feeling that
you should get out of here."  If he cannot be found the caster hears "For
some reason,you can't find <name>!", and with no match at all "The spell
fails."  The distances reuse the loop counter and the found flag, as the
original does.
Original address: 2:25B5.
*/
void spell_find(void) /* the Find spell                        */
{
  int i;                 /* the index in the year's list         */
  int dx;                /* the east-west gap                    */
  int dy;                /* the north-south gap                  */
  int found;             /* 1 when a player matched              */
  int n;                 /* the number of users in the year      */
  int year;              /* the caster's year                    */
  int unum;              /* the user number looked at            */
  struct mutpl_rec* rec; /* the player's record                  */

  found = 0;
  year = cur_plr->year;
  n = find_year_record(year)->count;
  for (i = 0; i < n; i++) {
    unum = find_year_record(year)->users[i];
    if (find_user_record(unum)->state == 2 && cur_user != unum) {
      rec = find_user_record(unum);
      if (sameto(&word_buf[200], rec->key0)) {
        if ((rec->option_bits & 8) == 0 && line_count != unum) {
          dx = cur_plr->x - rec->x;
          dy = cur_plr->y - rec->y;
          if (cur_plr->year != rec->year) {
            send_game_message(cur_user, PROCFL);
          } else {
            prf("%s is ", rec);
            if (dx == 0 && dy == 0) {
              prf("right here!\r");
              flush_starred_output(cur_user);
            } else {
              if (dx < 0) {
                prf("%d east; ", abs(dx));
              } else if (dx > 0) {
                prf("%d west; ", dx);
              }
              if (dy < 0) {
                prf("%d north; ", abs(dy));
              } else if (dy > 0) {
                prf("%d south; ", dy);
              }
              prf("\r");
              flush_starred_output(cur_user);
              send_game_message(unum, SOMTHI);
            }
          }
          i = n;
          found = 1;
        } else {
          prf("For some reason,you can't find %s!\r", rec);
          flush_starred_output(cur_user);
          found = 1;
          i = n;
        }
      }
    }
  }
  if (!found) {
    send_game_message(cur_user, PROCFL);
  }
}

/*
The spell "Hide" (the first routine of its entry in the spell table; the
second, end_spell_hide, ends it): the caster is told "You begin to fade away."
and the place "<name> has magically disappeared!"; the values 4 and 8 of his
flag long +0xE0 are set (4 is the invisible flag of Invisibility; 8 keeps him
from Search and Find).
Original address: 2:27FB.
*/
void spell_hide(void) /* the Hide spell                        */
{
  send_game_message(cur_user, UFADE);
  show_red_message(DISAP, cur_plr);
  broadcast_to_room(room_key_text(cur_plr->x, cur_plr->y, cur_plr->year), -1,
                    cur_user, 0);
  cur_plr->option_bits |= 4;
  cur_plr->option_bits |= 8;
}

/*
The spell "Poison Bolt" (and the staff of kind 3, which calls it): a sibling
of Lightning Bolt (spell_lightning_bolt).  The word after the command is a
direction; the bolt flies up to five places.  In each place the room is told
"Something just flew right by you!".  If the master (+0xDC of the caster's
record) stands in the place he is hit: the place and he are told, the caster
hears "You've hit <name> with a poison bolt!" when he is somewhere else,
special_attack_hit deals a blow of twice the caster's level (bonus 5) and the
caster's word +0x9A of the target grows by 5 times the level (a poison count),
and the bolt stops.  Otherwise the bolt reads the next place: an exit with a
field (11 to 19), a strong field (above 19) or ice (2) stops it with a message
naming the direction (a poison dart hits the gate, melts in the ion field,
hits the wall of ice); an open exit (1 or 10) lets it go on.
Original address: 2:28A0.
*/
void spell_poison_bolt(void) /* the Poison Bolt spell                 */
{
  int dir;                  /* the direction                        */
  int x;                    /* the place the bolt is in (x)         */
  int y;                    /* the place the bolt is in (y)         */
  int year;                 /* the place the bolt is in (year)      */
  int master;               /* the user number of the master        */
  int n;                    /* the number of places passed          */
  struct mutpl_rec* target; /* the master's record                  */

  master = cur_plr->opponent;
  dir = direction_from_word(&word_buf[200]);
  if (dir > -1) {
    if (master > -1) {
      target = find_user_record(master);
    }
    x = cur_plr->x;
    y = cur_plr->y;
    year = cur_plr->year;
    send_game_message(cur_user, URELPO, dir_names[dir]);
    show_red_message(HCASPO, cur_plr, dir_names[dir]);
    broadcast_to_room(room_key_text(cur_plr->x, cur_plr->y, cur_plr->year), -1,
                      cur_user, 0);
    n = 0;
    do {
      show_red_message(HISSO);
      broadcast_to_room(room_key_text(x, y, year), -1, -1, 0);
      if (master > -1 && target->x == x && target->y == y &&
          target->year == year) {
        /* the master stands here: the bolt hits him */
        show_red_message(SOHBB, target);
        broadcast_to_room(room_key_text(target->x, target->y, target->year),
                          master, -1, 0);
        send_game_message(master, YBHBB);
        if (cur_plr->x != x || cur_plr->y != y || cur_plr->year != year) {
          send_game_message(cur_user, YHBBB, target);
        }
        special_attack_hit(cur_user, master, cur_plr->level << 1, 5);
        target->poison = target->poison + cur_plr->level * 5;
        return;
      }
      if (!read_room_by_key(room_key_text(x, y, year))) {
        return;
      }
      if (room_buf.exits[dir] != 1) {
        if (room_buf.exits[dir] > 10 && room_buf.exits[dir] < 20) {
          show_red_message(DARTSTCK, dir_names[dir]);
          broadcast_to_room(room_key_text(x, y, year), -1, -1, 0);
          n = 6;
        } else if (room_buf.exits[dir] > 19) {
          show_red_message(LIGMELT, dir_names[dir]);
          broadcast_to_room(room_key_text(x, y, year), -1, -1, 0);
          n = 6;
        } else if (room_buf.exits[dir] == 2) {
          show_red_message(DARTWALL, dir_names[dir]);
          broadcast_to_room(room_key_text(x, y, year), -1, -1, 0);
          n = 6;
        } else if (room_buf.exits[dir] != 10) {
          n = 6;
        }
      }
      /* the bolt goes on to the next place (after a stop, n=6
         ends the loop) */
      x = x + dir_dx[dir];
      y = y + dir_dy[dir];
      year = year + dir_dyear[dir];
      n++;
    } while (n < 5);
  } else {
    reply_what();
  }
}

/*
The running spell of the current player ends.  Does nothing unless the
spell time (+0xCE of the player record) is above 0.  Then the time is
cleared; if the spell in memory (+0xD0 indexes the spell table) has a second
routine (+0x26 of its table entry), the player is told "The magic of the
<spell> spell fades away." and that routine undoes the spell.
Original address: 2:2C7B.
*/
void end_memorized_spell(void) /* the spell of the player ends          */
{
  struct mutcmd_spell* spl; /* the spell in memory                  */

  if (cur_plr->spell_time != 0) {
    cur_plr->spell_time = 0;
    spl = &spell_tab[cur_plr->spell_memorized];
    if (spl->routine2) {
      send_game_message(cur_user, SPEOVE, spl);
      spl->routine2();
    }
  }
}

/*
The second routine of the Light spell: the flag 2 of the flag long +0xE0 of
the player record is cleared (the light is gone).  When the place is dark
again the player is told "Darkness suddenly overcomes this area." and the
place hears the same.
Original address: 2:2CFB.
*/
void end_spell_light(void) /* the light of a spell goes out         */
{
  read_room_by_key(room_key_text(cur_plr->x, cur_plr->y, cur_plr->year));
  cur_plr->option_bits &= ~2L;
  if (place_is_dark(0) == 1) {
    show_red_message(DARKOV);
    broadcast_to_room(room_key_text(cur_plr->x, cur_plr->y, cur_plr->year), -1,
                      -1, 0);
  }
}

/*
The second routine of the Invisibility spell: the flag 4 of the flag long
+0xE0 is cleared, the player is told "You reappear!" and the place hears
that the player has magically appeared.
Original address: 2:2DAB.
*/
void end_spell_invisibility(void) /* the player becomes visible            */
{
  cur_plr->option_bits &= ~4L;
  send_game_message(cur_user, HEMAP);
  show_red_message(MAPP, cur_plr);
  broadcast_to_room(room_key_text(cur_plr->x, cur_plr->y, cur_plr->year), -1,
                    cur_user, 0);
}

/*
A spell ends that had raised a score by 500: the score +0x3A of the player
record goes back down.
Original address: 2:2E40.
*/
void end_spell_dexterity(void) /* a raised score falls back (+0x3A)     */
{
  cur_plr->dexterity -= 500;
}

/*
A spell ends that had raised a score by 500: the score +0x32 of the player
record goes back down.
Original address: 2:2E55.
*/
void end_spell_strength(void) /* a raised score falls back (+0x32)     */
{
  cur_plr->strength -= 500;
}

/*
The second routine of the Hide spell: the player is told "You reappear!",
the place hears that the player has magically appeared, and the flags 4 and
8 of the flag long +0xE0 are cleared.
Original address: 2:2E6A.
*/
void end_spell_hide(void) /* the player stops hiding               */
{
  send_game_message(cur_user, HEMAP);
  show_red_message(MAPP, cur_plr);
  broadcast_to_room(room_key_text(cur_plr->x, cur_plr->y, cur_plr->year), -1,
                    cur_user, 0);
  cur_plr->option_bits &= ~4L;
  cur_plr->option_bits &= ~8L;
}

/*
The command READ followed by the name of a scroll the player carries (item
kind 5, +0x1C of the item record): the scroll's spell goes into memory. The
spell in memory is ended first (end_memorized_spell).  The player hears that
the spell is memorized and that the scroll disappears; the place hears the
player mumbling to "hisself" or "herself" (+0xC8 of the player record, 0 for
the first word).  The spell number of the scroll (+0x50 of the player record,
the word beside the slot) becomes the spell in memory (+0xD0), the time left
to learn it (+0xD2) is cleared, the item's word +0x28 is taken from the word
+0xCC, and the slot is emptied.  An item that is no scroll gets the help text
for READ, an item not carried "You're not carrying a ...".
Original address: 2:2F0F.
*/
void read_scroll(void) /* the READ command (memorize a scroll)  */
{
  int slot; /* the pack slot of the scroll          */

  /* a scroll must be named */
  if (num_words < 2) {
    reply_what();
  } else {
    /* look for the named scroll in the pack */
    slot = find_held_item(&word_buf[200], 2);
    if (slot > -1) {
      if (item_table[cur_plr->items[slot]].item_type == 5) {
        /* kind 5 is a scroll: memorize it */
        end_memorized_spell();
        send_game_message(cur_user, FINMEM,
                          &spell_tab[cur_plr->item_extra[slot]]);
        send_game_message(cur_user, SCRDIS);
        show_red_message(MUMHIM, cur_plr, cur_plr->sex == 0 ? "his" : "her");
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

/*
A command with a player's name as its second word: cures that player's
poison.  The first player (user numbers 0 up) who is in the game (state 2)
and whose name matches the word is the one.  If his poison word (+0x9A of
the player record) is above 0 it is cleared, he is told by the caster
("<name> has just cured your poison!") and the caster hears "You have just
cured <name>'s poison!"; else the caster hears that the player does not need
curing.  When nobody matches the caster is told so.
Original address: 2:311E.
*/
void spell_cure_poison(void) /* cure the poison of a named player     */
{
  struct mutpl_rec* rec; /* that user's record                   */
  int i;                 /* the user number being looked at      */

  if (num_words < 2) {
    reply_what();
    return;
  }
  for (i = 0; i < nterms; i++) {
    rec = find_user_record(i);
    if (rec->state == 2 && sameto(&word_buf[200], rec->key0)) {
      if (rec->poison > 0) {
        rec->poison = 0;
        send_game_message(i, HEU, cur_plr);
        send_game_message(cur_user, UHEA, rec);
      } else {
        send_game_message(cur_user, NHEA, rec);
      }
      return;
    }
  }
  send_game_message(cur_user, 0x436);
}

/*
A command with a direction as its second word: the player picks the lock of
the gate to that direction.  An exit word (+0x0E of the room record, one
per direction) from 12 to 19 is a locked gate: it becomes 10 (open), and so
does the exit word of the next place on the other side (the opposite
direction); the player is told "The gate to the <direction> opens!", the
place hears "<name> has just picked the <direction> lock!".  Other exit
words get only a message to the player: 10 "already unlocked", 11 "not
locked", all else "there is no gate".  No direction word gives the reply
for an unknown command.
Original address: 2:3201.
*/
void spell_pick_lock(void) /* pick the lock of a gate               */
{
  int dir;  /* the direction                        */
  int back; /* +1 or -1 to the opposite direction   */
  int x;    /* the place of the player (x)          */
  int y;    /* the place of the player (y)          */
  int year; /* the place of the player (year)       */

  dir = direction_from_word(&word_buf[200]);
  if (dir > -1) {
    if (room_buf.exits[dir] > 11 && room_buf.exits[dir] < 20) {
      x = cur_plr->x;
      y = cur_plr->y;
      year = cur_plr->year;
      room_buf.exits[dir] = 10;
      save_room_record();
      back = 1;
      if (dir == 1 || dir == 3 || dir == 5) {
        back = -1;
      }
      read_room_by_key(room_key_text(x + dir_dx[dir], y + dir_dy[dir],
                                     year + dir_dyear[dir]));
      room_buf.exits[dir + back] = 10;
      save_room_record();
      send_game_message(cur_user, LOCKPI, dir_names[dir]);
      show_red_message(HEPL, cur_plr, dir_names[dir]);
      broadcast_to_room(room_key_text(cur_plr->x, cur_plr->y, cur_plr->year),
                        -1, cur_user, 0);
    } else if (room_buf.exits[dir] == 10) {
      send_game_message(cur_user, ALOP, dir_names[dir]);
    } else if (room_buf.exits[dir] == 11) {
      send_game_message(cur_user, NTLK, dir_names[dir]);
    } else {
      send_game_message(cur_user, NTGT, dir_names[dir]);
    }
  } else {
    reply_what();
  }
}
