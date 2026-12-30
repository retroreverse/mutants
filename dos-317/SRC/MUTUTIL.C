/***************************************************************************
 *                                                                         *
 *   MUTUTIL.C                                                             *
 *                                                                         *
 *   Mutants!, the helpers every other part of the game calls: text        *
 *   builders (an article, a signed number, the key of a room, the "-ing"  *
 *   form of a word), the price and rating of items, the list of a         *
 *   player's characters, the message senders that set a text colour, the  *
 *   reading and writing of room records, the map grid of a user, and the  *
 *   search of a typed word among a player's spells and items, the         *
 *   players in a place and the items of a room.                           *
 *                                                                         *
 **************************************************************************/

#include "gcomm.h"
#include "majorbbs.h"
#include "mutants.h"
#include "mjwmutx.h"

static char* signed_two_digits(int n);
static void process_death(int victim_user, int killer);
static void raise_level(int unum);
static void announce_noise(char* key, int kind);
static void reset_dead_player(int unum);
static void remove_user_from_lists(int unum);
static void remove_from_attack_list(int unum);
static void start_sum_challenge(int unum);
static void show_sum_question(int unum);

/*
The file's variables, in data-layout order (data segment 18, offsets 0000 to
029D; the literals of the code start at 029E).  The file has no variables of
its own outside its functions: the data are the function statics, in the
order of their functions, and the initial copies of four automatic arrays.
*/

/*
Static buffer of article_for_word: the article "A " or "An " (lower case with a
flag), the function returns its address.
*/
char article_text[4] = {0}; /* 18:0000 */

/*
Puts "A " or "An " in front of a word: "An " when the word starts with a
vowel, which is tested against the letters AEIOU.  The text is made in a
static buffer, so the caller must use it before calling again.  Returns the
address of the buffer.
Original address: 7:0000.
*/
char* article_for_word(            /* the article for a word               */
                       char* word, /*   the word that follows the article  */
                       int lower)  /*   0 for "A"/"An", else "a"/"an"      */
{
  char vowels[6]; /* the letters that take "An"           */
  int i;

  /* the article is "A" ("a"), or "An" ("an") before a word that starts with
     a vowel */
  strcpy(vowels, "AEIOU");
  setmem(article_text, 4, 0);
  article_text[1] = ' ';
  if (lower == 0) {
    article_text[0] = 'A';
  } else {
    article_text[0] = 'a';
  }
  for (i = 0; i < 5; i++) {
    if (toupper(*word) == vowels[i]) {
      article_text[1] = 'n';
      article_text[2] = ' ';
      i = 6;
    }
  }
  return (article_text);
}

/*
Static buffer of signed_two_digits: a number as a sign and two digits ("+05",
"-12"), the function returns its address.
*/
char signed_text[4] = {0}; /* 18:0004 */

/*
Turns a number into a sign and two digits: "+05", "-12", "+99".  A number
with more than two digits loses its leading digits.  The text is made in a
static buffer.  Used for the three parts of a room key.
Original address: 7:0089.
*/
static char* signed_two_digits(       /* a number as sign and two digits      */
                               int n) /*   the number                         */
{
  char digits[4]; /* the number as text, sign included    */

  setmem(signed_text, 4, 0);
  setmem(digits, 4, 0);
  strncpy(digits, spr("%d", n), 3);
  if (n >= 0) {
    signed_text[0] = '+';
  } else {
    signed_text[0] = '-';
  }
  if (n < 10 && n > -10) {
    /* one digit: pad with a zero */
    signed_text[1] = '0';
    if (n < 0) {
      goto last_digit; /* the digit sits behind the minus sign */
    }
    signed_text[2] = digits[0];
  } else if (n < 0) {
    signed_text[1] = digits[1];
    signed_text[2] = digits[2];
  } else {
    signed_text[1] = digits[0];
  last_digit:
    signed_text[2] = digits[1];
  }
  signed_text[3] = 0;
  return (signed_text);
}

/*
Static buffer of room_key_text: the room key text of MJWMUTR.DAT built from
three numbers ("+00+00+00"), the function returns its address.
*/
char room_key_buf[10] = {0}; /* 18:0008 */

/*
Builds the key of a room in MJWMUTR.DAT from its three position numbers (x, y
and the third word of a player's position): each is made two digits with a
sign by signed_two_digits, so the room at 0,0,0 is "+00+00+00".  The text is
made in a static buffer.  Called with the position words of a player (+0x20,
+0x22, +0x24).
Original address: 7:0136.
*/
char* room_key_text(       /* the room key for a position          */
                    int x, /*   first position word                */
                    int y, /*   second position word               */
                    int z) /*   third position word                */
{
  setmem(room_key_buf, 10, 0);
  strcpy(room_key_buf, signed_two_digits(x));
  strcat(room_key_buf, signed_two_digits(y));
  strcat(room_key_buf, signed_two_digits(z));
  strcat(room_key_buf, "\0");
  return (room_key_buf);
}

/*
Static buffer of ing_form_of_word: the "-ing" form of a word, the function
returns its address.
*/
char ing_text[255] = {0}; /* 18:0012 */

/*
Makes the "-ing" form of a word: a last vowel is dropped, a last consonant
that is one of "bcdmnprstz" is doubled unless the last two letters are the
same, then "ing" is added (make: "making", run: "running").  The text is
made in a static buffer.
Original address: 7:01AD.
*/
char* ing_form_of_word(            /* the "-ing" form of a word            */
                       char* word) /*   the word                           */
{
  char vowels[6];      /* the letters dropped at the end       */
  char consonants[26]; /* the letters that are doubled         */
  int i;

  strncpy(vowels, "aeiou", 6);
  setmem(ing_text, 255, 0);
  strcpy(ing_text, word);
  /* drop a vowel at the end */
  for (i = 0; i < 5; i++) {
    if (tolower(ing_text[strlen(ing_text) - 1]) == vowels[i]) {
      ing_text[strlen(ing_text) - 1] = 0;
      i = 5;
    }
  }
  /* double a final consonant, if the last two letters differ */
  if (strlen(ing_text) > 1 && tolower(ing_text[strlen(ing_text) - 1]) !=
                                  tolower(ing_text[strlen(ing_text) - 2])) {
    strncpy(consonants, "bcdmnprstz", 25);
    for (i = 0; strlen(consonants) > i; i++) {
      if (consonants[i] == tolower(ing_text[strlen(ing_text) - 1])) {
        ing_text[strlen(ing_text)] = consonants[i];
        i = strlen(consonants);
      }
    }
  }
  strcat(ing_text, "ing");
  return (ing_text);
}

/*
The price of an item in its present state.  The amount is the word at +0x50
of the player's item slot (the condition of a weapon or armour, which is 100
when new, or the charges of a staff).  The price is the long at +0x20 of the
item record (the base price) plus the amount times the long at +0x24, plus
1000 for each point of amount above 100.  Returns the price.
Original address: 7:0337.
*/
long item_price(            /* value of a number of items           */
                int amount, /*   the slot's word at +0x50           */
                int item)   /*   item number                        */
{
  long total;

  total = 0;
  total += (long)amount * item_table[item].repair_cost;
  total += item_table[item].value;
  if (amount > 100) {
    total += (amount - 100) * 1000;
  }
  return (total);
}

/*
Gives a price adjustment, in percent, for the shop the current player
stands in (the caller adds a price times this figure divided by 100 to
the price).  Looks the room up in MJWMUTS.DAT by
its key (the position words +0x20, +0x22, +0x24 of the player) and reads one
of two longs of the record in the shared buffer (+0x78 when the argument is
1, else +0x7C), cut to an int.  In a room named "Village Shop" the figure
comes from two sysop settings in the table at option_val instead (the words at
+0xC and +0xE, numeric options 27 and 28).
Returns 0 when there is no such record.
Original address: 7:03BC.
*/
int shop_price_percent(           /* shop figure of the current room      */
                       int which) /*   1 for the first figure, else 2nd   */
{
  int val; /* the figure                           */

  /* read the shop record of the place: its selling rate (1) or buying
     rate */
  dfaSetBlk(shop_file);
  if (dfaQuery(room_key_text(cur_plr->x, cur_plr->y, cur_plr->year), 0, 55)) {
    dfaGetAbs(&shop_buf, dfaAbs(), 0);
    if (which == 1) {
      val = shop_buf.markup;
    } else {
      val = shop_buf.markdown;
    }
  } else {
    val = 0;
  }
  /* the village shop uses the sysop's figures instead */
  if (sameas(shop_buf.key1, "Village Shop")) {
    if (which == 1) {
      val = option_val[6];
    } else {
      val = option_val[7];
    }
  }
  return (val);
}

/*
Lists the characters of the user's account, for the BURY command: every
record of MJWMUTPL.DAT whose name is the user's account name, numbered, with
the class, level, year (the third position word times 100 plus 2000) and
position, and how many days are left for a dead one (+0x98 above -1).  Ends
with the hint to type BURY and the class selection message.
Original address: 7:049A.
*/
void list_account_players(void) /* list the user's characters           */
{
  char name[30]; /* the account name                     */
  int num;       /* the number of the line               */
  int more;      /* 1 while the next record is the user's */

  dfaSetBlk(player_file);
  prf("\r");
  num = 0;
  setmem(name, 30, 0);
  strcpy(name, uacoff(usrnum));
  if (dfaQuery(name, 0, 55)) {
    dfaGetAbs(cur_plr, dfaAbs(), 0);
    do {
      num++;
      prf("%d. %-18s Level: %-3d Year: %-4d  (%-3d%3d)", num,
          class_tab[cur_plr->class_num].title, cur_plr->level,
          cur_plr->year * 100 + 2000, cur_plr->x, cur_plr->y);
      if (cur_plr->dead_nights > -1) {
        prf(" DEAD: %d day(s) left.", cur_plr->dead_nights);
      }
      prf("\r");
      more = dfaAcqNX(cur_plr);
      if (more == 1) {
        dfaGetAbs(cur_plr, dfaAbs(), 0);
        if (!sameas(name, cur_plr)) {
          more = 0;
        }
      }
    } while (more == 1);
  }
  prf("\rType BURY [class number] to reset a player.\r");
  send_game_message(cur_user, CLASEL);
}

/*
A rating of an item for comparing items, used to pick the best one: the
first argument is an item number above 1 and below the count of items
(item_count), the second the slot's word at +0x50; for any other item -1 is
returned.  The rating is the amount, plus 10 times each of the two bonus
words of the item record (+0x1A and +0x18), plus 100 for each point of
amount above 100.
Original address: 7:0676.
*/
long item_rating(            /* value from an item record            */
                 int item,   /*   item number                        */
                 int amount) /*   the slot's word at +0x50           */
{
  long total;

  total = -1;
  if (item > 1 && item_count > item) {
    total = amount;
    total += item_table[item].special_power * 10;
    total += item_table[item].dam_pro * 10;
    if (amount > 100) {
      total = total + (amount - 100L) * 100;
    }
  }
  return (total);
}

/*
Shows a message to the current user in red: switches to the game's message
file, prints the colour code, the message (with up to eight arguments, all
passed on unchanged) and the code for white.  Nothing is sent: the caller
sends the output buffer.  Written in the old style (parameters declared
after the name) so that the calls in this file, which pass only the
arguments the message needs, compile: with a prototype the compiler would
refuse them.
Original address: 7:0806.
*/
void show_red_message(msgno, a1, a2, a3, a4, a5, a6, a7,
                      a8)           /* show a message in red   */
    int msgno;                      /*   message number                     */
int a1, a2, a3, a4, a5, a6, a7, a8; /*   arguments of the message           */
{
  setmbk(msg_file);
  prf("%s", "\x1b[1;31m");
  prfmsg(msgno, a1, a2, a3, a4, a5, a6, a7, a8);
  prf("%s", "\x1b[1;37m");
}

/*
Sends a message to one user: if the user number is a valid one (above -1
and below the count of users line_count), prints a white "***", a carriage
return and the code for yellow, then the message (with up to eight
arguments) and sends the output buffer to the user.  Clears the output
buffer in any case.
Original address: 7:0806.
*/
void send_game_message(unum, msgno, a1, a2, a3, a4, a5, a6, a7,
                       a8)          /* send to a user    */
    int unum;                       /*   user number                        */
int msgno;                          /*   message number                     */
int a1, a2, a3, a4, a5, a6, a7, a8; /*   arguments of the message           */
{
  if (line_count > unum && unum > -1) {
    setmbk(msg_file);
    prf("%s***\r%s", "\x1b[1;37m", "\x1b[1;33m");
    prfmsg(msgno, a1, a2, a3, a4, a5, a6, a7, a8);
    outprf(unum);
  }
  clrprf();
}

/*
Tells the current user that the command was not understood: when the user
number is valid it shows the error message set up in cmd_help_msg (or "WHAT?"
when there is none), sends it and clears the output buffer.
Original address: 7:0806.
*/
void reply_what(void) /* "WHAT?" reply to a bad command       */
{
  if (cur_user <= line_count && cur_user >= 0) {
    if (cmd_help_msg > -1) {
      setmbk(msg_file);
      prfmsg(cmd_help_msg);
    } else {
      prf("WHAT?\r");
    }
    outprf(cur_user);
    clrprf();
  }
}

/*
Reads the MJWMUTR.DAT record with the given room key into the shared
buffer (room_buf).  Returns 1 when the room exists, 0 when it does not.
Original address: 7:088B.
*/
int read_room_by_key(           /* read a room by its key               */
                     char* key) /*   room key text (9 characters)       */
{
  char keybuf[10]; /* the key, cut to length               */

  stzcpy(keybuf, key, 10);
  dfaSetBlk(room_file);
  if (dfaAcqEQ(&room_buf, keybuf, 0)) {
    return (1);
  }
  return (0);
}

/*
Writes the room record in the shared buffer (room_buf) to MJWMUTR.DAT: an
update of the record with the same key when there is one, else an insert.
Original address: 7:08EC.
*/
void save_room_record(void) /* save the shared room record          */
{
  dfaSetBlk(room_file);
  if (dfaQuery(&room_buf, 0, 55)) {
    dfaGetAbs(NULL, dfaAbs(), 0);
    dfaUpdate(&room_buf);
  } else {
    dfaInsert(&room_buf);
  }
}

