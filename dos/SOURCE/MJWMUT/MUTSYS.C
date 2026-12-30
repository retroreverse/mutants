/***************************************************************************
 *                                                                         *
 *   MUTSYS.C                                                              *
 *                                                                         *
 *   Mutants!, the sysop commands: the SYS command with its list of the    *
 *   commands a sysop may use, and the commands themselves, which edit     *
 *   the room the sysop stands in (put it up for sale, report on it, turn  *
 *   it into a trading centre, a maintenance shop or a dark place, name    *
 *   it, change its item), kill a player, add a spell to the sysop's own   *
 *   list and more.                                                        *
 *                                                                         *
 **************************************************************************/

#include "gcomm.h"
#include "majorbbs.h"
#include "mutants.h"
#include "mjwmutx.h"

STATIC int list_sysop_commands(void);

/*
The file's variables (data segment 13, offsets 0000 to 01FF; the literals of
the code start at 0200).  The only one that is visible so far is the text
buffer in which list_sysop_commands collects the names of the sysop commands.
*/
char sysop_list[512]; /* 13:0000  list of command names       */

/*
Handles the sysop command SYS.  Without a word after SYS, or with "?", it
lists the commands the sysop may use.  Otherwise the word names one of the
16 commands of the sysop table (sysop_tab); the command runs when the sysop
holds the key that goes with it, and with "?" as a second word it only
shows the command's help text.
Original address: 5:0000.
*/
void sys_command(void) /* the SYS command                      */
{
  int i;                  /* the command being tried              */
  int spare;              /* (sic) a word the code never uses     */
  struct mutcmd_sysop* p; /* its table entry                      */

  spare; /* (sic) no effect; keeps its frame slot */
  setmbk(msg_file);
  if (num_words < 2) {
    if (list_sysop_commands()) {
      return;
    }
    send_game_message(cur_user, HELPPR);
  } else if (word_buf[200] == '?') {
    if (list_sysop_commands()) {
      return;
    }
    send_game_message(cur_user, HELPPR);
  } else {
    for (i = 0; sysop_cmd_count > i; i++) {
      strlen(&word_buf[200]);
      if (sameas(sysop_tab[i].name, &word_buf[200])) {
        setmbk(msg_file);
        if (hasmkey(sysop_tab[i].key_option)) {
          if (num_words > 2 && word_buf[400] == '?') {
            prfmsg(sysop_tab[i].help_msg);
            outprf(usrnum);
          } else {
            p = &sysop_tab[i];
            p->routine();
            i = sysop_cmd_count + 1;
          }
        } else {
          send_game_message(cur_user, HELPPR);
        }
      }
    }
    if (sysop_cmd_count + 1 == i) {
      prf("Type SYS for a list of SYSOP commands.\r");
      outprf(usrnum);
    }
  }
}

/*
Lists the sysop commands the sysop holds the key for.  Returns 1 when it
showed a list (the sysop holds at least one key), else 0.  The names are
collected in sysop_list, separated by commas, and the list is cut two
characters short at the end.
Original address: 5:0188.
*/
STATIC int list_sysop_commands(void) /* list the sysop's commands            */
{
  int i;     /* the table entry                      */
  int found; /* 1 when some key is held              */

  setmbk(msg_file);
  found = 0;
  for (i = 0; sysop_cmd_count > i; i++) {
    if (hasmkey(sysop_tab[i].key_option)) {
      found = 1;
      break;
    }
  }
  if (found == 1) {
    setmem(sysop_list, 512, 0);
    prf("\rType SYS [COMMAND] ? for help on any of these topics.\r\r");
    for (i = 0; sysop_cmd_count > i; i++) {
      if (hasmkey(sysop_tab[i].key_option)) {
        strcat(sysop_list, sysop_tab[i].name);
        strcat(sysop_list, ",");
      }
    }
    if (sysop_list[0]) {
      /* (sic) two characters are cut, so the last name loses
         its last letter */
      sysop_list[strlen(sysop_list) - 2] = 0;
    }
    prf("%s%s\r\r", "\x1b[1;33m", sysop_list);
    outprf(cur_user);
    return (1);
  }
  return (0);
}

