/***************************************************************************
 *                                                                         *
 *   MUTHIS.C                                                              *
 *                                                                         *
 *   Mutants!, pointing a staff.  The player types the command with a      *
 *   staff in hand and a direction word; the routine here finds the staff  *
 *   among the player's ten item slots, spends one charge, and works the   *
 *   staff's effect (the kind word of its item record picks one of three   *
 *   effects).  The other players in the room are told "Name points his    *
 *   (or her) staff north".                                                *
 *                                                                         *
 **************************************************************************/

#include "gcomm.h"
#include "majorbbs.h"
#include "mutants.h"
#include "mjwmutx.h"

static void staff_make_room(int dir);

/*
Handles the command that points a staff in a direction.  The command's
first word (word 3 of the input, word_buf[400]) names the staff among the ten
item slots of the player (+0x3C); the second word (word_buf[200]) is the
direction, a number 0 to 3 for north, south, east or west.  A staff that
has no charges left (+0x50 of the slot, 0 or less) only hisses.  Anything
that is not a staff (kind 3 in the item record, +0x1C) is refused.  Each
use takes one charge.  The staff's effect depends on a second kind word of
the item record (+0x1A).
Original address: 3:0000.
*/
void point_staff(void) /* point a staff in a direction         */
{
  int slot; /* the item slot found by name          */
  int dir;  /* the direction, 0 to 3                */
  int kind; /* the staff's effect, 0 to 3         */

  if (num_words >= 3) {
    /* find the staff among the player's item slots by its name */
    slot = find_held_item(&word_buf[400], 3);
    if (slot <= -1) {
      reply_what();
      return;
    }
    if (item_table[cur_plr->items[slot]].item_type != 3) {
      send_game_message(cur_user, STUNS, item_table[cur_plr->items[slot]].key1);
      return;
    }
    /* read the direction word; a bad one gives -1 */
    dir = direction_from_word(&word_buf[200]);
    if (dir == -1) {
      reply_what();
      return;
    }
    if (cur_plr->item_extra[slot] <= 0) {
      send_game_message(cur_user, STHU, item_table[cur_plr->items[slot]].key1);
      return;
    }
    /* tell the room: name points his/her staff in that direction;
       +0xC8 is the sex of the player (0 male) */
    show_red_message(HEPST, cur_plr, (cur_plr->sex == 0 ? "his" : "her"),
                     item_table[cur_plr->items[slot]].key1, dir_names[dir]);
    broadcast_to_room(room_key_text(cur_plr->x, cur_plr->y, cur_plr->year), -1,
                      cur_user, 0);
    /* work the staff's effect; kind 0 and any unknown kind (sic) only
       give the pointing message (OKSTAF) */
    kind = item_table[cur_plr->items[slot]].special_power;
    if (kind == 0) {
      send_game_message(cur_user, OKSTAF,
                        item_table[cur_plr->items[slot]].key1);
    } else if (kind == 1) {
      spell_lightning_bolt();
    } else if (kind == 2) {
      staff_make_room(dir);
    } else if (kind == 3) {
      spell_poison_bolt();
    } else {
      send_game_message(cur_user, OKSTAF,
                        item_table[cur_plr->items[slot]].key1);
    }
    /* the use costs one charge (+0x50 of the slot) */
    cur_plr->item_extra[slot]--;
  } else {
    reply_what();
  }
}

/*
The staff effect that opens a way in the given direction: the place next to
the player's (x, y, year) in that direction is looked up in the room file
(MJWMUTR); if no room is there yet, one is made (open_exits_to_new_place).  If
a room exists already the staff keeps its charge and "Nothing happens!" is
shown.
Original address: 3:0289.
*/
static void staff_make_room(         /* the staff opens a way                */
                            int dir) /*   the direction, 0 to 3              */
{
  int slot; /* the item slot found by name          */

  /* find the staff again; its charge is given back if nothing happens */
  slot = find_held_item(&word_buf[400], 3);
  /* is there a room at the player's position moved one step on? (the
     steps are the x, y and year change of each direction) */
  if (read_room_by_key(room_key_text(cur_plr->x + dir_dx[dir],
                                     cur_plr->y + dir_dy[dir],
                                     cur_plr->year + dir_dyear[dir])) == 0) {
    open_exits_to_new_place(cur_plr->x + dir_dx[dir], cur_plr->y + dir_dy[dir],
                            cur_plr->year + dir_dyear[dir]);
  } else {
    cur_plr->item_extra[slot]++;
    send_game_message(cur_user, NOTHAP);
  }
}