/*
Sets up the map grid of the current user: fills the nine text rows of the
user's 10 x 10 grid (map_grids) with dots, reads the room of the player's
position, and marks the middle (row 4, column 4): "m" when the room record
has +0x1A equal to 1, "t" when +0x18 equals 1, and a dot left there becomes
a "#".  What the marks stand for is not shown by the code.
Original address: 7:0957.
*/
void init_user_map_grid(void) /* draw the user's map grid             */
{
  int i;

  /* only real users have a map */
  if (cur_user < line_count) {
    /* start with nine lines of dots, unknown ground */
    for (i = 0; i < 9; i++) {
      strcpy(map_grids[cur_user][i], ".........\0");
    }
    /* mark the middle: a maintenance shop (m), a trading center (t) or
       else a roadway (#) */
    read_room_by_key(room_key_text(cur_plr->x, cur_plr->y, cur_plr->year));
    if (room_buf.maint_center == 1) {
      map_grids[cur_user][4][4] = 'm';
    }
    if (room_buf.sale_state == 1) {
      map_grids[cur_user][4][4] = 't';
    }
    if (map_grids[cur_user][4][4] == '.') {
      map_grids[cur_user][4][4] = '#';
    }
  }
}

/*
Finds a spell the current player knows by the start of its name.  The
player's twenty spell slots (+0x64) hold numbers of the spell table at
spell_tab, -1 for an empty slot.  Returns the slot found, or -1.
Original address: 7:0A8A.
*/
int find_spell_by_name(            /* find a known spell by name           */
                       char* word) /*   the first letters of the name      */
{
  int i;
  int found; /* the slot, -1 when none               */

  found = -1;
  for (i = 0; i < 20; i++) {
    if (cur_plr->known_spells[i] > -1 &&
        sameto(word, spell_tab[cur_plr->known_spells[i]].name)) {
      found = i;
      i = 21;
    }
  }
  return (found);
}

/*
Finds a player who is in the same place as the current player by the start
of the name.  Walks the list of the year record (the third position word
of the player) and tests each user's record: the name begins with the typed
word, the state word +0xD6 is 2 (the player is in the game), the
position words +0x20 and +0x22 are the same and bit 4 of the flags (+0xE0)
is clear.  Returns the user number found, or -1.
Original address: 7:0B05.
*/
int find_player_here(            /* find a player here by name           */
                     char* word) /*   the first letters of the name      */
{
  struct mutpl_rec* other; /* the record of the user tested        */
  int year;                /* the third position word              */
  int i;
  int count; /* number of users in the year record   */
  int unum;  /* the user number tested               */

  year = cur_plr->year;
  count = find_year_record(year)->count;
  for (i = 0; i < count; i++) {
    unum = find_year_record(year)->users[i];
    other = find_user_record(unum);
    if (sameto(word, other) && other->state == 2 && other->x == cur_plr->x &&
        other->y == cur_plr->y && (other->option_bits & 4) == 0) {
      return (unum);
    }
  }
  return (-1);
}

/*
Finds one of the current player's ten item slots by the start of an item
name typed as a word of the command line.  The word may carry a number in
front, taken from the word with the given index (word_buf holds 200 bytes a
word, num_words their count): "2 sword" is the second item of that name.
The slots hold item numbers (+0x3C), -1 for an empty slot; the name of the
item is compared with the typed word as far as the word goes.  Returns the
slot, or -1.
Original address: 7:0BE1.
*/
int find_held_item(            /* find an item the player holds        */
                   char* word, /*   the typed item name                */
                   int wordno) /*   index of the word with the number  */
{
  int i;
  int found;      /* the slot found, -1 when none         */
  int n;          /* items with that name passed so far   */
  int ord;        /* the number typed (the one wanted)    */
  char name[256]; /* start of the item name               */

  n = 0;
  found = -1;
  ord = 0;
  if (num_words > wordno) {
    ord = atol(&word_buf[wordno * 200]);
  }
  for (i = 0; i < 10; i++) {
    if (cur_plr->items[i] > -1) {
      strncpy(name, item_table[cur_plr->items[i]].key1, strlen(word));
      name[strlen(word)] = 0;
      if (sameas(name, word) && n == ord) {
        found = i;
        i = 11;
      } else if (sameas(name, word)) {
        n++;
      }
    }
  }
  /* none by number: take the first one whose name fits */
  if (found == -1) {
    for (i = 0; i < 10; i++) {
      if (cur_plr->items[i] > -1) {
        strncpy(name, item_table[cur_plr->items[i]].key1, strlen(word));
        name[strlen(word)] = 0;
        if (sameas(name, word)) {
          found = i;
          i = 11;
        }
      }
    }
  }
  return (found);
}

/*
The same search as find_held_item among the six item slots of the room (+0x1E
of the room record in the shared buffer room_buf, -1 for an empty slot).
Returns the slot, or -1.
Original address: 7:0DBF.
*/
int find_room_item(            /* find an item lying in the room       */
                   char* word, /*   the typed item name                */
                   int wordno) /*   index of the word with the number  */
{
  int i;
  int found;      /* the slot found, -1 when none         */
  int n;          /* items with that name passed so far   */
  char name[256]; /* start of the item name               */

  n = 0;
  found = -1;
  /* wordno becomes the number typed (the one wanted), 0 when none */
  if (num_words > wordno) {
    wordno = atol(&word_buf[wordno * 200]);
  } else {
    wordno = 0;
  }
  for (i = 0; i < 6; i++) {
    if (room_buf.items[i] > -1) {
      strncpy(name, item_table[room_buf.items[i]].key1, strlen(word));
      name[strlen(word)] = 0;
      if (sameas(name, word) && n == wordno) {
        found = i;
        i = 6;
      } else if (sameas(name, word)) {
        n++;
      }
    }
  }
  /* none by number: take the first one whose name fits */
  if (found == -1) {
    for (i = 0; i < 6; i++) {
      if (room_buf.items[i] > -1) {
        strncpy(name, item_table[room_buf.items[i]].key1, strlen(word));
        name[strlen(word)] = 0;
        if (sameas(name, word)) {
          found = i;
          i = 11;
        }
      }
    }
  }
  return (found);
}

/*
One blow in a fight, with a weapon or with bare hands.  The attacker is
the current player (cur_plr, the record of the user in cur_user); the
defender is a user number.  Both records get the word at option_val+0x16 in
their +0xD8 (the time of the fight).  A defender with no hit
points (+0x26) is left alone.
Damage: a tenth of the attacker's score at +0x32.  A weapon (kind 0 in
the item record, +0x1C) adds its bonus (+0x18), but the fists (item number
0) add nothing; kind 2 adds a flat 4.  A weapon worn below 100 (condition,
+0x50 of the slot) loses a tenth of the shortfall; each blow wears it by the
defender's armour figure (armour_rating_of_user), and one worn below zero
cracks in half, with a message to the room.  A weapon above 100 adds the
excess to the damage, and above 110 also raises a counter (+0x9A, at most 50)
of the defender.  The armour figure takes a third off, a defender's condition
word above 100 (+0x8E) takes half of the excess, and bare hands do half. What
is left is shown to the defender and taken from the hit points; one blow never
takes a monster of more than 10 hit points below 9 (a monster is a user number
from line_count up)* from the tests against it). Armour (+0x8C
above 1) wears by the damage and cracks when its condition (+0x8E) goes below
zero.  At zero hit points the defender dies (process_death); a monster that
survives and is not yet fighting the attacker joins the fight (the combat
command start_combat or the monster routine monster_flee_from_user).
Original address: 7:0F83.
*/
void hit_with_weapon(              /* a blow struck in a fight             */
                     int attacker, /*   user number of the attacker        */
                     int defender, /*   user number of the one hit         */
                     int slot)     /*   item slot of the weapon, -1 none   */
{
  int dmg;                  /* damage, then a user number to restore */
  int saved_user;           /* the current user, put back at the end */
  struct mutpl_rec* victim; /* record of the defender               */

  saved_user = cur_user;
  victim = find_user_record(defender);
  victim->fight_time = option_val[11];
  cur_plr->fight_time = option_val[11];
  if (victim->hit_points > 0) {
    /* base damage: a tenth of the attacker's score at +0x32 */
    dmg = cur_plr->strength / 10;
    if (slot > -1) {
      /* the weapon's item record is item_table[item number] */
      if (item_table[cur_plr->items[slot]].item_type != 2) {
        dmg = dmg + item_table[cur_plr->items[slot]].dam_pro;
        /* bare hands (item 0) get no weapon bonus */
        if (item_table[cur_plr->items[slot]].item_type == 0 &&
            cur_plr->items[slot] == 0) {
          dmg = dmg - item_table[cur_plr->items[slot]].dam_pro;
        }
      } else {
        dmg = dmg + 4;
      }
      if (item_table[cur_plr->items[slot]].item_type == 0) {
        /* a worn weapon hits less hard */
        if (cur_plr->item_extra[slot] < 100) {
          dmg = dmg - (100 - cur_plr->item_extra[slot]) / 10;
        }
        if (dmg < 0) {
          dmg = 0;
        }
        /* the blow wears the weapon by the defender's armour */
        if (cur_plr->item_extra[slot] < 101 && cur_plr->item_extra[slot] > 0) {
          cur_plr->item_extra[slot] -= armour_rating_of_user(defender);
        }
        /* worn out: the weapon cracks in half and is gone */
        if (cur_plr->item_extra[slot] < 0 && cur_plr->items[slot] != 0) {
          send_game_message(cur_user, SCRAK,
                            item_table[cur_plr->items[slot]].key1);
          show_red_message(HSCRA, cur_plr->key0,
                           item_table[cur_plr->items[slot]].key1);
          broadcast_to_room(
              room_key_text(cur_plr->x, cur_plr->y, cur_plr->year), cur_user,
              -1, 0);
          cur_plr->items[slot] = 0;
          cur_plr->item_extra[slot] = 0;
        }
        /* a weapon in better than new condition adds damage */
        if (cur_plr->item_extra[slot] > 100 &&
            cur_plr->item_extra[slot] < 111) {
          dmg += cur_plr->item_extra[slot] - 100;
        } else if (cur_plr->item_extra[slot] > 110) {
          victim->poison = victim->poison + 10;
          if (victim->poison > 50) {
            victim->poison = 50;
          }
          dmg += cur_plr->item_extra[slot] - 100;
        }
      }
    }
    /* the defender's armour figure takes a third off */
    dmg -= armour_rating_of_user(defender) / 3;
    if (victim->armour_condition > 100) {
      dmg -= (victim->armour_condition - 100) / 2;
    }
    /* a weapon above 100 in condition hits three times as hard per
       point above 100; bare hands do half the damage */
    if (slot > -1) {
      if (item_table[cur_plr->items[slot]].item_type == 0 &&
          cur_plr->item_extra[slot] > 100) {
        dmg = dmg + (cur_plr->item_extra[slot] - 100) * 3;
      }
    } else {
      dmg = dmg / 2;
    }
    if (dmg < 0) {
      dmg = 0;
    }
    /* tell the defender how much damage was done */
    if (dmg > 0) {
      send_game_message(defender, DAMAGE, spr("%d", dmg));
    }
    /* hit points (+0x26) go down; one blow cannot kill a monster of
       more than 10 hit points outright */
    if (line_count - 1 < defender) {
      if (victim->hit_points > 10) {
        if (victim->hit_points - dmg < 11) {
          victim->hit_points = 9;
        } else {
          victim->hit_points -= dmg;
        }
      } else {
        victim->hit_points -= dmg;
      }
    } else {
      victim->hit_points -= dmg;
    }
    /* armour (+0x8C above 1) wears by the damage and may break */
    if (victim->armour_item > 1) {
      if (victim->armour_condition < 101 && victim->armour_condition > 0) {
        if (dmg > 1) {
          victim->armour_condition -= dmg;
        } else {
          victim->armour_condition -= 2;
        }
      }
      if (victim->armour_condition < 0) {
        victim->armour_condition = 0;
        victim->armour_item = 1;
        send_game_message(defender, ACIH);
        show_red_message(HACIH, victim->key0);
        broadcast_to_room(room_key_text(victim->x, victim->y, victim->year), -1,
                          defender, 0);
      }
    }
    if (victim->hit_points <= 0) {
      process_death(defender, attacker);
    } else if (line_count - 1 < defender && nterms > attacker &&
               victim->opponent != attacker) {
      /* a monster struck by a user it is not yet fighting.  If it
         has no opponent (+0xDC is -1) it starts the "combat" command
         against the attacker.  Otherwise the dice decide: 0 lets the
         monster routine monster_flee_from_user act, 1 starts the
         combat command, 2 does nothing */
      if (victim->opponent == -1) {
        dmg = cur_user;
        cur_user = defender;
        strncpy(word_buf, "combat", 10);
        strncpy(&word_buf[200], find_user_record(attacker)->key0, 30);
        num_words = 2;
        cur_plr = find_user_record(defender);
        start_combat();
        cur_plr = find_user_record(dmg);
        cur_user = dmg;
      } else {
        switch (random(3)) {
          case 0:
            dmg = cur_user;
            cur_user = defender;
            cur_plr = find_user_record(defender);
            monster_flee_from_user(dmg);
            cur_user = dmg;
            cur_plr = find_user_record(dmg);
            find_user_record(defender);
            break;
          case 1:
            dmg = cur_user;
            cur_user = defender;
            strncpy(word_buf, "combat", 10);
            strncpy(&word_buf[200], find_user_record(attacker)->key0, 30);
            num_words = 2;
            cur_plr = find_user_record(defender);
            start_combat();
            cur_plr = find_user_record(dmg);
            cur_user = dmg;
            break;
        }
      }
    }
  }
  cur_user = saved_user;
}