/*
Puts the room the sysop stands in (the position words +0x20, +0x22 and
+0x24 of the player record) up for sale and says so.
Original address: 5:029B.
*/
void sys_sale(void) /* the sale command                     */
{
  put_room_up_for_sale(room_key_text(cur_plr->x, cur_plr->y, cur_plr->year));
  prf("Ok,this area is now for sale!\r");
  flush_starred_output(cur_user);
}

/*
Reports on the room the sysop stands in: its owner's name and the sums of
money the room record holds (the message REPORT shows four of its longs,
REPORT2 two more).  Says nothing when the room has no record in
MJWMUTS.DAT.
Original address: 5:02FB.
*/
void sys_report(void) /* the report command                   */
{
  setbtv(shop_file);
  if (qrybtv(room_key_text(cur_plr->x, cur_plr->y, cur_plr->year), 0, 55)) {
    gabbtv(&shop_buf, absbtv(), 0);
    prf("(OWNED BY: %s)\r", shop_buf.key1);
    setmbk(msg_file);
    prfmsg(REPORT, spr("%ld", shop_buf.markup), spr("%ld", shop_buf.markdown),
           spr("%ld", shop_buf.safe_riblets), spr("%ld", shop_buf.tax_rate));
    prfmsg(REPORT2, spr("%ld", shop_buf.security_ions),
           spr("%ld", shop_buf.tax_rate * 50));
    outprf(cur_user);
  }
}

/*
Kills the player whose name starts with the word after the command (word 3 of
the input, word_buf[400]; at most 9 letters, the first made a capital).  Every
user who is playing (state +0xD6 = 2) and whose name begins with that text is
dead: the value at +0x26 and the long at +0x94 are cleared.  Says "Consider
... dead." for the first match and stops looking; when nobody matched it shows
the message PLON.
Original address: 5:0481.
*/
void sys_kill(void) /* the kill command                     */
{
  char name[30]; /* the typed name, first letter capital */
  int i;         /* index in the word, then the user     */
  int found;     /* 1 when a player matched              */

  if (num_words < 3 || strlen(&word_buf[400]) > 9) {
    reply_what();
    return;
  }
  setmem(name, 30, 0);
  for (i = 0; strlen(&word_buf[400]) > i; i++) {
    name[i] = (i == 0) ? toupper(word_buf[400 + i]) : word_buf[400 + i];
  }
  found = 0;
  for (i = 0; nterms > i; i++) {
    if (find_user_record(i)->state == 2) {
      if (strncmp(name, find_user_record(i)->key0, strlen(&word_buf[400])) ==
          0) {
        found = 1;
        find_user_record(i)->hit_points = 0;
        find_user_record(i)->ions = 0L;
        prf("Consider %s dead.\r", find_user_record(i));
        flush_starred_output(cur_user);
        i = nterms;
      }
    }
  }
  if (!found) {
    send_game_message(cur_user, PLON);
  }
}

/*
Gives the room the sysop stands in a new text at +0x40 of its record: the
word after the command (word 3, at most 9 letters, first one a capital),
and tells the sysop (message RESTP).
Original address: 5:05D3.
*/
void sys_barr(void) /* the barr command                     */
{
  char name[30]; /* the typed text, first letter capital */
  int i;         /* index in the word                    */

  if (num_words < 3 || strlen(&word_buf[400]) > 9) {
    reply_what();
    return;
  }
  setmem(name, 30, 0);
  for (i = 0; strlen(&word_buf[400]) > i; i++) {
    name[i] = (i == 0) ? toupper(word_buf[400 + i]) : word_buf[400 + i];
  }
  read_room_by_key(room_key_text(cur_plr->x, cur_plr->y, cur_plr->year));
  strncpy(room_buf.allowed_name, name, 30);
  save_room_record();
  send_game_message(cur_user, RESTP, name);
}