/*
A blow without weapon figures: the
damage is the two figures given, less a quarter of the defender's armour
figure (armour_rating_of_user), and at least 6.  It is shown to the target and
taken from its hit points (+0x26); at zero the target dies (process_death).  A
monster that is hit while it is not yet fighting the current user turns on
him: its opponent (+0xDC) is set, the room is told "name verb text, name!"
from the monster's name (+0x00) and the two texts of its monster record (+0x18
and +0x2C of the M file record), and the monster routine
monster_freed_confused runs.  A target of a level (+0x2A) above 10 in a room
whose word at +0x1C (record buffer room_buf) is above zero clears that word,
saves the room and tells everyone that the darkness has been lifted (message
DARKLI).
Original address: 7:16AD.
*/
void special_attack_hit(              /* a spell or special blow strikes      */
                        int attacker, /*   user number of the attacker        */
                        int target,   /*   user number of the one struck      */
                        int base,     /*   first part of the damage           */
                        int bonus)    /*   second part of the damage          */
{
  int dmg;                  /* damage, then a user number to restore */
  struct mutpl_rec* victim; /* record of the target                 */

  victim = find_user_record(target);
  victim->fight_time = option_val[11];
  cur_plr->fight_time = option_val[11];
  dmg = base;
  dmg = dmg + bonus;
  dmg = dmg - armour_rating_of_user(target) / 4;
  if (dmg < 6) {
    dmg = 6;
  }
  send_game_message(target, DAMAGE, spr("%d", dmg));
  victim->hit_points = victim->hit_points - dmg;
  if (victim->hit_points <= 0) {
    process_death(target, attacker);
  } else if (line_count - 1 < target) {
    if (victim->opponent != cur_user) {
      /* the monster turns on the current user */
      dmg = cur_user;
      cur_user = target;
      cur_plr = find_user_record(target);
      cur_plr->opponent = dmg;
      prf("%s %ss %s, %s!\r", cur_plr->key0,
          monster_table[cur_plr->class_num].talk_verb,
          monster_table[cur_plr->class_num].battle_phrase,
          find_user_record(cur_plr->opponent)->key0);
      broadcast_to_room(room_key_text(cur_plr->x, cur_plr->y, cur_plr->year),
                        -1, -1, 4);
      monster_freed_confused(cur_user);
      cur_user = dmg;
      cur_plr = find_user_record(cur_user);
    }
    if (victim->level > 10 && room_buf.darkness > 0) {
      /* the darkness of the room is lifted */
      room_buf.darkness = 0;
      save_room_record();
      show_red_message(DARKLI);
      broadcast_to_room(room_key_text(cur_plr->x, cur_plr->y, cur_plr->year),
                        -1, -1, 0);
    }
  }
}

/*
A player or a monster has died (its hit points are at zero).  The death is
announced to everybody (send_telepathic_blurb) as " <killer> has slain
<victim>!" with the victim's class text, the victim is told "<killer> has
killed you!" (HKILL) and shown the "you have died" screen (YOUDEAD), and
purge_attack_list runs for the killer.  When killer and victim differ, the
killer is rewarded:
 - the ion half is half of the victim's ions (the long at +0x94), and the
   killer's ions grow by it;
 - the experience is a fifteenth of the victim's experience (+0x2C), cut
   to the long at option_val+0x42 (set by a sysop option) when
   a monster is the victim; it is added to the killer's +0x2C;
 - when a player is involved, the killer also takes the victim's +0x90
   (the first figure of YCOLL, "Riblets");
 - the killer's level (+0x2A) is checked against the experience table
   level_tab (ten longs per class; from level 10 on the tenth entry times the
   levels past 9; monsters use 10000 times the level) and raise_level raises
   the level when the experience is enough. In the final year (the third
   position word +0x24 is 79) the killing of a player lets the creator, the
   monster at user number line_count when its state word (+0xD6) is 2, tell
   the killer from which direction it comes. At the end the victim's hit
   points are zeroed, end_memorized_spell runs with the victim as the current
   user, +0xD8 is set to -1 and drop_items_on_death is called.
Original address: 7:194C.
*/
static void process_death(/* a player or monster has been killed  */
                          int victim_user, /*   user number of the one killed */
                          int killer) /*   user number of the killer          */
{
  int old;                  /* the current user, put back           */
  long ion_half;            /* half of the victim's ions (+0x94)    */
  long exp_gain;            /* experience for the killer            */
  struct mutpl_rec* victim; /* record of the victim                 */
  char buf[256];            /* death text, then direction text      */

  setmem(buf, 255, 0);
  victim = find_user_record(victim_user);
  /* build the announcement (the class text of the killer is thrown
     away again by the sprintf below, as in the original) */
  if (line_count > killer) {
    strcat(buf, class_tab[cur_plr->class_num].title);
  }
  sprintf(buf, " %s has slain ", cur_plr->key0);
  if (line_count > victim_user) {
    strcat(buf, spr("%s ", class_tab[victim->class_num].title));
  }
  strcat(buf, spr("%s!", victim->key0));
  send_telepathic_blurb(buf);
  send_game_message(victim_user, HKILL, cur_plr->key0);
  send_game_message(victim_user, YOUDEAD);
  purge_attack_list(killer);
  if (victim_user != killer) {
    ion_half = 0;
    if (victim->ions > 0) {
      ion_half = victim->ions / 2;
    }
    if (ion_half < 0) {
      ion_half = 0;
    }
    /* final year: the creator warns the killer of a player */
    if (victim->year == 79 && line_count < victim_user &&
        find_user_record(line_count)->state == 2) {
      setmem(buf, 255, 0);
      if (find_user_record(line_count)->y < victim->y) {
        strcat(buf, "south-");
      } else if (find_user_record(line_count)->y > victim->y) {
        strcat(buf, "north-");
      }
      if (find_user_record(line_count)->x < victim->x) {
        strcat(buf, "west-");
      } else if (find_user_record(line_count)->x > victim->x) {
        strcat(buf, "east-");
      }
      if (strlen(buf) > 0) {
        /* drop the last hyphen: "north-west" */
        buf[strlen(buf) - 1] = '\0';
        show_red_message(WHRSAT, victim->key0, cur_plr->key0, buf);
        broadcast_to_room(room_key_text(cur_plr->x, cur_plr->y, cur_plr->year),
                          -1, -1, 0);
      }
    }
    show_red_message(YSLAY, victim->key0);
    /* experience: a fifteenth of the victim's, at most the sysop's
       limit (long at option_val+0x42) when a monster is the victim */
    exp_gain = victim->experience / 15;
    if (*(long*)&option_val[33] < exp_gain && line_count > victim_user) {
      exp_gain = *(long*)&option_val[33];
    }
    show_red_message(YEXPI, spr("%ld", exp_gain));
    show_red_message(YCOLL, spr("%ld", victim->riblets), spr("%ld", ion_half));
    flush_starred_output(killer);
    cur_plr->experience += exp_gain;
    if (line_count > victim_user || line_count > killer) {
      cur_plr->riblets += victim->riblets;
    }
    cur_plr->ions += ion_half;
    /* does the killer have enough experience for the next level? */
    if (line_count - 1 < killer) {
      if ((long)(cur_plr->level * 10000) < cur_plr->experience) {
        raise_level(killer);
      }
    } else if (cur_plr->level < 10) {
      if (level_tab[cur_plr->class_num].points_needed[cur_plr->level - 1] <=
          cur_plr->experience) {
        raise_level(killer);
      }
    } else {
      if ((level_tab[cur_plr->class_num].points_needed[9] *
           (cur_plr->level - 10 + 1)) <= cur_plr->experience) {
        raise_level(killer);
      }
    }
  }
  /* the victim has no hit points; the monster or death routine of
     end_memorized_spell runs with the victim as the current user */
  victim->hit_points = 0;
  old = cur_user;
  cur_plr = find_user_record(victim_user);
  cur_user = victim_user;
  end_memorized_spell();
  cur_plr = find_user_record(old);
  cur_user = old;
  victim->fight_time = -1;
  drop_items_on_death(victim_user);
}

/*
Raises a user's level by one; the level check (process_death) calls it when the
experience has reached the next figure.  For a player (a user number
below line_count) the row of the level table (level_tab) for the player's class
and level is added to the record: six scores (+0x30 to +0x3A), and the
hit points, which grow in both the maximum (+0x28) and the present value
(+0x26).  When the row also names a spell (its last figure, not -1) and
the level is not past the table, the spell is put in the first free place
of the spell list (+0x64) and the player is told (GRSP).  Past the
table (level 11 and up) the row of level 10 is used again, without a new
spell.  The player is told LEVINC and the level (+0x2A) goes up.
(sic) The search for a free place runs to spell_count places, the number of
spells (22), but the list has 20: with a full list the two words after it
(+0x8C and +0x8E) would be taken as places.
A monster (a user number from line_count up) of level 4 or more gains a
level and +2 on each score and +10 hit points, and is healed to its new
maximum.
Original address: 7:1F10.
*/
static void raise_level(          /* one more level for a user            */
                        int unum) /*   user number                        */
{
  int idx;              /* column of the table: level-1, max 9  */
  int i;                /* place in the spell list              */
  int over;             /* 1 when the level is past the table   */
  struct mutlevel* row; /* the class's row of the level table   */

  if (line_count > unum) {
    /* a player: tell the player, then add the figures of the table */
    send_game_message(unum, LEVINC);
    /* the table has one column for each of levels 1 to 10 */
    idx = cur_plr->level - 1;
    over = 0;
    if (idx > 9) {
      idx = 9;
      over = 1;
    }
    /* the class's part of the table: eight rows of ten figures, one
       row for each of the scores (+0x32, +0x30, +0x34, +0x3A, +0x38,
       +0x36), the hit points and the spell */
    row = &level_tab[cur_plr->class_num];
    cur_plr->strength += row->gain[0][idx];
    cur_plr->intelligence += row->gain[1][idx];
    cur_plr->wisdom += row->gain[2][idx];
    cur_plr->dexterity += row->gain[3][idx];
    cur_plr->constitution += row->gain[4][idx];
    cur_plr->charisma += row->gain[5][idx];
    /* hit points: the maximum and the present value both grow */
    cur_plr->max_hit_points += row->gain[6][idx];
    cur_plr->hit_points += row->gain[6][idx];
    /* a spell comes with this level: put it in the first free place */
    if (row->gain[7][idx] > -1 && over == 0) {
      for (i = 0; i < spell_count; i++) {
        if (cur_plr->known_spells[i] == -1) {
          cur_plr->known_spells[i] = row->gain[7][idx];
          send_game_message(cur_user, GRSP, spell_tab[row->gain[7][idx]].name);
          break;
        }
      }
    }
    /* the new level */
    cur_plr->level++;
  } else {
    /* a monster of level 4 or more: a small fixed gain, healed */
    if (cur_plr->level > 3) {
      cur_plr->level++;
      cur_plr->strength += 2;
      cur_plr->intelligence += 2;
      cur_plr->wisdom += 2;
      cur_plr->dexterity += 2;
      cur_plr->constitution += 2;
      cur_plr->charisma += 2;
      cur_plr->max_hit_points += 10;
      cur_plr->hit_points = cur_plr->max_hit_points;
    }
  }
}

/*
Sends a user the white "***" line and then the text waiting in the output
buffer (prepared with prf or prfmsg), and clears the buffer.  Nothing is
sent when the user number is not a user that can be written to (below 0
or past nterms), but the buffer is cleared in any case.
Original address: 7:21AD.
*/
void flush_starred_output(          /* send a "***" line to one user        */
                          int unum) /*   user number                        */
{
  if (nterms > unum && unum > -1) {
    btuxmt(unum, spr("%s***\r", "\x1b[1;37m"));
    outprf(unum);
  }
  clrprf();
}

/*
Sends what is waiting in the output buffer (a message made with
show_red_message) to everybody who is in the game (state 2) and in the
room named by key, except for the two users given (-1 for none), each
with a "***" line in front.  The buffer is cleared, and then the
neighbours are told of a noise (announce_noise) of the kind given.  Called by
the fight, death and bait routines after they have made the message.
Original address: 7:21FC.
*/
void broadcast_to_room(           /* tell a room, then the neighbours     */
                       char* key, /*   room key text (MJWMUTR key)        */
                       int user1, /*   user left out, or -1               */
                       int user2, /*   second user left out, or -1        */
                       int sound) /*   kind of noise heard nearby, 0 none */
{
  int i;                 /* user number                          */
  char room[10];         /* the room key text, ten characters    */
  struct mutpl_rec* plr; /* the record of the user looked at     */

  strncpy(room, key, 10);
  for (i = 0; i < nterms; i++) {
    if (find_user_record(i)->state == 2 && i != user1 && i != user2) {
      plr = find_user_record(i);
      if (sameas(room, room_key_text(plr->x, plr->y, plr->year))) {
        btuxmt(i, "***\r");
        outprf(i);
      }
    }
  }
  clrprf();
  announce_noise(room, sound);
}

/*
Lets the players near a noise hear it.  The noise is made in the room
named by key.  Every user in the game (state 2) who is not in that room,
in the same year (the third figure of the key) and no further away than
the hearing distance (option_val+0x12, in squares north-south plus squares
east-west), gets one of the "You hear ..." messages: which one depends on
the kind of noise (1 clashing metal, 2 a last cry, 3 footsteps, 4 yelling,
5 a battle, 6 crashing, 7 a thump, 8 mumbling, 9 an explosion), and the
words fill in whether it is loud (within half the distance) or faint and
far, and the direction it came from ("north-east" and so on, cut to the
first five letters when it is shorter than seven).  A player with bit
0x10 of +0xE0 set does not get the message (sound off).
Nothing happens for kind 0.
Original address: 7:22CD.
*/
static void announce_noise(           /* announce a noise to the neighbours   */
                           char* key, /*   room key text of the noise         */
                           int kind)  /*   noise: index of the message list   */
{
  char faraway[10];  /* " far" when the noise is not near    */
  char loudness[10]; /* "loud" or "faint"                    */
  char where[10];    /* the key text copied, 3 x 3 digits    */
  int i;
  int dist;
  int x;
  int y;
  int z;
  struct mutpl_rec* plr; /* the record of the user looked at     */
  char dir[40];          /* "north-east" and so on               */
  int sounds[10] = {
      0,       METAL, DEATH,  FOOTSTEP, YELLSCR, BATTLE,
      MYCRASH, THUMP, MUMBLE, EXPLODE}; /* message of each kind of noise    */

  if (kind > 0) {
    strncpy(where, key, 10);
    x = atol(spr("%c%c%c", where[0], where[1], where[2]));
    y = atol(spr("%c%c%c", where[3], where[4], where[5]));
    z = atol(spr("%c%c%c", where[6], where[7], where[8]));
    for (i = 0; i < nterms; i++) {
      if (find_user_record(i)->state == 2) {
        plr = find_user_record(i);
        if (!sameas(where, room_key_text(plr->x, plr->y, plr->year))) {
          dist = abs(x - plr->x);
          dist = dist + abs(y - plr->y);
          if (dist <= option_val[9] && plr->year == z) {
            setmem(dir, 40, 0);
            if (y - plr->y < 0) {
              strcat(dir, "south");
            } else if (y - plr->y > 0) {
              strcat(dir, "north");
            }
            if (sameas(dir, "") == 0) {
              strcat(dir, "-");
            }
            if (x - plr->x < 0) {
              strcat(dir, "west");
            } else if (x - plr->x > 0) {
              strcat(dir, "east");
            }
            if (strlen(dir) < 7) {
              dir[5] = '\0';
            }
            setmem(faraway, 10, 0);
            setmem(loudness, 10, 0);
            if (option_val[9] / 2 > dist) {
              strcpy(faraway, "");
              strcpy(loudness, "loud");
            } else {
              strcpy(faraway, " far");
              strcpy(loudness, "faint");
            }
            if ((plr->option_bits & 0x10) == 0) {
              send_game_message(i, sounds[kind], loudness, faraway, dir);
            }
          }
        }
      }
    }
  }
}

/*
The five-second timer of the game (it puts itself back on the kernel's
timer list with rtkick as its last act).  Unless the game is paused
(option_val+0x10 is not 0), it goes through every user in the game (state 2)
and for each one:
 - sets or clears the encumbered flag (bit 0x40 of +0xE0): it is set (and
   ENCUMB shown) when the strength (+0x32) is below 60 and the product of
   the strength and the figure option_val+0x1C is less than the weight
   carried (+0xCC), and cleared again with "You
   regain your strength." when it is not;
 - counts down the memorizing of a spell (+0xD2, by 5) and tells the
   player when it is done (FINMEM);
 - counts down a spell in force (+0xCE, by 5).  For a player it is paid
   for from the ions (+0x94, the spell's cost +0x2E times 5).  When the
   time is up (SPEOVE) or the ions run out (NOION) the spell's second
   routine is called to undo it, with the user made the current user;
 - counts down the fight time (+0xD8, by 5);
 - for a player: poison (+0x9A) takes hit points (UPOIS, at least 2 and
   less the player's +0x38 divided by 100), wears off by one each time (POWO
   at 0) and leaves the player at 1 hit point or more; a player at 0 hit
   points dies (YOUDEAD) through end_memorized_spell and drop_items_on_death.
Original address: 7:2594.
*/
void user_status_timer(void) /* five-second timer for every user     */
{
  int i;                    /* user number                          */
  struct mutcmd_spell* spl; /* the spell in force for the user      */
  struct mutpl_rec* plr;    /* the record of the user looked at     */
  int loss;                 /* hit points the poison takes          */

  if (option_val[8] == 0) {
    for (i = 0; i < nterms; i++) {
      if (find_user_record(i)->state == 2) {
        plr = find_user_record(i);
        /* too heavy a load for the strength: encumbered */
        if ((long)option_val[14] * plr->strength < plr->load &&
            plr->strength < 60) {
          if ((plr->option_bits & 0x40) == 0) {
            plr->option_bits |= 0x40;
            send_game_message(i, ENCUMB);
          }
        } else {
          if ((plr->option_bits & 0x40) != 0) {
            plr->option_bits &= ~0x40;
            prf("***\rYou regain your strength.\r");
            flush_starred_output(i);
          }
        }
        /* a spell being memorized */
        if (plr->spell_memorized > -1 && plr->memorize_time > 0) {
          plr->memorize_time = plr->memorize_time - 5;
          if (plr->memorize_time < 1) {
            plr->memorize_time = 0;
            send_game_message(i, FINMEM, spell_tab[plr->spell_memorized].name);
          }
        }
        /* a spell in force */
        if (plr->spell_time > 0) {
          plr->spell_time -= 5;
          if (plr->spell_time <= 0) {
            /* time is up: undo the spell */
            plr->spell_time = 0;
            spl = &spell_tab[plr->spell_memorized];
            send_game_message(i, SPEOVE, spl);
            cur_plr = find_user_record(i);
            cur_user = i;
            (*spl->routine2)();
          } else {
            spl = &spell_tab[plr->spell_memorized];
            if (line_count > i) {
              plr->ions -= spl->upkeep * 5;
            }
            if (plr->ions < 1) {
              usrnum = -1;
              plr->ions = 0;
              send_game_message(i, NOION);
              cur_plr = find_user_record(i);
              cur_user = i;
              (*spl->routine2)();
              plr->spell_time = 0;
            }
          }
        }
        if (plr->fight_time > 0) {
          plr->fight_time -= 5;
        }
        if (line_count > i) {
          /* poison */
          if (plr->poison > 0) {
            send_game_message(i, UPOIS);
            loss = plr->poison;
            loss -= plr->constitution / 100;
            if (loss < 2) {
              loss = 2;
            }
            plr->hit_points -= loss;
            if (plr->hit_points < 1) {
              plr->hit_points = 1;
            }
            plr->poison--;
            if (plr->hit_points < 15) {
              send_game_message(i, ILLS);
              if (plr->hit_points < 1) {
                send_game_message(i, POKY);
              }
            }
            if (plr->poison <= 0) {
              plr->poison = 0;
              send_game_message(i, POWO);
            }
          }
          if (plr->hit_points < 1) {
            end_memorized_spell();
            send_game_message(i, YOUDEAD);
            drop_items_on_death(i);
          }
        }
      }
    }
  }
  rtkick(5, user_status_timer);
}

/*
The ten-second timer of the game (it starts itself again with rtkick).
Unless the game is paused (option_val+0x10 is not 0), it makes each user in
the game (state 2) the current user and then:
 - lowers the +0xCA counter by the figure at +0x38, not below 0;
 - takes the ions (+0x94) a character costs to live: the class figure
   at +0x2A of its template (class_tab) times half the level, at most
   10000;
 - when the ions are gone (NOILE, "starving for IONS") it sets them to 0
   and takes the level in hit points (+0x26) off the user; at less than 1 hit
   point the user dies of ion starvation (DISTA); - sends a user left without
   hit points to drop_items_on_death (the death routine).
Original address: 7:291F.
*/
void ion_upkeep_timer(void) /* ten-second timer for every user      */
{
  int i;       /* user number                          */
  long upkeep; /* ions taken from the current user     */

  if (option_val[8] == 0) {
    for (i = 0; i < nterms; i++) {
      if (find_user_record(i)->state == 2) {
        /* make this user the current user */
        cur_plr = find_user_record(i);
        cur_user = i;
        /* the +0xCA counter runs down by the figure at +0x38 */
        if (cur_plr->exhaustion > 0) {
          cur_plr->exhaustion = cur_plr->exhaustion - cur_plr->constitution;
          if (cur_plr->exhaustion < 0) {
            cur_plr->exhaustion = 0;
          }
        }
        /* the ions the character costs to live this time */
        upkeep = class_tab[cur_plr->class_num].ion_use * (cur_plr->level / 2);
        if (upkeep > 10000) {
          upkeep = 10000;
        }
        cur_plr->ions -= upkeep;
        /* out of ions: starving, which costs hit points */
        if (cur_plr->ions < 1) {
          cur_plr->ions = 0;
          send_game_message(cur_user, NOILE);
          cur_plr->hit_points -= cur_plr->level;
          if (cur_plr->hit_points < 1) {
            send_game_message(cur_user, DISTA);
          }
        }
        /* no hit points left: the user dies */
        if (cur_plr->hit_points < 1) {
          drop_items_on_death(cur_user);
        }
      }
    }
  }
  rtkick(10, ion_upkeep_timer);
}

/*
The five-second timer that puts a new item into the world.  It picks a place
at random, as the two numbers of key 3 of the room file MJWMUTR: a number from
0 to 78 and then a number below the figure that the table at first_room_key
holds for the first (random_below(n) gives a random number from 0 to n-1).  It
reads that room record and, when its first place for items (+0x1E) is empty
(-1), puts in it an item chosen with random_below from the table at
regen_items: the item numbers are the first 100 words, the matching counts or
conditions the next 100, and the word 200 holds how many items there are.  The
room is saved and its people are told (ITAP, "A ... has magically appeared!").
The timer is started again.
Original address: 7:2B21.
*/
void item_restock_timer(void) /* timer: restock one room with an item */
{
  int k; /* the place picked in the item tables  */

  dfaSetBlk(room_file);
  year_key[0] = random_below(79);
  year_key[1] = random_below(first_room_key[year_key[0]]);
  dfaAcqEQ(&room_buf, year_key, 3);
  if (room_buf.items[0] == -1) {
    k = random_below(regen_items[200]);
    room_buf.items[0] = regen_items[k];
    room_buf.item_extra[0] = regen_items[100 + k];
    dfaUpdate(&room_buf);
    show_red_message(ITAP, item_table[room_buf.items[0]].key1);
    broadcast_to_room(room_buf.key0, -1, -1, 0);
  }
  rtkick(5, item_restock_timer);
}

/*
The ten-second timer that sends a monster to a player who carries monster bait
(item 265, 0x109).  The users in the game (state 2) are listed in the table at
bait_list and one is picked at random with random_below.  If that player has
the bait in one of the ten item places, the first monster in the game (a user
number from line_count+1 up to slot_count, state 2) that is in the same year
and is not fighting (+0xDC is -1) is taken out of its place
(remove_from_year_list; HEWPORT tells its old room that it disappeared through
a time portal), put at the player's position (HECPORT tells the new room),
entered in the year table of find_year_record, and, unless the player has bit
4 of +0xE0 set, makes the monster yell GIMBAIT, set the player as its opponent
and start the fight (add_to_attack_list).  Only one monster is moved each
time.  The timer is started again.
Original address: 7:2C40.
*/
void monster_bait_timer(void) /* timer: monster bait draws a monster  */
{
  int count;
  int i;
  int k;                    /* the player picked from the list      */
  int year;                 /* the year of the player                */
  int slot;                 /* the monster's place in the year table */
  struct mutpl_rec* target; /* the record of the player picked      */
  int found;                /* 1 when the player carries the bait   */

  count = 0;
  for (i = 0; i < nterms; i++) {
    if (find_user_record(i)->state == 2) {
      bait_list[count] = i;
      count++;
    }
  }
  if (count > 0) {
    k = random_below(count);
    target = find_user_record(bait_list[k]);
    /* does the player carry the bait? */
    found = 0;
    for (i = 0; i < 10; i++) {
      if (target->items[i] == 265) {
        found = 1;
        i = 10;
      }
    }
    if (found == 1) {
      for (i = line_count + 1; slot_count > i; i++) {
        if (find_user_record(i)->state == 2 &&
            find_user_record(i)->year == target->year &&
            find_user_record(i)->opponent == -1) {
          /* the monster vanishes from where it was */
          show_red_message(HEWPORT, find_user_record(i));
          broadcast_to_room(
              room_key_text(find_user_record(i)->x, find_user_record(i)->y,
                            find_user_record(i)->year),
              -1, -1, 0);
          remove_from_year_list(i);
          /* and appears at the player's position */
          find_user_record(i)->x = target->x;
          find_user_record(i)->y = target->y;
          year = find_user_record(i)->year;
          slot = reserve_year_list_slot(year);
          find_year_record(year)->xs[slot] = find_user_record(i)->x;
          find_year_record(year)->ys[slot] = find_user_record(i)->y;
          find_year_record(year)->users[slot] = i;
          show_red_message(HECPORT, find_user_record(i));
          broadcast_to_room(room_key_text(target->x, target->y, target->year),
                            -1, -1, 0);
          if ((target->option_bits & 4) == 0) {
            show_red_message(GIMBAIT, find_user_record(i), target);
            broadcast_to_room(room_key_text(target->x, target->y, target->year),
                              -1, -1, 0);
            find_user_record(i)->opponent = bait_list[k];
            add_to_attack_list(i);
          }
          i = slot_count;
        }
      }
    }
  }
  rtkick(10, monster_bait_timer);
}

/*
The armour points of a user, as the weapon-wear code of hit_with_weapon uses
them. The record (find_user_record) names one worn item (+0x8C, -1 for none,
an index of the item table item_table, 50 bytes each) and its condition
(+0x8E, a percentage, 100 = as new).  With an item the points are its first
bonus word (+0x18) less a tenth of the wear (100 less the condition), but not
below 0; when the condition is above 100 the surplus and the item's second
bonus (+0x1A) are added.  Without an item they are 0.  A tenth of the score
+0x3A is added at the end in every case.
Original address: 7:2F72.
*/
int armour_rating_of_user(          /* points of a user's gear              */
                          int unum) /*   user number                        */
{
  struct mutpl_rec* p; /* the user's record                    */
  int pts;             /* the points                           */

  p = find_user_record(unum);
  pts = 0;
  if (p->armour_item > -1) {
    pts = pts + item_table[p->armour_item].dam_pro;
    pts = pts - (100 - p->armour_condition) / 10;
    if (pts < 0) {
      pts = 0;
    }
    if (p->armour_condition > 100) {
      pts = pts + p->armour_condition - 100;
      pts = pts + item_table[p->armour_item].special_power;
    }
  }
  pts = pts + p->dexterity / 10;
  return (pts);
}