/*
Adds a spell to the sysop's own list: the number after the command (0 to
21) goes into the first free one of the twenty spell words at +0x64 of the
player record (-1 = free), unless the sysop has it already.
Original address: 5:06C8.
*/
void sys_spell(void) /* the spell command                    */
{
  int i;    /* the spell word being looked at       */
  int slot; /* the first free word, -1 for none     */

  /* the spell number is the second word */
  if (num_words < 2) {
    reply_what();
    return;
  }
  /* the spell number must be in range */
  if (atoi(&word_buf[400]) < 0 || atoi(&word_buf[400]) > 21) {
    send_game_message(cur_user, SPOOR);
    return;
  }
  /* look through the twenty spell words: refuse a spell already known and
     remember the last free word */
  slot = 0;
  for (i = 0; i < 20; i++) {
    if (atoi(&word_buf[400]) == cur_plr->known_spells[i]) {
      prf("You already have that spell!\r");
      slot = -1;
      i = 20;
    } else if (cur_plr->known_spells[i] == -1) {
      slot = i;
    }
  }
  /* teach the spell in the free word */
  if (slot > -1) {
    cur_plr->known_spells[slot] = atoi(&word_buf[400]);
    prf("Spell added.\r");
  }
  outprf(cur_user);
}

/*
Turns the room the sysop stands in into a trading centre, or back.  When
the room record's flag +0x18 is not 1 the room gets a shop record in
MJWMUTS.DAT (named "Village Shop", with the starting sums of money written
into its longs), is flagged and named "City Trading Centre"; when the flag
is 1 the shop record is deleted and the flag cleared.
Original address: 5:07C4.
*/
void sys_trade(void) /* the trade command                    */
{
  int i; /* index in the two word tables         */

  read_room_by_key(room_key_text(cur_plr->x, cur_plr->y, cur_plr->year));
  if (room_buf.sale_state != 1) {
    /* not a trading centre yet: build the shop record for the room */
    strncpy(shop_buf.key0, room_key_text(cur_plr->x, cur_plr->y, cur_plr->year),
            10);
    strncpy(shop_buf.key1, "Village Shop", 30);
    for (i = 0; i < 20; i++) {
      shop_buf.items[i] = -1;
      shop_buf.item_extra[i] = -1;
    }
    /* the starting sums of money of the shop */
    shop_buf.markup = 10L;
    shop_buf.markdown = -10L;
    shop_buf.safe_riblets = 99999999L;
    shop_buf.sale_price = 10000L;
    shop_buf.security_ions = 99999999L;
    shop_buf.tax_rate = 0L;
    /* write it to MJWMUTS.DAT, replacing a record the room has */
    setbtv(shop_file);
    if (qrybtv(room_key_text(cur_plr->x, cur_plr->y, cur_plr->year), 0, 55)) {
      gabbtv(NULL, absbtv(), 0);
      updbtv(&shop_buf);
    } else {
      insbtv(&shop_buf);
    }
    show_red_message(TRAL);
    room_buf.sale_state = 1;
  } else {
    /* already a trading centre: take the shop record away again */
    setbtv(shop_file);
    if (qrybtv(room_key_text(cur_plr->x, cur_plr->y, cur_plr->year), 0, 55) ==
        1) {
      gabbtv(NULL, absbtv(), 0);
      delbtv();
      show_red_message(TRALN);
      room_buf.sale_state = 0;
    } else {
      catastro("TRADING ROOM NOT FOUND ON FILE!");
    }
  }
  strncpy(room_buf.street, "City Trading Centre", 50);
  save_room_record();
  flush_starred_output(cur_user);
}

/*
Turns the room the sysop stands in into a maintenance shop, or back: flips
the room record's flag +0x1A, tells the sysop (messages MAIAL and MAIALN)
and sets the room's description text (+0x5E) to match.
Original address: 5:0A6F.
*/
void sys_maint(void) /* the maint command                    */
{
  read_room_by_key(room_key_text(cur_plr->x, cur_plr->y, cur_plr->year));
  if (room_buf.maint_center == 0) {
    show_red_message(MAIAL);
    room_buf.maint_center = 1;
    stzcpy(room_buf.street, "You're in a Maintenance Shop.", 50);
  } else {
    show_red_message(MAIALN);
    room_buf.maint_center = 0;
    stzcpy(room_buf.street, "You smell dead fish everywhere.", 50);
  }
  save_room_record();
  flush_starred_output(cur_user);
}