/*
Shows the state of the current player's memorized spell (+0xD0, -1 for
none): its name and one of CASTED. (the count +0xD2 is below 1 and the
charge +0xCE above 0), READY. (below 1 and charge 0) or "(memorizing
n)" with the count.
Original address: 7:3023.
*/
void show_memorized_spell(void) /* show the memorized spell             */
{
  /* no spell is memorized */
  if (cur_plr->spell_memorized == -1) {
    prf("No spell memorized.");
  } else {
    /* the spell's name and its state: cast, ready or still being
       memorized */
    prf("%s: ", spell_tab[cur_plr->spell_memorized].name);
    if (cur_plr->memorize_time < 1 && cur_plr->spell_time > 0) {
      prf("CASTED.");
    } else if (cur_plr->memorize_time < 1 && cur_plr->spell_time == 0) {
      prf("READY.");
    } else {
      prf("(memorizing %d)", cur_plr->memorize_time);
    }
  }
  prf("\r");
}

/*
A user has died (called by hit_with_weapon, special_attack_hit,
user_status_timer and ion_upkeep_timer): what the user carried is left in the
room. In the user's record (find_user_record) the worn item (+0x8C) and its
condition (+0x8E) are moved to the last carried place (+0x3C and +0x50, place
9); place 8 gets item 2 (a body) with the class number (+0x1E)
as its condition, and +0xD4 is cleared.  For a player (a user number below
line_count) the MUTMISC routine end_memorized_spell runs with the dead user as
the current one, and the body's condition is set to 111.  Then each carried
item above number 1 is put in the first free place of the room record
(room_buf, the two lists at +0x1E and +0x2A) with the text "falling from the
body"; the user is told CRUMB and the room is told; the room record is written
back.  Every user in state 2 that had the dead one as its target (+0xDC) is
released and a monster among them is removed (monster_freed_confused).  A dead
monster has its state cleared and its slot freed (respawn_monster_as_egg).  A
dead player is set to state 3; if the dead player is the one the polling
routine monster_clock_timer runs for (poll_user), the polling is stopped and
started again for the first user in state 2.  Then reset_dead_player runs for
a player.
Original address: 7:30EF.
*/
void drop_items_on_death(          /* drop everything a dead user held     */
                         int unum) /*   user number                        */
{
  int i;               /* place in the item list               */
  int j;               /* place in the room list, then user    */
                       /*   number; also holds the old user    */
  struct mutpl_rec* p; /* the dead user's record               */

  /* read the dead user's room and turn the worn armour and the body into
     carried items */
  p = find_user_record(unum);
  read_room_by_key(room_key_text(p->x, p->y, p->year));
  p->items[9] = p->armour_item;
  p->item_extra[9] = p->armour_condition;
  p->items[8] = 2;
  p->item_extra[8] = p->class_num;
  p->summoned = 0;
  if (line_count > unum) {
    /* a player: run the routine of MUTMISC as the dead user */
    j = cur_user;
    cur_user = unum;
    cur_plr = find_user_record(cur_user);
    end_memorized_spell();
    cur_user = j;
    cur_plr = find_user_record(cur_user);
    p->item_extra[8] = 111;
  }
  /* drop every carried item (number 2 and up) into a free slot of the
     room */
  for (i = 0; i < 10; i++) {
    if (p->items[i] > 1) {
      for (j = 0; j < 6; j++) {
        if (room_buf.items[j] == -1) {
          prf("\r%s%s is falling from %s's body!\r***",
              article_for_word(item_table[p->items[i]].key1, 0),
              item_table[p->items[i]].key1, p);
          room_buf.items[j] = p->items[i];
          room_buf.item_extra[j] = p->item_extra[i];
          j = 6;
        }
      }
    }
  }
  /* tell the room that the character crumbles, and save the room */
  show_red_message(CRUMB, p);
  broadcast_to_room(room_key_text(p->x, p->y, p->year), -1, -1, 0);
  save_room_record();
  /* whoever was fighting the dead user is free again */
  for (i = 0; i < slot_count; i++) {
    if (find_user_record(i)->state == 2 &&
        find_user_record(i)->opponent == unum) {
      find_user_record(i)->opponent = -1;
      if (line_count - 1 < i) {
        monster_freed_confused(i);
      }
    }
  }
  /* a monster is cleared and its slot freed; a player is reset */
  if (line_count - 1 < unum) {
    /* a monster: its state is cleared and the slot is freed */
    find_user_record(unum)->state = 0;
    if (line_count < unum) {
      respawn_monster_as_egg(unum);
    }
  } else {
    /* if the dead player drove the monster clock, hand it to the next
       player in the game */
    if (poll_user == unum) {
      stop_polling(poll_user);
      poll_user = -1;
      find_user_record(unum)->state = 3;
      for (j = 0; j < nterms; j++) {
        if (find_user_record(j)->state == 2) {
          poll_user = j;
          begin_polling(poll_user, monster_clock_timer);
          j = nterms;
        }
      }
    }
    /* set the dead player up for the next life */
    reset_dead_player(unum);
  }
}

/*
Reads the first letter of a direction word: n gives 0, s gives 1, e gives
2, w gives 3, and anything else gives -1.
Original address: 7:347A.
*/
int direction_from_word(            /* number of a direction word           */
                        char* word) /*   the word                           */
{
  int dir; /* the direction number                 */

  dir = -1;
  if (*word == 'n') {
    dir = 0;
  } else if (*word == 's') {
    dir = 1;
  } else if (*word == 'e') {
    dir = 2;
  } else if (*word == 'w') {
    dir = 3;
  }
  return (dir);
}

/*
Sends a text to a player by name.  The "Village Shop" is never told.  The
text is copied (100 characters); the text POST stands for a bank deposit
and is replaced by "n Riblets have been added to your bank balance."
with the amount.  Every player on the system (a user number below
line_count, state +0xD6 equal to 2) whose name is the given one gets the
text (and for POST the amount is added to the bank, +0x90), and the
output is flushed.  When no one is on, and the amount is not -10, the
text is kept for the next logon in the MJWMUTLO file (key: the name,
+0x1E the text, +0x82 the amount); for POST a second record holding
only the word POST is added.
Original address: 7:34BB.
*/
void tell_player_or_store(            /* tell a player, now or at next logon  */
                          char* name, /*   the player's name                  */
                          char* text, /*   the text, or POST for a deposit    */
                          long amount) /*   the amount of the deposit */
{
  int i;                /* user number                          */
  int found;            /* 1 when the player was on             */
  struct mutpl_rec* pp; /* a player's record                    */
  char buf[100];        /* the text as sent                     */

  if (sameas(name, "Village Shop")) {
    return;
  }
  strncpy(buf, text, 100);
  if (sameas(text, "POST")) {
    sprintf(buf, "%ld Riblets have been added to your bank balance.", amount);
  }
  found = 0;
  for (i = 0; i < line_count; i++) {
    if (find_user_record(i)->state == 2) {
      pp = find_user_record(i);
      if (sameas(pp->key0, name)) {
        if (sameas(text, "POST")) {
          pp->riblets = pp->riblets + amount;
        }
        prf("%s\r", buf);
        flush_starred_output(i);
        found = 1;
        i = line_count;
      }
    }
  }
  if (found) {
    return;
  }
  if (amount == -10L) {
    return;
  }
  strncpy(lo_buf.key0, name, 30);
  strncpy(lo_buf.note, buf, 100);
  lo_buf.amount = amount;
  dfaSetBlk(note_file);
  dfaInsert(&lo_buf);
  if (sameas(text, "POST")) {
    strncpy(lo_buf.note, "POST", 100);
    dfaInsert(&lo_buf);
  }
}

/*
Hands the current user the messages that were kept for the player's name (see
tell_player_or_store) in the MJWMUTLO file.  The name is the user's account
name (uacoff of the user number).  When there is a record of it, the user is
told LOGR and every record of the name is read in turn: a POST record adds its
amount (+0x82) to the bank (+0x90), any other record shows its text (+0x1E);
the record is deleted after it has been used.  The output is sent at the end.
Original address: 7:369C.
*/
void deliver_stored_notes(void) /* deliver the messages kept for a user */
{
  char name[30]; /* the user's account name              */

  /* look for notes stored under the user's account name */
  setmem(name, 30, 0);
  strcpy(name, uacoff(usrnum));
  dfaSetBlk(note_file);
  if (dfaQuery(name, 0, 55)) {
    /* tell the user there are notes */
    send_game_message(usrnum, LOGR);
    dfaSetBlk(note_file);
    do {
      dfaGetAbs(&lo_buf, dfaAbs(), 0);
      /* stop at the first note of another account */
      if (!sameas(&lo_buf, name)) {
        break;
      }
      /* a note "POST" carries Riblets for the player; any other note
         is shown */
      if (sameas(lo_buf.note, "POST")) {
        cur_plr->riblets = cur_plr->riblets + lo_buf.amount;
      } else {
        prf("%s\r", lo_buf.note);
      }
      /* the note is delivered: delete it */
      dfaDelete();
    } while (dfaQueryNP(56));
    /* send the notes */
    outprf(cur_user);
    clrprf();
  }
}

/*
A random number from 0 up to but not including n (0 when n is not above
0): the random number of the C library (0 to 32767) times n, divided by
32768.
Original address: 7:37F1.
*/
int random_below(       /* random number below n                */
                 int n) /*   the limit                          */
{
  int r; /* the number                           */

  r = 0;
  if (n > 0) {
    r = (long)rand() * n / 32768L;
  }
  return (r);
}

/*
How good a hit a fighter lands on a defender (a figure from 1 to 2, the
caller multiplies with it): 1 when the defender (user unum) is not
between 1 and 9 points above the current player's own score (+0x3A),
otherwise a random number from 0 to 5, and never more than 2 (3 or more
gives 1).  It is also 1 when the current player's item condition in
the given place (+0x50) is above 100 or when the current user (cur_user)
is a monster (a user number above the last player).
Original address: 7:382C.
*/
int roll_attack_figure(          /* odds of a hit against a defender     */
                       int unum, /*   the defender's user number         */
                       int slot) /*   place of the item in use           */
{
  struct mutpl_rec* p; /* the defender's record                */
  int r;               /* the figure                           */
  int d;               /* score of the defender less own score */

  p = find_user_record(unum);
  d = p->dexterity - cur_plr->dexterity;
  if (d < 10 && d > 0) {
    r = random_below(6);
  } else {
    r = 1;
  }
  if (r > 2) {
    r = 1;
  }
  if (cur_plr->item_extra[slot] > 100) {
    r = 1;
  }
  if (cur_user > line_count - 1) {
    r = 1;
  }
  return (r);
}

/*
Creates the five player records of the MJWMUTPL file for a new account, one
for each class (0 to 4): for each class the template is filled in
(build_new_character), the account name is put in the key and the record is
added.
Original address: 7:38B7.
*/
void create_account_characters(void) /* add the five characters of an account */
{
  int i; /* class number                         */

  dfaSetBlk(player_file);
  for (i = 0; i < 5; i++) {
    build_new_character(i);
    strncpy(spare_plr.key0, uacoff(usrnum), 30);
    dfaInsert(&spare_plr);
  }
}

/*
Fills the spare player record (spare_plr) with a new character of the given
class (0 to 4) from the class table (class_tab): the class number (+0x1E),
the six scores (+0x32, +0x30, +0x34, +0x3A, +0x38, +0x36) and the hit
points (+0x26, and +0x28 the same) from the class's entry.  The position
(+0x20, +0x22, +0x24) is zero, the level (+0x2A) is 1, the experience
(+0x2C) is 0, the armour (+0x8C, +0x8E) is -1, all ten item places
(+0x3C, with +0x50) and all twenty spell places (+0x64) are -1 (empty),
the riblets (+0x90) are 0, the ions (+0x94) are 30000, +0x98 is -1 and
+0x9A is 0.
Original address: 7:3926.
*/
void build_new_character(         /* build a new character of a class     */
                         int cls) /*   class number                       */
{
  int i; /* place in a list                      */

  spare_plr.class_num = cls;
  /* the six scores and the hit points come from the class table */
  spare_plr.strength = class_tab[spare_plr.class_num].strength;
  spare_plr.intelligence = class_tab[spare_plr.class_num].intelligence;
  spare_plr.wisdom = class_tab[spare_plr.class_num].wisdom;
  spare_plr.dexterity = class_tab[spare_plr.class_num].dexterity;
  spare_plr.constitution = class_tab[spare_plr.class_num].constitution;
  spare_plr.charisma = class_tab[spare_plr.class_num].charisma;
  spare_plr.hit_points = class_tab[spare_plr.class_num].hit_points;
  /* the start of the game: position zero, level 1, no experience */
  spare_plr.x = 0;
  spare_plr.y = 0;
  spare_plr.year = 0;
  spare_plr.level = 1;
  spare_plr.experience = 0;
  spare_plr.max_hit_points = spare_plr.hit_points;
  spare_plr.armour_item = -1;
  spare_plr.armour_condition = -1;
  /* an empty pack and no known spells */
  for (i = 0; i < 10; i++) {
    spare_plr.items[i] = -1;
    spare_plr.item_extra[i] = -1;
  }
  for (i = 0; i < 20; i++) {
    spare_plr.known_spells[i] = -1;
  }
  spare_plr.riblets = 0;
  spare_plr.ions = 30000;
  spare_plr.dead_nights = -1;
  spare_plr.poison = 0;
}

/*
Finds out whether any player at the current player's place (the same
three position words +0x20, +0x22, +0x24) carries a lit light (bit 2 of
the flags +0xE0).  Returns 1 when one does, otherwise 0.  The argument is
only the place of the result (the callers pass 0).
Original address: 7:3B06.
*/
static int light_lit_at_place(/* is a light lit at this place?        */
                              int found) /*   the result (starts at 0) */
{
  int i;                /* user number                          */
  struct mutpl_rec* pp; /* a player's record                    */

  found = 0;
  for (i = 0; i < nterms; i++) {
    if (find_user_record(i)->state == 2) {
      pp = find_user_record(i);
      if (cur_plr->x == pp->x && cur_plr->y == pp->y &&
          cur_plr->year == pp->year && (pp->option_bits & 2L) != 0) {
        found = 1;
        i = nterms;
      }
    }
  }
  return (found);
}

/*
The current player's light is lit (bit 2 of the flags, +0xE0): the
player is told LIGHTR and the room is told the same (a light source
radiates brightly).
Original address: 7:3BC0.
*/
void announce_light_lit(void) /* tell the room about a lit light      */
{
  if ((cur_plr->option_bits & 2L) != 0) {
    show_red_message(LIGHTR, cur_plr);
    broadcast_to_room(room_key_text(cur_plr->x, cur_plr->y, cur_plr->year),
                      cur_user, -1, 0);
  }
}

/*
Tells whether the current place is dark: 1 when the room (the word at +0x1C of
the room record room_buf) is above 0 and no player here carries a lit light
(light_lit_at_place), otherwise 0.  The argument is only the place of the
result.
Original address: 7:3C3F.
*/
int place_is_dark(          /* is it dark here?                     */
                  int dark) /*   the result (starts at 0)           */
{
  dark = 0;
  if (room_buf.darkness > 0 && light_lit_at_place(0) == 0) {
    dark = 1;
  }
  return (dark);
}

/*
A blast at the place (x, y, year) opens the walls around it.  The four
neighbouring places (the step tables dir_dx, dir_dy and dir_dyear added to the
three position words) are looked at in turn: where the neighbour exists and
its exit back towards the blast (the word of the exit table +0x0E at index
i+1, or i-1 for the second and fourth) is still shut, the exit is opened, the
neighbour is saved, the blast is announced to the room (the white flash of
NEXIT) and the opened side is remembered.  Then the blasted place itself is
looked up: when it does not exist yet it is made, with the remembered exits, a
random one of fifteen ruin descriptions and a name of the street kind; when it
exists the remembered exits are opened in it. Only a new place can turn into a
shop: one time in six it gets a trader (put_room_up_for_sale), and one time in
six of those it becomes a "City Trading Centre" whose shop record in
MJWMUTS.DAT is filled in as a "Village Shop" (cash and stock limits);
otherwise one time in six it is only a "maintenance shop".
Original address: 7:3C74.
*/
void open_exits_to_new_place(       /* open the walls round a place         */
                             int x, /*   first position word                 */
                             int y, /*   second position word               */
                             int z) /*   third position word (the year)      */
{
  int i;                        /* side                                 */
  int d;                        /* +1 or -1: the opposite side; later   */
                                /*   1 when the place was made here     */
  int opened[4] = {0, 0, 0, 0}; /* which of the four sides were opened  */
  char* ruins[15] = {           /* the ruin descriptions                */
                     "You see rubble everywhere.",
                     "Crumbling buildings surround you.",
                     "You're in an abandoned building.",
                     "The two moons are rising above.",
                     "You hear volcanoes erupt in the distance.",
                     "You feel a cold breeze.",
                     "Graffiti lines the city walls.",
                     "Relics of the war line the streets.",
                     "Broken lamp posts line the streets.",
                     "The street is cracked here.",
                     "You're in a wrecked building.",
                     "An old hydro line has fallen here.",
                     "Broken glass covers the road.",
                     "The wind is whistling through open windows.",
                     "An eerie calm settles in the distance."};

  /* look at the four neighbours; open their exits towards this place */
  for (i = 0; i < 4; i++) {
    d = 1;
    if (i == 1 || i == 3) {
      d = -1;
    }
    opened[i] = 0;
    if (read_room_by_key(room_key_text(x + dir_dx[i], y + dir_dy[i],
                                       z + dir_dyear[i])) == 1) {
      if (room_buf.exits[i + d] == 0) {
        room_buf.exits[i + d] = 1;
        save_room_record();
        opened[i] = 1;
        show_red_message(NEXIT, dir_names[i + d]);
        broadcast_to_room(
            room_key_text(x + dir_dx[i], y + dir_dy[i], z + dir_dyear[i]), -1,
            -1, 0);
      }
    }
  }
  /* make the place itself when it does not exist yet */
  d = 0;
  if (read_room_by_key(room_key_text(x, y, z)) == 0) {
    strncpy(room_buf.key0, room_key_text(x, y, z), 10);
    room_buf.exits[4] = 0;
    room_buf.sale_state = 0;
    room_buf.maint_center = 0;
    room_buf.darkness = 0;
    setmem(room_buf.portal_key, 10, 0);
    for (i = 0; i < 4; i++) {
      room_buf.exits[i] = opened[i];
    }
    for (i = 0; i < 6; i++) {
      room_buf.items[i] = -1;
      room_buf.item_extra[i] = -1;
    }
    strncpy(room_buf.allowed_name, "", 30);
    setmem(room_buf.street, 50, 0);
    strcat(room_buf.street, ruins[random_below(15)]);
    d = 1;
  } else {
    for (i = 0; i < 4; i++) {
      if (opened[i] == 1) {
        room_buf.exits[i] = 1;
      }
    }
  }
  save_room_record();
  /* a new place may get a trader or become a shop (one in six) */
  if (d > 0) {
    if (random_below(6) == 0) {
      put_room_up_for_sale(room_buf.key0);
      if (random_below(6) == 0) {
        /* the trading centre and its shop record */
        setmem(room_buf.street, 50, 0);
        strcat(room_buf.street, "City Trading Centre");
        room_buf.sale_state = 1;
        save_room_record();
        dfaSetBlk(shop_file);
        if (dfaQuery(&room_buf, 0, 55)) {
          dfaGetAbs(&shop_buf, dfaAbs(), 0);
          shop_buf.safe_riblets = 999999999L;
          shop_buf.tax_rate = *(long*)&option_val[4];
          shop_buf.sale_price = *(long*)&option_val[2];
          shop_buf.security_ions = 99999999L;
          strncpy(shop_buf.key1, "Village Shop", 30);
          dfaUpdate(&shop_buf);
        }
      }
    } else {
      if (random_below(6) == 0) {
        setmem(room_buf.street, 50, 0);
        strcat(room_buf.street, "You're in a maintenance shop.");
        room_buf.maint_center = 1;
        save_room_record();
      }
    }
  }
}

/*
Puts the current player's record into its state for a new game turn (a new
arrival or a revival): the sex of the account ('M' or not) decides the word
+0xC8, the message file is made current, the word +0xCA, the opponent (+0xDC,
-1 for none) and the carried weight (+0xCC) are cleared and the weight is
added up again from the second word (+0x28) of every one of the ten carried
items (+0x3C, -1 for none).  The three argument texts (+0xE8) are cleared, the
flags (+0xE0) are set to 0x20, the words +0xCE, +0xD4 and +0xD8 are cleared
and +0xD0 and +0xD2 get -1.  Last, the player is entered in the year record of
the third position word (+0x24): the slot found by reserve_year_list_slot gets
the player's first two position words (+0x20, +0x22) and the user number.
Original address: 7:40B8.
*/
void start_player_session(void) /* start the current player's game      */
{
  int i; /* item or text number, then the slot   */

  if (uacoff(usrnum)->sex == 'M') {
    cur_plr->sex = 0;
  } else {
    cur_plr->sex = 1;
  }
  /* clear the fight state, add up the weight of the carried items */
  setmbk(msg_file);
  cur_plr->exhaustion = 0;
  cur_plr->opponent = -1;
  cur_plr->load = 0;
  for (i = 0; i < 10; i++) {
    if (cur_plr->items[i] > -1) {
      cur_plr->load = cur_plr->load + item_table[cur_plr->items[i]].weight;
    }
  }
  /* no command arguments, the flags and spell state at their start */
  for (i = 0; i < 3; i++) {
    setmem(cur_plr->last_args[i], 20, 0);
  }
  cur_plr->option_bits = 32L;
  cur_plr->spell_time = 0;
  cur_plr->spell_memorized = -1;
  cur_plr->memorize_time = -1;
  cur_plr->summoned = 0;
  cur_plr->fight_time = 0;
  /* enter the player in the list of its year */
  i = reserve_year_list_slot(cur_plr->year);
  find_year_record(cur_plr->year)->xs[i] = cur_plr->x;
  find_year_record(cur_plr->year)->ys[i] = cur_plr->y;
  find_year_record(cur_plr->year)->users[i] = cur_user;
}

/*
Saves the current player (after the user leaves the game): the routine
remove_user_from_lists is run for the user, a character with a spell in force
(+0xCE above 0) has it ended (end_memorized_spell), and the player's record in
MJWMUTPL.DAT is found by its name (key 0) and then by its class (+0x1E) among
the records of the same name, and rewritten from the memory copy.  When there
is none "MUTANTS->CANT SAVE PLAYER" goes to the status line.  Then the player
has no opponent (+0xDC), and everybody who was fighting this user is released
and, for a monster, sent to its own routine (monster_freed_confused).
Original address: 7:4306.
*/
void save_player_record(void) /* save the current player's record     */
{
  int i;                /* a user number                        */
  int found;            /* 1 when the search is over            */
  struct mutpl_rec rec; /* the file's record                    */

  /* end what the player has going, then find the file record */
  remove_user_from_lists(cur_user);
  if (cur_plr->spell_time > 0) {
    end_memorized_spell();
  }
  dfaSetBlk(player_file);
  if (dfaQuery(cur_plr, 0, 55)) {
    found = 0;
    do {
      dfaGetAbs(&rec, dfaAbs(), 0);
      if (cur_plr->class_num == rec.class_num) {
        found = 1;
      } else {
        if (dfaAcqNX(&rec) == 0) {
          found = 1;
        } else {
          dfaGetAbs(&rec, dfaAbs(), 0);
        }
      }
    } while (found == 0);
    dfaUpdate(cur_plr);
  } else {
    shocst("MUTANT ERROR", "MUTANTS->CANT SAVE PLAYER");
  }
  /* nobody fights this player any more */
  cur_plr->opponent = -1;
  dfaSetBlk(player_file);
  for (i = 0; i < slot_count; i++) {
    if (find_user_record(i)->opponent == cur_user) {
      find_user_record(i)->opponent = -1;
      if (line_count - 1 < i) {
        monster_freed_confused(i);
      }
    }
  }
}

/*
Puts the room named by the key up for sale: the room's record in
MJWMUTS.DAT is added with the name "FOR SALE", all item places empty, the
two figures +0x78 and +0x7C taken from the figures option_val+0xC and +0xE,
no cash (+0x80 and +0x8C), and two prices that grow with the year (the two
digits of the key's third part, plus one): the price figure +0x84 from
option_val+0x8 and +0x88 from option_val+0x4.  The room's own record gets the
sign text "A sign reads: FOR SALE $ <+0x88>" and the kind 2 (+0x18).  The
exits that lead into the room are then opened in the neighbours: every
neighbour reached through an exit marked 1 gets that exit marked 10, and so
does the room's own exit back.  Nothing is done when the room does not exist
or the shop record is already there.
Original address: 7:449A.
*/
void put_room_up_for_sale(           /* put a room up for sale               */
                          char* key) /*   room key text                      */
{
  int i; /* exit                                 */
  int x; /* first part of the key                */
  int y; /* second part of the key               */
  int z; /* the year, plus one, then the third   */
         /*   part of the key                    */

  if (read_room_by_key(key) == 1) {
    strncpy(shop_buf.key0, key, 10);
    strncpy(shop_buf.key1, "FOR SALE", 30);
    for (i = 0; i < 20; i++) {
      shop_buf.items[i] = -1;
      shop_buf.item_extra[i] = -1;
    }
    shop_buf.markup = option_val[6];
    shop_buf.markdown = option_val[7];
    shop_buf.safe_riblets = 0;
    z = atol(spr("%c%c", (unsigned char)key[7], (unsigned char)key[8]));
    z++;
    shop_buf.tax_rate = z * (*(long*)&option_val[4]);
    shop_buf.security_ions = 0;
    shop_buf.sale_price =
        ((int)atol(spr("%c%c", (unsigned char)key[7], (unsigned char)key[8])) +
         1) *
        (*(long*)&option_val[2]);
    dfaSetBlk(shop_file);
    if (dfaQuery(key, 0, 55) == 0) {
      dfaInsert(&shop_buf);
      read_room_by_key(key);
      setmem(room_buf.street, 50, 0);
      sprintf(room_buf.street, "A sign reads: FOR SALE $ %ld",
              shop_buf.sale_price);
      room_buf.sale_state = 2;
      for (i = 0; i < 4; i++) {
        if (room_buf.exits[i] == 1) {
          room_buf.exits[i] = 10;
          save_room_record();
          /* the three parts of the room's own key */
          x = atol(spr("%c%c%c", (unsigned char)room_buf.key0[0],
                       (unsigned char)room_buf.key0[1],
                       (unsigned char)room_buf.key0[2]));
          y = atol(spr("%c%c%c", (unsigned char)room_buf.key0[3],
                       (unsigned char)room_buf.key0[4],
                       (unsigned char)room_buf.key0[5]));
          z = atol(spr("%c%c%c", (unsigned char)room_buf.key0[6],
                       (unsigned char)room_buf.key0[7],
                       (unsigned char)room_buf.key0[8]));
          read_room_by_key(
              room_key_text(x + dir_dx[i], y + dir_dy[i], z + dir_dyear[i]));
          if (i == 1 || i == 3) {
            room_buf.exits[i - 1] = 10;
          } else {
            room_buf.exits[i + 1] = 10;
          }
          save_room_record();
          read_room_by_key(room_key_text(x, y, z));
        }
      }
      save_room_record();
    }
  }
}

/*
Sends a dead player back to the start of the game: the player's record in
MJWMUTPL.DAT is found like in save_player_record (by name, then by class
+0x1E), remove_user_from_lists is run for the user, and the character is reset
to its fresh state: +0x90 and +0x94 (the two longs paid out at a kill) and
+0x9A cleared, +0x98 taken from the level (+0x2A), the ten items (+0x3C) and
their conditions (+0x50) emptied, no armour (+0x8C, +0x8E) and the hit points
(+0x26) made equal to their maximum (+0x28).  The record is rewritten and the
state word +0xD6 becomes 3.
Original address: 7:4830.
*/
static void reset_dead_player(/* reset a dead player's character      */
                              int unum) /*   user number */
{
  int found;             /* never set: the search stops by break */
  struct mutpl_rec* plr; /* the player's record                  */
  struct mutpl_rec rec;  /* the file's record                    */
  int i;                 /* item place                           */

  plr = find_user_record(unum);
  remove_user_from_lists(unum);
  dfaSetBlk(player_file);
  if (dfaQuery(plr, 0, 55)) {
    found = 0;
    do {
      dfaGetAbs(&rec, dfaAbs(), 0);
      if (plr->class_num == rec.class_num) {
        break;
      }
      if (dfaAcqNX(&rec) == 0) {
        break;
      }
      dfaGetAbs(&rec, dfaAbs(), 0);
    } while (found == 0);
  }
  plr->riblets = 0;
  plr->ions = 0;
  plr->poison = 0;
  plr->dead_nights = plr->level;
  for (i = 0; i < 10; i++) {
    plr->items[i] = -1;
    plr->item_extra[i] = -1;
  }
  plr->armour_item = -1;
  plr->armour_condition = -1;
  plr->hit_points = plr->max_hit_points;
  dfaUpdate(plr);
  find_user_record(unum)->state = 3;
}