/*
Turns the room the sysop stands in dark, or light again: flips the room
record's flag +0x1C and tells the sysop (messages RLI and RDA).
Original address: 5:0B1B.
*/
void sys_dark(void) /* the dark command                     */
{
  read_room_by_key(room_key_text(cur_plr->x, cur_plr->y, cur_plr->year));
  if (room_buf.darkness == 1) {
    room_buf.darkness = 0;
    show_red_message(RLI);
  } else {
    room_buf.darkness = 1;
    show_red_message(RDA);
  }
  flush_starred_output(cur_user);
  save_room_record();
}

/*
Puts an item in the room the sysop stands in: the number after the command
(1 to the number of items, item_count) names the item; the room record gets it
(+0x1E) and the item's condition (+0x2A).  Tells the sysop and lets
everyone in the room hear.
Original address: 5:0BA7.
*/
void sys_item(void) /* the item command                     */
{
  /* the item number is the second word */
  if (num_words < 2) {
    reply_what();
    return;
  }
  /* the item number must be in range */
  if (atoi(&word_buf[400]) - 1 > item_count - 1 || atoi(&word_buf[400]) < 1) {
    send_game_message(cur_user, ITEMTH, spr("%d", item_count));
    return;
  }
  /* put the item into the first slot of the sysop's room and save the
     room */
  read_room_by_key(room_key_text(cur_plr->x, cur_plr->y, cur_plr->year));
  room_buf.items[0] = atoi(&word_buf[400]) - 1;
  room_buf.item_extra[0] = item_table[room_buf.items[0]].statistic;
  save_room_record();
  /* tell the sysop and the others in the room */
  show_red_message(ITAP, item_table[room_buf.items[0]].key1);
  broadcast_to_room(room_key_text(cur_plr->x, cur_plr->y, cur_plr->year), -1,
                    -1, 0);
}

/*
Makes a portal in the room the sysop stands in.  The three numbers after
the command are a position (x, y, z); the room key text made from them is
copied into the room record's text at +0x36 (10 characters, "NONE" when
there is no portal), which is then saved.  Tells the sysop.  The sysop
table (sysop_tab) does not list this command.
Original address: 5:0D11.
*/
STATIC void sys_portal(void) /* make a portal here                */
{
  int x; /* first number after the command       */
  int y; /* second number                        */
  int z; /* third number                         */

  if (num_words < 5) {
    reply_what();
    return;
  }
  x = atoi(&word_buf[400]);
  y = atoi(&word_buf[600]);
  z = atoi(&word_buf[800]);
  read_room_by_key(room_key_text(cur_plr->x, cur_plr->y, cur_plr->year));
  strncpy(room_buf.portal_key, room_key_text(x, y, z), 10);
  save_room_record();
  send_game_message(cur_user, POR);
}

/*
The command "walk": turns the sysop's own wall-walking flag on or off (bit
0 of +0xE0) and says which it is now.
Original address: 5:0DDF.
*/
void sys_walk(void) /* toggle wall walking               */
{
  /* (sic) the toggle is a conditional expression whose value is tested
     and dropped; this is the shape that gives the original's bytes */
  if ((cur_plr->option_bits & 1L) ? (cur_plr->option_bits &= ~1L)
                                  : (cur_plr->option_bits |= 1L)) {
  }
  prf("Walking through walls: %s\r",
      (cur_plr->option_bits & 1L) ? "ON" : "OFF");
  outprf(cur_user);
}

/*
The command "reset" (message: wall reset): the word after the command
names a direction (north, south, east or west).  The exit is
cleared in the sysop's room (the five words at +0x0E of the room record,
one per direction) and the opposite exit in the room on the other side,
and both rooms are saved.  Tells the sysop.  An unknown direction, or none,
gets the "what?" reply.
Original address: 5:0E83.
*/
void sys_reset(void) /* reset a wall                      */
{
  int dir;  /* the direction named                  */
  int back; /* step to the opposite direction       */

  /* the direction is the third word */
  if (num_words >= 3) {
    dir = direction_from_word(&word_buf[400]);
    if (dir > -1) {
      /* clear the wall on this side of the room */
      read_room_by_key(room_key_text(cur_plr->x, cur_plr->y, cur_plr->year));
      room_buf.exits[dir] = 0;
      save_room_record();
      read_room_by_key(room_key_text(cur_plr->x + dir_dx[dir],
                                     cur_plr->y + dir_dy[dir],
                                     cur_plr->year + dir_dyear[dir]));
      /* clear the wall on the other side, in the next room */
      back = 1;
      if (dir == 1 || dir == 3) {
        back = -1;
      }
      room_buf.exits[dir + back] = 0;
      save_room_record();
      /* tell the sysop */
      send_game_message(cur_user, WALRE, dir_names[dir]);
      return;
    }
  }
  reply_what();
}