/*
Punishes the current player for leaving a battle: the figure option_val+0x40
is taken off each of the six scores (+0x30 to +0x3A, which hold the class
template figures copied at creation); a score that falls below 0 is set to
0.  The player is told, by the name and through the store for an absent
player (tell_player_or_store), "Your <class> has been punished for exiting the
last battle! (n points per stat lost)", the class being the first text of its
template (class_tab, 52 bytes each, indexed by +0x1E).
Original address: 7:498D.
*/
void punish_battle_exit(void) /* punish a player for exiting a fight  */
{
  char text[200]; /* the message                          */

  /* take the points off the six scores */
  cur_plr->strength -= option_val[32];
  cur_plr->dexterity -= option_val[32];
  cur_plr->constitution -= option_val[32];
  cur_plr->intelligence -= option_val[32];
  cur_plr->wisdom -= option_val[32];
  cur_plr->charisma -= option_val[32];
  /* no score below 0 */
  if (cur_plr->strength < 0) {
    cur_plr->strength = 0;
  }
  if (cur_plr->intelligence < 0) {
    cur_plr->intelligence = 0;
  }
  if (cur_plr->wisdom < 0) {
    cur_plr->wisdom = 0;
  }
  if (cur_plr->dexterity < 0) {
    cur_plr->dexterity = 0;
  }
  if (cur_plr->constitution < 0) {
    cur_plr->constitution = 0;
  }
  if (cur_plr->charisma < 0) {
    cur_plr->charisma = 0;
  }
  /* tell the player (or keep the text for the next logon) */
  setmem(text, 200, 0);
  sprintf(text,
          "Your %s has been punished for exiting the last battle! "
          "(%d points per stat lost)",
          class_tab[cur_plr->class_num].title, option_val[32]);
  tell_player_or_store(cur_plr->key0, text, 0L);
}

/*
Sends a "telepathic blurb" to the players who can hear it: the text goes
to every other player in the game (a user number below line_count in state
+0xD6 equal to 2) whose flags (+0xE0) have bit 5 (0x20) set.
Original address: 7:4B61.
*/
void send_telepathic_blurb(/* a telepathic message to the others   */
                           char* blurb) /*   the text */
{
  int i; /* user number                          */

  prf("***\rTelepathic Blurb: %s\r", blurb);
  for (i = 0; i < line_count; i++) {
    if (find_user_record(i)->state == 2 && cur_user != i &&
        (find_user_record(i)->option_bits & 32L) != 0) {
      outprf(i);
    }
  }
  clrprf();
}

/*
Slides the map picture of a user by one step.  Every user has a grid of
eight rows of nine characters (map_grids; ten bytes a row, a hundred bytes a
user, the user number being cur_user): the little map the player sees
around the place he stands in.  When the player has moved one place, the
picture is slid the other way so that the new surroundings come in at the
edge.  row_step and col_step are the steps that the callers also add to
the first two position words of the player (the tables dir_dx and
dir_dy indexed by the direction): 1 copies every row up from the row
below and fills the last row with dots, -1 copies every row down and
fills the first row with dots, 0 leaves the rows alone; col_step does
the same for the columns (1 moves the picture to the right and fills the
first column, -1 to the left).  Then the centre of the map (row 4,
column 4) is set from the room record in the shared buffer: "m" for a
maintenance shop (+0x1A is 1), "t" for a trading centre (+0x18 is 1),
and a "#" where the centre is still a dot.  Nothing happens for a user
number that is not below line_count (a monster's).
Original address: 7:4BE2.
*/
void slide_map_grid(              /* slide the map grid of a user         */
                    int row_step, /*   1, 0 or -1: slide the rows         */
                    int col_step) /*   1, 0 or -1: slide the columns      */
{
  int i, j; /* row and column of the grid           */

  if (cur_user < line_count) {
    /* slide the rows: up (the new bottom row is dots) */
    if (row_step == 1) {
      for (i = 0; i < 8; i++) {
        for (j = 0; j < 9; j++) {
          map_grids[cur_user][i][j] = map_grids[cur_user][i + 1][j];
          if (i == 0) {
            map_grids[cur_user][8][j] = '.';
          }
        }
      }
    }
    /* ... or down (the new top row is dots) */
    else if (row_step == -1) {
      for (i = 8; i > 0; i--) {
        for (j = 0; j < 9; j++) {
          map_grids[cur_user][i][j] = map_grids[cur_user][i - 1][j];
          if (i == 8) {
            map_grids[cur_user][0][j] = '.';
          }
        }
      }
    }
    /* slide the columns: to the right (the new first column is dots) */
    if (col_step == 1) {
      for (j = 8; j > 0; j--) {
        for (i = 0; i < 9; i++) {
          map_grids[cur_user][i][j] = map_grids[cur_user][i][j - 1];
          if (j == 8) {
            map_grids[cur_user][i][0] = '.';
          }
        }
      }
    }
    /* ... or to the left (the new last column is dots) */
    else if (col_step == -1) {
      for (j = 0; j < 8; j++) {
        for (i = 0; i < 9; i++) {
          map_grids[cur_user][i][j] = map_grids[cur_user][i][j + 1];
          if (j == 0) {
            map_grids[cur_user][i][8] = '.';
          }
        }
      }
    }
    /* mark the centre: maintenance shop, trading centre, plain place */
    if (room_buf.maint_center == 1) {
      map_grids[cur_user][4][4] = 'm';
    }
    if (room_buf.sale_state == 1) {
      map_grids[cur_user][4][4] = 't';
    }
    if (map_grids[cur_user][4][4] == '.') {
      map_grids[cur_user][4][4] = '#';
    }
  }
}

/*
Tells whether the current player is far from the middle of the map: 1
when the first or the second position word (+0x20, +0x22) is more than 5
away from zero, otherwise the value of far_flag (the callers pass 0, so
the result is 0 or 1).
Original address: 7:4EE4.
*/
int player_far_from_origin(/* is the player far from the origin?   */
                           int far_flag) /*   result when he is near (0) */
{
  /* the first and second position words, +0x20 and +0x22 */
  if (abs(cur_plr->x) > 5 || abs(cur_plr->y) > 5) {
    far_flag = 1;
  }
  return (far_flag);
}

/*
Finds the year record of a year (the third position word, 0 to 79).  The
records are allocated in blocks: year_blocks is the table of far pointers to
the blocks, year_block_size the number of records in a block, and the record is
the year's number within its block (the division is unsigned).  A year
outside 0 to 79 is a fatal error ("Hashing Error"): catastro shuts the
system down.
Original address: 7:4F25.
*/
struct mutyear_rec* find_year_record(/* the record of a year                 */
                                     int year) /*   year, 0 to 79 */
{
  struct mutyear_rec* rec; /* the record found                     */

  /* the year is the third position word of a player, +0x24 */
  if (year < 0 || year > 79) {
    catastro("Hashing Error: Illegal member to hash array");
  }
  rec = (struct mutyear_rec*)(year_blocks[(unsigned)year / year_block_size] +
                              (unsigned)year % year_block_size *
                                  sizeof(struct mutyear_rec));
  return (rec);
}

/*
Finds the player record of a user number, a player's or a monster's (the
records are allocated in blocks like those of the years: player_blocks is the
table of far pointers to the blocks, player_block_size the number of records
in a block).  A number below 0 or above the highest one (slot_count) gives the
record of user 0.  The two return statements are the original's: the
out-of-range number is a constant in the first.
Original address: 7:4F98.
*/
struct mutpl_rec* find_user_record(/* the player record of a user          */
                                   int unum) /*   user number */
{
  struct mutpl_rec* rec; /* the record found                     */

  if (unum < 0 || slot_count + 1 <= unum) {
    rec = (struct mutpl_rec*)(player_blocks[(unsigned)0 / player_block_size] +
                              (unsigned)0 % player_block_size *
                                  sizeof(struct mutpl_rec));
  } else {
    rec =
        (struct mutpl_rec*)(player_blocks[(unsigned)unum / player_block_size] +
                            (unsigned)unum % player_block_size *
                                sizeof(struct mutpl_rec));
  }
  return (rec);
}

/*
Credits the account of every player who is in the game (state 2 in +0xD6 of
the player record, the state of a player who is playing) with the amount in
option_val[35] (a word of the module's table option_val).  Called once by the
start-up code of the module, after the other timers are set up.
Original address: 7:5035.
*/
void credit_playing_users(void) /* credit the players in state 2        */
{
  int i; /* user number                          */

  for (i = 0; i < nterms; i++) {
    /* +0xD6 is the state of a player, 2 = in the game */
    if (find_user_record(i)->state == 2) {
      curusr(i);
      dedcrd(option_val[35], 0);
    }
  }
  rtkick(60, credit_playing_users);
}

/*
Brings a dead monster back as an egg.  The death handler calls it for a
monster (a user number above line_count).  The part of the monster's name
before its last dash is its kind: when the monster is of a high level (above
78) the record of that kind in MJWMUTM.DAT is updated, 4 points at +0x52 for
"Satan", and a counter at +0x7A counts the births and gives one point at +0x52
after four of them (the kind grows stronger). Then a room of the
same year is picked at random (first_room_key is the number of rooms of a
year, the room key is the year and the number), the monster's position is read
from its key (three characters for each of the first two position words) and
entered in the year's list of players (remove_from_year_list takes it out
again), the state (+0xD6) becomes -5, an egg, with the countdown (+0x9A) at 2,
and the room is told that dust on the ground forms an egg. monster_hatch_timer
counts the egg down.
Original address: 7:50A1.
*/
void respawn_monster_as_egg(          /* turn a player into an egg            */
                            int unum) /*   user number                        */
{
  struct mutm_rec* mon; /* the monster record, allocated        */
  char* cp;             /* looks for the dash from the end      */
  char xs[4];           /* the three characters of x            */
  char ys[4];           /* the three characters of y            */
  long pos;             /* position of the room record          */
  int i;
  int cnt;               /* how many players are in the year     */
  struct mutpl_rec* plr; /* the player's record                  */
  char name[20];         /* the part of the name before the dash */

  plr = find_user_record(unum);
  remove_from_attack_list(unum);
  dfaSetBlk(monster_file);
  /* +0x2A is the level; a high-level monster teaches its kind */
  if (plr->level > 78) {
    mon = (struct mutm_rec*)alcmem(sizeof(struct mutm_rec));
    cp = plr->key0 + strlen(plr->key0) - 1;
    while (*cp != '\0') {
      if (*cp == '-') {
        *cp = '\0';
        stzcpy(name, plr->key0, 20);
        if (dfaAcqEQ(mon, name, 1)) {
          /* +0x52 grows (the kind's strength) */
          if (sameas(name, "Satan")) {
            mon->level += 4;
          }
          /* +0x7A counts the births of the kind */
          mon->births++;
          if (mon->births > 3 || sameas(name, "Satan")) {
            mon->births = 0;
            mon->level++;
            dfaUpdate(mon);
            free(mon);
            break;
          } else {
            dfaUpdate(mon);
            free(mon);
            break;
          }
        }
      }
      cp--;
    }
  }
  /* pick a room of the monster's year at random */
  dfaSetBlk(room_file);
  dfaGetAbs(NULL, dfaAbs(), 0);
  pos = dfaAbs();
  year_key[0] = plr->year;
  year_key[1] = random_below(first_room_key[year_key[0]]);
  dfaAcqEQ(&room_buf, year_key, 3);
  /* the room key "+00+00+00": three characters for each position */
  xs[0] = room_buf.key0[0];
  xs[1] = room_buf.key0[1];
  xs[2] = room_buf.key0[2];
  xs[3] = 0;
  ys[0] = room_buf.key0[3];
  ys[1] = room_buf.key0[4];
  ys[2] = room_buf.key0[5];
  ys[3] = 0;
  /* the monster goes to that room, in its year (+0x24) */
  plr->x = atol(xs);
  plr->y = atol(ys);
  /* find its place in the year's list and give it the new position */
  cnt = find_year_record(plr->year)->count;
  for (i = 0; i < cnt; i++) {
    if (find_year_record(plr->year)->users[i] == unum) {
      break;
    }
  }
  find_year_record(plr->year)->xs[i] = plr->x;
  find_year_record(plr->year)->ys[i] = plr->y;
  /* the egg: state -5, a countdown of 2 turns in +0x9A */
  dfaAcqAbs(&room_buf, pos, 0);
  plr->state = -5;
  plr->poison = 2;
  show_red_message(DUSTF);
  broadcast_to_room(room_key_text(plr->x, plr->y, plr->year), -1, -1, 0);
}