/*
The command "edit": changes one value of a player who is on line.  The
words are the score's name (STR, INT, WIS, DEX, CON, CHA, HIT, MHP, LEV,
EXP, RIB or ION), the new number and, from the fourth word on, the player's
name.  The player must be playing (state word +0xD6 equal to 2).  When the
module has the first registered key (reg_state), the player is also entered
(or marked) in the high-score file MJWMUTHI with a flag and told that the
character was edited, which disqualifies it from MutantLink.  Tells the
sysop, or shows the help text when the score's name is unknown; says that
a player must be on line when none matches.
Original address: 5:0FC8.
*/
void sys_edit(void) /* edit a player value               */
{
  long val;      /* the new value                        */
  int n;         /* the number of users on line          */
  char name[30]; /* the player's name                    */
  int i;         /* the word, then the user number       */
  int bad;       /* 1 when the score name is unknown     */

  if (num_words < 5) {
    send_game_message(cur_user, HLPPWR);
    return;
  }
  setmem(name, 30, 0);
  for (i = 4; num_words > i; i++) {
    strcat(name, &word_buf[i * 200]);
    if (i + 1 < num_words) {
      strcat(name, " ");
    }
  }
  for (i = 0; (n = nterms) > i; i++) {
    if (find_user_record(i)->state == 2 && sameas(find_user_record(i), name)) {
      if (reg_state & 2) {
        setbtv(high_file);
        if (qrybtv(uacoff(i), 0, 55)) {
          gabbtv(&hi_buf, absbtv(), 0);
          hi_buf.disqualified = 1;
          updbtv(&hi_buf);
        } else {
          strncpy(hi_buf.key0, uacoff(i), 30);
          hi_buf.key1 = 0L;
          hi_buf.net_worth = 0L;
          hi_buf.disqualified = 1;
          insbtv(&hi_buf);
        }
        prf("Since your character was edited,you are disqualified "
            "from MutantLink.\r");
        outprf(i);
      }
      val = atol(&word_buf[600]);
      bad = 0;
      if (sameas(&word_buf[400], "STR")) {
        /* STR, the strength score, +0x32 */
        find_user_record(i)->strength = val;
      } else if (sameas(&word_buf[400], "INT")) {
        /* INT, the intelligence score, +0x30 */
        find_user_record(i)->intelligence = val;
      } else if (sameas(&word_buf[400], "WIS")) {
        /* WIS, +0x34 */
        find_user_record(i)->wisdom = val;
      } else if (sameas(&word_buf[400], "DEX")) {
        /* DEX, +0x3A */
        find_user_record(i)->dexterity = val;
      } else if (sameas(&word_buf[400], "CON")) {
        /* CON, +0x38 */
        find_user_record(i)->constitution = val;
      } else if (sameas(&word_buf[400], "CHA")) {
        /* CHA, +0x36 */
        find_user_record(i)->charisma = val;
      } else if (sameas(&word_buf[400], "HIT")) {
        /* HIT, the hit points, +0x26 */
        find_user_record(i)->hit_points = val;
      } else if (sameas(&word_buf[400], "MHP")) {
        /* MHP, the maximum hit points, +0x28 */
        find_user_record(i)->max_hit_points = val;
      } else if (sameas(&word_buf[400], "LEV")) {
        /* LEV, the level, +0x2A */
        find_user_record(i)->level = val;
      } else if (sameas(&word_buf[400], "EXP")) {
        /* EXP, the experience, +0x2C */
        find_user_record(i)->experience = val;
      } else if (sameas(&word_buf[400], "RIB")) {
        /* the value RIB, +0x90 */
        find_user_record(i)->riblets = val;
      } else if (sameas(&word_buf[400], "ION")) {
        /* the value ION, +0x94 */
        find_user_record(i)->ions = val;
      } else {
        bad = 1;
      }
      if (bad == 0) {
        send_game_message(cur_user, EDITED);
      } else {
        send_game_message(cur_user, HLPPWR);
      }
      i = nterms + 1;
    }
  }
  if (n + 1 > i) {
    send_game_message(cur_user, PLON);
  }
}