/*
The timer (every second) that hatches the eggs of respawn_monster_as_egg and
moves the monsters.  Each second it looks at the next slice of a hundred user
numbers counted from nterms, the first number that is not a line (hatch_slice
counts the slices from 1; the last slice ends at slot_count and the count
starts again).  A user in state -5 (an egg) has the countdown (+0x9A) lowered
and at 0 the state becomes -4 and the room is told that an egg is hatching; a
user in state -4 (a hatched monster) is handed to hatch_monster together with
the key of its room, which moves and fights.
Original address: 7:53CA.
*/
void monster_hatch_timer(void) /* timer: hatch eggs, a slice of users  */
{
  struct mutpl_rec* plr; /* the record of the user looked at     */
  int hi;
  int lo;
  int i;
  int wrapped; /* 1 when this was the last slice       */

  /* the user numbers of this slice: a hundred, counted from nterms */
  wrapped = 0;
  lo = (hatch_slice - 1) * 100;
  hi = hatch_slice * 100;
  lo = lo + nterms;
  hi = hi + nterms;
  /* the last slice stops at the highest user number */
  if (slot_count < hi) {
    hi = slot_count;
    lo = hi - 100;
    if (nterms > lo) {
      lo = nterms;
    }
    wrapped = 1;
  }
  for (i = lo; i < hi; i++) {
    plr = find_user_record(i);
    /* an egg: count it down, and hatch it at 0 */
    if (plr->state == -5) {
      plr->poison--;
      if (plr->poison == 0) {
        plr->state = -4;
        show_red_message(HATCHN);
        broadcast_to_room(room_key_text(plr->x, plr->y, plr->year), -1, -1, 0);
      }
    }
    /* a hatched monster takes its turn */
    else if (plr->state == -4) {
      hatch_monster(room_key_text(plr->x, plr->y, plr->year), i);
    }
  }
  /* the next slice next time; after the last one, start again */
  hatch_slice++;
  if (wrapped) {
    hatch_slice = 1;
  }
  rtkick(1, monster_hatch_timer);
}

/*
Reserves the next free place in the list of players of a year (the count
at +0x4B0 of the year record goes up by one) and returns its index, from
0.  The caller fills the place in (the two position words and the user
number, as respawn_monster_as_egg does).
Original address: 7:5518.
*/
int reserve_year_list_slot(          /* add a place to a year's list         */
                           int year) /*   year, 0 to 79                      */
{
  /* +0x4B0 of the year record is the number of entries in its lists */
  find_year_record(year)->count++;
  return (find_year_record(year)->count - 1);
}

/*
Takes a user out of the list of the players of his year (the arrays at
+0x000, +0x190 and +0x320 of the year record, the count at +0x4B0): the
last entry is copied over the user's and the count goes down by one.  A
user who is not in the list changes nothing.
Original address: 7:554B.
*/
void remove_from_year_list(          /* take a user out of the year's list   */
                           int unum) /*   user number                        */
{
  int i;    /* index of the user in the list        */
  int cnt;  /* how many are in the list             */
  int year; /* the year of the player               */

  /* find the user in the year's list of user numbers (+0x320) */
  year = find_user_record(unum)->year;
  cnt = find_year_record(year)->count;
  for (i = 0; i < cnt; i++) {
    if (find_year_record(year)->users[i] == unum) {
      break;
    }
  }
  /* copy the last entry of the three arrays over it */
  if (i != cnt) {
    find_year_record(year)->xs[i] =
        find_year_record(year)->xs[find_year_record(year)->count - 1];
    find_year_record(year)->ys[i] =
        find_year_record(year)->ys[find_year_record(year)->count - 1];
    find_year_record(year)->users[i] =
        find_year_record(year)->users[find_year_record(year)->count - 1];
    find_year_record(year)->count--;
  }
}

/*
Adds a monster to the list of the monsters that are attacking someone
(the array attack_list and its count attack_count), if it is not in it already.
Only user numbers from nterms up (the monsters) are put in the list; the
combat code calls this when it sets the target (+0xDC) of a monster.
Original address: 7:568D.
*/
void add_to_attack_list(          /* add a user to the user list          */
                        int unum) /*   user number                        */
{
  int i;

  /* a monster only; attack_count is the number of entries */
  if (nterms <= unum) {
    for (i = 0; attack_count > i; i++) {
      if (attack_list[i] == unum) {
        return;
      }
    }
    attack_list[attack_count] = unum;
    attack_count++;
  }
}

/*
Takes a user out of the attack list attack_list: the last entry is copied
over his and the count goes down.  Nothing happens when he is not in the
list.
Original address: 7:56F3.
*/
static void remove_from_attack_list(/* take a user out of the user list     */
                                    int unum) /*   user number */
{
  int i;

  for (i = 0; attack_count > i; i++) {
    if (attack_list[i] == unum) {
      attack_list[i] = attack_list[attack_count - 1];
      attack_count--;
      return;
    }
  }
}

/*
Takes a user out of the year's list of players (remove_from_year_list) and
clears the attack list of everyone who was after him (purge_attack_list).
Original address: 7:575E.
*/
static void remove_user_from_lists(/* remove a user from both lists        */
                                   int unum) /*   user number */
{
  remove_from_year_list(unum);
  purge_attack_list(unum);
}

/*
Cleans the attack list attack_list: every monster whose target (+0xDC of the
player record) is the argument, or is -1 (nobody), is taken out; the last
entry is copied over it and the count goes down.  The loop stops at once
when the list becomes empty.
Original address: 7:577F.
*/
void purge_attack_list(            /* clean the user list                  */
                       int target) /*   user number they aim at            */
{
  int i;
  int w; /* the +0xDC word of the user's record  */

  for (i = 0; attack_count > i; i++) {
    /* +0xDC is the target of a monster, -1 for none */
    w = find_user_record(attack_list[i])->opponent;
    if (w == target || w == -1) {
      attack_list[i] = attack_list[attack_count - 1];
      attack_count--;
      i--;
      if (attack_count == 0) {
        return;
      }
    }
  }
}

/*
The timer that fires every few minutes (the minutes are the word option_val[43]
and a random 0 to 19 more, times 60 for the seconds): every player who
is in the game (state 2) gets the check of start_sum_challenge.
Original address: 7:5820.
*/
void challenge_timer(void) /* timer: start the arrivals            */
{
  int i;

  for (i = 0; i < nterms; i++) {
    if (find_user_record(i)->state == 2) {
      start_sum_challenge(i);
    }
  }
  rtkick((option_val[43] + random(20)) * 60, challenge_timer);
}

/*
Starts the check that a player is really there (it works as a guard
against a program playing for him).  The state of the player (+0xD6 of the
record and the substate of the line) becomes 8, two random numbers a and b
from 1 to 9 and a random sign are drawn, the text at +0x126 of the player
record is the result a+b or a-b, the text at +0x130 is the sum itself ("5+3")
and the counter of wrong answers (+0x158) is cleared.  show_sum_question then
draws the sum on the screen; the player has to type "AN" and the result
(check_sum_answer).
Original address: 7:58A2.
*/
static void start_sum_challenge(/* ask a new arrival the sum            */
                                int unum) /*   user number */
{
  int a, b, coin, op;
  struct mutpl_rec* plr;
  int total;

  /* state 8 (the check) for the player and for his line */
  plr = find_user_record(unum);
  plr->state = 8;
  usroff(unum)->substt = 8;
  /* two numbers from 1 to 9 and a sign: a+b or a-b */
  a = random(9) + 1;
  b = random(9) + 1;
  coin = random(2);
  if (coin != 0) {
    total = a + b;
    op = '+';
  } else {
    total = a - b;
    op = '-';
  }
  /* +0x126: the right answer, +0x130: the sum as shown, +0x158: the
     number of wrong answers so far */
  sprintf(plr->sum_answer, "%d", total);
  sprintf(plr->sum_text, "%d%c%d", a, op, b);
  cur_plr->sum_wrong = 0;
  show_sum_question(unum);
}

/*
The handler of the state 8 (the check of start_sum_challenge): the first word
typed must be "AN" and the second one the result in +0x126 of the player
record. A right answer puts the player back to state 2 (playing) and says
"GOOD!"; a player who has just logged on (the word at +0x15A is set) is then
shown to the room as having appeared (message MAPP) and a telepathic blurb
says that he has just arrived into this world.  A wrong answer counts up
+0x158; the third wrong answer puts the line back to substate 1, stores "*" as
the first typed word and runs main_menu_choice (the player is given up; not
examined further); a first wrong answer or the second one, a first word other
than "AN" or fewer than two words show the sum again (show_sum_question).
Original address: 7:59AD.
*/
void check_sum_answer(void) /* answer of a new arrival              */
{
  char buf[256]; /* the telepathic blurb                 */

  /* the answer is "AN" and the result: two words at least */
  if (num_words >= 2) {
    if (!sameas(word_buf, "AN")) {
      show_sum_question(usrnum);
    }
    /* the right result: back to playing */
    else if (sameas(&word_buf[200], cur_plr->sum_answer)) {
      cur_plr->state = 2;
      usrptr->substt = 2;
      num_words = 1;
      prf("\r\r\aGOOD!\r\r");
      look_around();
      /* a player who has just logged on is shown to the room */
      if (cur_plr->just_arrived != 0) {
        show_red_message(MAPP, cur_plr->key0);
        broadcast_to_room(room_key_text(cur_plr->x, cur_plr->y, cur_plr->year),
                          cur_user, -1, 0);
        cur_plr->state = 2;
        setmem(buf, 255, 0);
        sprintf(buf, "%s %s has just arrived into this world",
                class_tab[cur_plr->class_num].title, cur_plr->key0);
        send_telepathic_blurb(buf);
        cur_plr->just_arrived = 0;
      }
    }
    /* a wrong result: three tries, then the player is given up */
    else {
      cur_plr->sum_wrong++;
      if (cur_plr->sum_wrong > 2) {
        usrptr->substt = 1;
        num_words = 1;
        word_buf[0] = '*';
        main_menu_choice();
      } else {
        show_sum_question(cur_user);
      }
    }
  } else {
    show_sum_question(cur_user);
  }
}

/*
Shows a new arrival the sum he has to answer, to prove that a person and not a
script is at the other end of the line.  The sum is the text 'a+b' or 'a-b'
that start_sum_challenge stored in the player's record (the digit at +0x130,
the sign at +0x131, the second digit at +0x132).  The eleven characters
(digits 1 to 9, the plus sign and the minus sign) are drawn as big pictures of
seven lines of ten columns, from the table of strings that the function copies
to its own stack when it starts.  Every picture gets one random character,
from "!" up (33 plus a random number below 90), put in place of its stars, and
a random column of the left margin is cut off (the margin is ten blanks and a
terminator at a random place).  Then the seven lines are printed side by side:
first digit, sign, second digit; after the plus sign the margin is not
printed.  At the end the text asking the player to answer with "AN" and the
result is printed. (sic) The pictures are changed in place in the strings of
the data segment.
Original address: 7:5BA8.
*/
static void show_sum_question(int unum) /* user number of the new arrival */
{
  int i;
  int kind;        /* the sign: '+' or '-'                 */
  int ch;          /* the character that fills the stars   */
  char tmp[6];     /* a digit as text                      */
  char* p;         /* walks over one line of a picture     */
  char margin[10]; /* the left margin of the sum           */
  char* art[11][7] = {
      /* the pictures: 1 to 9, + and -        */
      /* picture 1 */
      {
          "   *     ",
          "  **     ",
          "   *     ",
          "   *     ",
          "   *     ",
          "   *     ",
          "******** ",
      },
      /* picture 2 */
      {
          " *****   ",
          "      *  ",
          "      *  ",
          "  ****   ",
          "*        ",
          "*        ",
          " ******  ",
      },
      /* picture 3 */
      {
          " ******  ",
          "       * ",
          "       * ",
          "    ***  ",
          "       * ",
          "       * ",
          " ******  ",
      },
      /* picture 4 */
      {
          "*    *   ",
          "*    *   ",
          "*    *   ",
          "******** ",
          "     *   ",
          "     *   ",
          "     *   ",
      },
      /* picture 5 */
      {
          " ******  ",
          "*        ",
          "*        ",
          " *****   ",
          "      *  ",
          "      *  ",
          "******   ",
      },
      /* picture 6 */
      {
          "   **     ",
          "  *       ",
          " *        ",
          " * *****  ",
          " *      * ",
          " *      * ",
          "  ******  ",
      },
      /* picture 7 */
      {
          " *******  ",
          "       *  ",
          "      *   ",
          "     *    ",
          "    *     ",
          "    *     ",
          "    *     ",
      },
      /* picture 8 */
      {
          "  ******  ",
          " *      * ",
          " *      * ",
          "  ******  ",
          " *      * ",
          " *      * ",
          "  ******  ",
      },
      /* picture 9 */
      {
          "   *****  ",
          "  *     * ",
          "  *     * ",
          "   ****** ",
          "        * ",
          "       *  ",
          "      *   ",
      },
      /* picture + */
      {
          "     *      ",
          "     *      ",
          "     *      ",
          " ********** ",
          "     *      ",
          "     *      ",
          "     *      ",
      },
      /* picture - */
      {"           ", "           ", "           ", " ********* ",
       "           ", "           ", "           "}};
  int j;

  /* the files of the user are closed, the margin gets a random width */
  btuclo(unum);
  setmem(margin, 10, ' ');
  margin[(long)rand() * 10 / 32768L] = 0;
  /* every picture gets its own random character in place of its stars */
  for (i = 0; i < 11; i++) {
    ch = (long)rand() * 90 / 32768L + 33;
    for (j = 0; j < 7; j++) {
      for (p = art[i][j]; *p != 0; p++) {
        if (*p == '*') {
          *p = ch;
        }
      }
    }
  }
  /* the seven lines: first digit, sign, second digit */
  i = 0;
  do {
    /* the first digit, +0x130 */
    sprintf(tmp, "%c", (unsigned char)find_user_record(unum)->sum_text[0]);
    prf("%s%s", margin, art[atol(tmp) - 1][i]);
    /* the sign of the sum, +0x131 */
    kind = (unsigned char)find_user_record(unum)->sum_text[1];
    if (kind == '+') {
      prf("%s", art[9][i]);
    } else {
      prf("%s%s", margin, art[10][i]);
    }
    /* the second digit, +0x132 */
    sprintf(tmp, "%c", (unsigned char)find_user_record(unum)->sum_text[2]);
    prf("%s%s\r", margin, art[atol(tmp) - 1][i]);
    i++;
  } while (i < 7);
  /* the rule for the answer */
  prf("\r\rPlease answer the above math question. We do this to make sure"
      " that\r");
  prf("you are on the other end of the computer and not a script.\r");
  prf("Answer the question by typing AN answer. For example, for 2+2"
      "\r");
  prf("you would enter       AN 4\r\r");
  outprf(unum);
}