/*
The command "desc": sets the description of the room the sysop stands in
(+0x5E). The text is whatever follows the command's first two words in the
sysop's input line. The room record is updated in the file and the sysop
is told. With too few words the game's "what?" reply is given.
Original address: 5:13DF.
*/
void sys_desc(void) /* set room description              */
{
  char* p; /* the text after the second word       */

  if (num_words < 3) {
    show_help();
    return;
  }
  rstrin();
  p = strstr(input, " ");
  p++;
  p = strstr(p, " ");
  p++;
  stzcpy(room_buf.street, p, 50);
  setbtv(room_file);
  updbtv(&room_buf);
  send_game_message(cur_user, NEWDS);
}

/*
The command "renew": restores the room the sysop stands in: the three
words at +0x18 are cleared, the text at +0x40 (30 bytes) is cleared and
the description (+0x5E) becomes the stock sentence. The room is saved and
the sysop told.
Original address: 5:148C.
*/
void sys_renew(void) /* restore the room                  */
{
  room_buf.sale_state = 0;
  room_buf.maint_center = 0;
  room_buf.darkness = 0;
  setmem(room_buf.allowed_name, 30, 0);
  stzcpy(room_buf.street, "You smell dead fish everywhere.", 50);
  save_room_record();
  send_game_message(cur_user, RENEWED);
}

/*
The command "gate": puts a gate on the way out of the room the sysop
stands in: the word after the command names a direction (north, south,
east or west). The room on the other side must exist. If the room on the
other side has no exit back (less than 10 in the room record's exit word,
+0x0E per direction) the new exits are 10 on both sides, otherwise 1 on
both sides; both rooms are saved and the sysop is told. With no room on
the other side the sysop is told so. A missing or unknown direction gets
the "what?" reply.
Original address: 5:14F8.
*/
void sys_gate(void) /* open or close a gate              */
{
  int dir;  /* the direction named                  */
  int back; /* step to the opposite direction       */

  if (num_words >= 3) {
    dir = direction_from_word(&word_buf[400]);
    /* the opposite direction: south is 1 and west is 3 */
    back = 1;
    if (dir == 1 || dir == 3) {
      back = -1;
    }
    if (dir > -1) {
      /* read the room on the other side of the exit */
      if (read_room_by_key(room_key_text(cur_plr->x + dir_dx[dir],
                                         cur_plr->y + dir_dy[dir],
                                         cur_plr->year)) != 0) {
        /* no gate yet (10 is a gate, 1 an open way) */
        if (room_buf.exits[dir + back] < 10) {
          room_buf.exits[dir + back] = 10;
          save_room_record();
          read_room_by_key(
              room_key_text(cur_plr->x, cur_plr->y, cur_plr->year));
          room_buf.exits[dir] = 10;
          save_room_record();
          send_game_message(cur_user, ROODR, dir_names[dir]);
        } else {
          /* a gate is there: take it away */
          room_buf.exits[dir + back] = 1;
          save_room_record();
          read_room_by_key(
              room_key_text(cur_plr->x, cur_plr->y, cur_plr->year));
          room_buf.exits[dir] = 1;
          save_room_record();
          send_game_message(cur_user, ROODRR, dir_names[dir]);
        }
      } else {
        prf("There is no room on the other side!\r");
        flush_starred_output(cur_user);
      }
      return;
    }
  }
  reply_what();
}

/*
The command "boost": shows or sets the "booster" (a long at option_val[38]):
without a number after the command the value is shown, with one it is set
to that number and shown.
Original address: 5:16EC.
*/
void sys_boost(void) /* show or set booster               */
{
  if (num_words < 3) {
    prf("Booster is set to %s\r", spr("%ld", *(long*)&option_val[38]));
  } else {
    *(long*)&option_val[38] = atol(&word_buf[400]);
    prf("Booster now set to %s\r", spr("%ld", *(long*)&option_val[38]));
  }
  outprf(cur_user);
}
