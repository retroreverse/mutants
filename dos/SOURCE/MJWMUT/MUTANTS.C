/***************************************************************************
 *                                                                         *
 *   MUTANTS.C                                                             *
 *                                                                         *
 *   Mutants!, the main file of the module: the start-up routine, which    *
 *   reads the options of the message file, opens the Btrieve files,       *
 *   builds the tables the game works from (the map of the years, the      *
 *   monster, item and class tables) and registers the module, then the    *
 *   module's routines for logon, hangup, midnight clean-up, account       *
 *   deletion, shut-down and the input state machine, and the commands     *
 *   that belong to the start of a player's turn.                          *
 *                                                                         *
 **************************************************************************/

#include "gcomm.h"
#include "majorbbs.h"
#include "mutants.h"
#include "mjwmutx.h"

STATIC int mutants_logon(void);
STATIC void mutants_hangup(void);
STATIC void mutants_midnight_cleanup(void);
STATIC void mutants_delete_account(char* userid);
STATIC void mutants_shutdown(void);
STATIC int mutants_input(void);
STATIC void show_information_text(void);
STATIC void run_game_command(void);
STATIC void show_whats_new(void);
STATIC void draw_rip_main_menu(void);
STATIC void draw_rip_character_menu(void);

/*
The file's variables, in data-layout order (data segment 10, offsets 0000
to 00F8; the literals of the code start at 00F9).
*/

struct module mutants_module = {
    /* 10:0000  module interface block      */
    "",                       /*   name, from MJWMUT.MDF at init      */
    mutants_logon,            /*   user logon supplemental routine    */
    mutants_input,            /*   input routine if selected          */
    mutants_status_input,     /*   status-input routine (MUTLINK)     */
    NULL,                     /*   "injoth" routine for this module   */
    NULL,                     /*   user logoff supplemental routine   */
    mutants_hangup,           /*   hangup (lost carrier) routine      */
    mutants_midnight_cleanup, /*   midnight cleanup routine           */
    mutants_delete_account,   /*   delete-account routine             */
    mutants_shutdown          /*   finish-up (sys shutdown) routine   */
};

unsigned char index_line[80] = {0}; /* 10:003D  one line of MJWMUT.IXX      */

/*
Message option numbers of the start-up routine, ten rows of five (one
column for each of the five classes; a row is the number of the first
option of one table in the message file).
*/
int class_option[10][5] =
    {/* 10:008D  option numbers              */
     {116, 210, 304, 398, 492}, {126, 220, 314, 408, 502},
     {136, 230, 324, 418, 512}, {146, 240, 334, 428, 522},
     {156, 250, 344, 438, 532}, {166, 260, 354, 448, 542},
     {176, 270, 364, 458, 552}, {186, 280, 374, 468, 562},
     {196, 290, 384, 478, 572}, {206, 300, 394, 488, 582}};

long option_min = -2147483647L; /* 10:00F1  lowest value of a LNGOPT    */
long option_max = 2147483647L;  /* 10:00F5  highest value of a LNGOPT   */

/*
Finds a word the player typed among the command names of the player
command table (cmd_tab, 30 bytes to an entry, cmd_count entries).  A
word longer than two letters may be shortened (SAMETO compares only as many
letters as were typed); a short word must match the name exactly (SAMEAS).
Returns the entry number, or -1 when no command has that name.
Original address: 2:0000.
*/
int find_command_by_name(            /* find a command by its name          */
                         char* word) /*   the word that was typed           */
{
  int i; /* the table entry being tried          */

  for (i = 0; cmd_count > i; i++) {
    if (strlen(word) > 2 && sameto(word, cmd_tab[i].name)) {
      return (i);
    }
    if (sameas(word, cmd_tab[i].name)) {
      return (i);
    }
  }
  return (-1);
}

/*
The start-up routine of the module (the only exported function).  It
registers the module, reads every option of the message file into the
shared tables, opens the seven Btrieve files, loads the monster and item
files into memory, builds the map of the years from MJWMUT.IXX and finally
starts the game's timers.
Original address: 2:0075.
*/
void EXPORT init__mutants(void) /* start the module up                  */
{
  int work;             /* a size, a year or a number           */
  int i;                /* a counter                            */
  FILE* fp;             /* MJWMUT.IXX, the map index            */
  int pos;              /* the year being filled in             */
  int n;                /* a loop counter                       */
  int done;             /* set when the index ran out           */
  int count;            /* how many kind 7 items            */
  int a;                /* x position read from the index       */
  int b;                /* y position read from the index       */
  int g;                /* a class or table number              */
  long key;             /* the key to search the file with      */
  struct mutm_rec mon;  /* the first monster record             */
  struct muti_rec item; /* the first item record                */

  progress_mark = -1;
  stzcpy(mutants_module.descrp, gmdnam("MJWMUT.MDF"), MNMSIZ);
  module_num = register_module(&mutants_module); /* module number */
  usrnum = -1;
  srand((unsigned)time(NULL));
  msg_file = opnmsg("MJWMUTX.MCV");
  setmbk(msg_file);

  /* the options of the message file, in the order of their numbers */
  option_val[0] = numopt(23, 100, 9999);
  *(long*)&option_val[4] = lngopt(25, option_min, option_max);
  *(long*)&option_val[2] = lngopt(26, option_min, option_max);
  option_val[6] = numopt(27, -1000, 1000);
  option_val[7] = numopt(28, -1000, 1000);
  option_val[9] = numopt(24, 0, 50);
  option_val[36] = numopt(43, 0, 32000);
  option_val[10] = 1;
  option_val[11] = numopt(29, 0, 1000);
  option_val[14] = numopt(30, 0, 100);
  *(long*)&option_val[25] = lngopt(34, option_min, option_max);
  *(long*)&option_val[27] = lngopt(36, option_min, option_max);
  option_val[30] = ynopt(35);
  option_val[29] = ynopt(22);
  option_val[37] = 0;
  option_val[32] = numopt(32, 0, 100);
  *(long*)&option_val[33] = lngopt(33, option_min, option_max);
  option_val[35] = numopt(37, -600, 600);
  *(long*)&option_val[38] = lngopt(42, 0L, 1000000L);
  option_val[40] = numopt(44, 0, 1000);
  option_val[41] = numopt(41, 0, 10000);
  option_val[42] = ynopt(45);
  option_val[43] = numopt(46, 1, 1440);
  master_year = numopt(38, 1, 79);
  master_x = numopt(39, -99, 99);
  master_y = numopt(40, -99, 99);
  option_val[13] = numopt(31, 1, 20);
  data_dir = stgopt(21);

  /* the Btrieve files, with their record lengths */
  room_file = open_game_file("MJWMUTR.DAT", 150);
  shop_file = open_game_file("MJWMUTS.DAT", 150);
  player_file = open_game_file("MJWMUTPL.DAT", 348);
  note_file = open_game_file("MJWMUTLO.DAT", 150);
  high_file = open_game_file("MJWMUTHI.DAT", 50);
  start_mutantlink();
  item_file = open_game_file("MJWMUTI.DAT", 50);
  monster_file = open_game_file("MJWMUTM.DAT", 130);

  /* the numbers of players: line_count is the number of lines, slot_count
     the number of lines plus the value of option 23 (100 to 9999, word 0
     of option_val), how many characters the game holds */
  line_count = nterms;
  slot_count = line_count + option_val[0];
  clock_monster = line_count;
  attack_list = alczer(option_val[0] * 2);
  attack_count = 0;
  attack_index = 0;
  attack_wait = 0L;

  /* the player table, in blocks of 188 records of 348 bytes (the most
     that fit in one 64K allocation); player_block_size holds the 188 and
     is read
     by the routine that finds a user's record (find_user_record) */
  player_block_size = 188;
  i = (unsigned)(slot_count + 1) / player_block_size;
  if ((unsigned)(slot_count + 1) % player_block_size) {
    i++;
  }
  player_blocks = alcmem(i * 4);
  for (n = 0; n < i; n++) {
    player_blocks[n] = alczer(player_block_size * 348);
  }

  /* the year table, in blocks of 54 records of 1202 bytes;
     year_block_size holds the 54 (read by find_year_record); 81 is the
     number of years plus one */
  year_block_size = 54;
  i = (unsigned)81 / year_block_size;
  if ((unsigned)81 % year_block_size) {
    i++;
  }
  year_blocks = alcmem(i * 4);
  for (n = 0; n < i; n++) {
    year_blocks[n] = alczer(year_block_size * 1202);
  }
  for (n = 0; n < 80; n++) {
    for (i = 0; i < 200; i++) {
      find_year_record(n)->users[i] = -998;
    }
    find_year_record(n)->count = 0;
  }

  /* the first room key of each year: word n of first_room_key is the second
     segment of key 3 of the first room record of year n (+0x0C) */
  setbtv(room_file);
  for (n = 0; n < 80; n++) {
    year_key[0] = n;
    year_key[1] = 9999;
    getbtv(&room_buf, year_key, 3, 10);
    first_room_key[n] = room_buf.key2;
  }
  for (n = 0; slot_count > n; n++) {
    find_user_record(n)->state = 0;
    find_user_record(n)->screen_step = 0;
  }
  /* a work area of 100 bytes and a word for each line, both cleared */
  map_grids = alcmem(work = (nterms + 1) * 100);
  setmem(map_grids, work, 0);
  bait_list = alcmem(work = (nterms + 1) * 2);
  setmem(bait_list, work, 0);
  setbtv(room_file);
  mutdata_v2bd9 = 0;
  look_ahead = 0;
  option_val[8] = 0;

  /* the monster file, held in memory */
  setbtv(monster_file);
  if (qrybtv(NULL, 0, 63)) {
    gabbtv(&mon, absbtv(), 0);
  } else {
    catastro("NO MONSTERS ON FILE");
  }
  monster_count = (int)mon.key0;
  monster_count++;
  monster_table = alcmem(work = (monster_count + 1) * 130);
  setmem(monster_table, work, 0);
  key = 0L;
  if (qrybtv(&key, 0, 55)) {
    i = 0;
    do {
      gabbtv(&monster_table[i], absbtv(), 0);
      i++;
    } while (qnpbtv(56));
  } else {
    catastro("CANNOT FIND FIRST MONSTER RECORD");
  }

  /* the item file, held in memory */
  setbtv(item_file);
  if (qrybtv(NULL, 0, 63)) {
    gabbtv(&item, absbtv(), 0);
  } else {
    catastro("NO ITEMS ON FILE");
  }
  item_count = (int)item.key0;
  item_count++;
  item_table = alcmem(work = item_count * 50);
  setmem(item_table, work, 0);
  key = 0L;
  if (qrybtv(&key, 0, 55)) {
    i = 0;
    do {
      gabbtv(&item_table[i], absbtv(), 0);
      i++;
    } while (qnpbtv(56));
  } else {
    catastro("CANNOT FIND FIRST ITEM RECORD");
  }

  /* the items of kind 7 (+0x1C), with their condition word (+0x1E):
     the item numbers go to words 0 to 99 of regen_items, the condition
     words to 100 to 199 and the count to word 200 (the kind
     of item a monster carries) */
  count = 0;
  for (i = 0; item_count > i; i++) {
    if (item_table[i].item_type == 7) {
      regen_items[count] = i;
      regen_items[count + 100] = item_table[i].statistic;
      count++;
    }
  }
  regen_items[200] = count;
  hatch_slice = 1;
  start_done = 0;

  /* MJWMUT.IXX, the map index: 80 lines of room positions for each year */
  if ((fp = fopen("MJWMUT.IXX", "rb")) == NULL) {
    catastro("MUTANTS: Cannot find MUTMAP.IXX");
  }
  done = 0;
  for (n = 0; n < 80; n++) {
    map_rows[n].xs = alcmem(300);
    map_rows[n].ys = alcmem(300);
    map_rows[n].count = 0;
    for (;;) {
      if (fgets(index_line, 80, fp) == NULL) {
        done = 1;
        break;
      }
      /* (sic) the first format carries a second NUL, as the
         original's literal pool shows (10:01F9-0200) */
      work = (int)atol(
          spr("%c%c%c\0", index_line[6], index_line[7], index_line[8]));
      if (work != n) {
        break;
      }
      map_rows[n].xs[map_rows[n].count] =
          (int)atol(spr("%c%c%c", index_line[0], index_line[1], index_line[2]));
      map_rows[n].ys[map_rows[n].count] =
          (int)atol(spr("%c%c%c", index_line[3], index_line[4], index_line[5]));
      map_rows[n].count++;
      if (map_rows[n].count > 148) {
        map_rows[n].count--;
      }
    }
    if (done) {
      n = 80;
    }
  }
  fclose(fp);

  /* put a monster in every room of the map */
  pos = master_year;
  for (n = line_count; slot_count > n; n++) {
    work = (int)((long)rand() * map_rows[pos].count / 32768L);
    a = map_rows[pos].xs[work];
    b = map_rows[pos].ys[work];
    work = pos;
    i = reserve_year_list_slot(pos);
    find_year_record(work)->xs[i] = a;
    find_year_record(work)->ys[i] = b;
    find_year_record(work)->users[i] = n;
    hatch_monster(room_key_text(a, b, work), n);
    pos++;
    if (pos > 79) {
      pos = 0;
    }
  }
  for (n = 0; n < 80; n++) {
    galfree(map_rows[n].xs);
    galfree(map_rows[n].ys);
  }

  /* start the game's timers */
  init_rip();
  ion_upkeep_timer();
  user_status_timer();
  item_restock_timer();
  monster_bait_timer();
  credit_playing_users();
  poll_user = -1;
  clock_wait = 0;
  monster_tune_pace();
  start_done = 1;
  if (option_val[42] != 0) {
    challenge_timer();
  }
  rtkick(1, monster_hatch_timer);

  /* the five classes: name, the seven attributes, the bonus */
  for (i = 0; i < 5; i++) {
    stzcpy(class_tab[i].title, getmsg(i + 66), 26);
    class_tab[i].strength = numopt(i * 9 + 71, 1, 1000);
    class_tab[i].intelligence = numopt(i * 9 + 72, 1, 1000);
    class_tab[i].wisdom = numopt(i * 9 + 73, 1, 1000);
    class_tab[i].dexterity = numopt(i * 9 + 74, 1, 1000);
    class_tab[i].constitution = numopt(i * 9 + 75, 1, 1000);
    class_tab[i].charisma = numopt(i * 9 + 76, 1, 1000);
    class_tab[i].hit_points = numopt(i * 9 + 77, 1, 1000);
    class_tab[i].heal_cost = numopt(i * 9 + 78, 1, 32000);
    class_tab[i].ion_use = numopt(i * 9 + 79, 1, 32000);
    if (ynopt(class_option[9][i]) == 0) {
      class_tab[i].steal_level = -1;
    } else {
      class_tab[i].steal_level = numopt(class_option[9][i] + 1, 1, 99);
    }
    class_tab[i].level_kill_exempt = ynopt(class_option[9][i] + 2);
    class_tab[i].resurrect_cost = lngopt(class_option[9][i] + 3, 0L, 10000000L);
  }

  /* the level tables of the five classes, ten levels each */
  for (g = 0; g < 5; g++) {
    for (i = 0; i < 10; i++) {
      level_tab[g].points_needed[i] =
          lngopt(class_option[0][g] + i, 0L, 10000000L);
      level_tab[g].gain[0][i] = numopt(class_option[1][g] + i, 0, 99);
      level_tab[g].gain[1][i] = numopt(class_option[2][g] + i, 0, 99);
      level_tab[g].gain[2][i] = numopt(class_option[3][g] + i, 0, 99);
      level_tab[g].gain[3][i] = numopt(class_option[4][g] + i, 0, 99);
      level_tab[g].gain[4][i] = numopt(class_option[5][g] + i, 0, 99);
      level_tab[g].gain[5][i] = numopt(class_option[6][g] + i, 0, 99);
      level_tab[g].gain[6][i] = numopt(class_option[7][g] + i, 0, 99);
      level_tab[g].gain[7][i] = numopt(class_option[8][g] + i, -1, 99);
    }
  }

  /* the spells */
  for (g = 0; spell_count > g; g++) {
    stzcpy(spell_tab[g].name, getmsg(g * 5 + 586), 30);
    spell_tab[g].memorize_time = numopt(g * 5 + 587, 0, 1000);
    spell_tab[g].cast_cost = lngopt(g * 5 + 588, 0L, 10000000L);
    spell_tab[g].upkeep = lngopt(g * 5 + 589, 0L, 10000000L);
    spell_tab[g].item_needed = numopt(g * 5 + 590, -1, 1000);
  }

  /* the names of the player commands */
  for (g = 0; cmd_count > g; g++) {
    stzcpy(cmd_tab[g].name, getmsg(g + 696), 20);
  }
}

/*
The logon supplemental routine of the module (the lonrou entry of the
module block, called when a user logs on).  When the shown-on-logon flag
of the message file table is set it selects the message file of the
module, prints the logon message with a colour prefix, adds the line
about the newest MutantLink user (show_newest_link_user) when the
registration state opens the MutantLink, and sends the text to the user.
It always turns RIPscrip off for the user and returns 0.
Original address: 2:1316.
*/
STATIC int mutants_logon(void) /* logon routine: greeting              */
{
  /* the flag at +0x3A of the option table says the greeting is wanted */
  if (option_val[29] != 0) {
    setmbk(msg_file);
    prfmsg(LOGON, "\x1B[1;36m");
    if (reg_state & 2) {
      show_newest_link_user();
    }
    outprf(usrnum);
  }
  turn_rip_off();
  return (0);
}

/*
The hangup routine of the module (the huprou entry, called when a user
drops carrier or logs off).  The user of a player who was in the game
(state word +0xD6 equal to 2) is saved: a battle that was still on is
punished, the record is written and the prompt character is reset.  When
the user was the one who runs the polling routine, polling is stopped and
handed to the next user in the game, if any.  The record is then marked
out of the game.
Original address: 2:137B.
*/
STATIC void mutants_hangup(void) /* hangup routine: save the player      */
{
  int i; /* user number                          */

  progress_mark = 30; /* a mode word of the module */
  cur_plr = find_user_record(usrnum);
  /* only a player who is in the game (state 2, +0xD6) needs saving */
  if (cur_plr->state == 2) {
    cur_user = usrnum;
    cur_plr->state = 0;
    /* a word above 0 at +0xD8 means a battle is on */
    if (cur_plr->fight_time > 0 && kilipg == 0) {
      punish_battle_exit();
    }
    save_player_record();
    btupmt(cur_user, 0);
    /* hand the polling routine to the next player in the game */
    if (poll_user == usrnum) {
      stop_polling(usrnum);
      poll_user = -1; /* the user who runs the polling */
      progress_mark = 32;
      for (i = 0; i < nterms; i++) {
        if (usrnum != i && find_user_record(i)->state == 2) {
          poll_user = i;
          begin_polling(i, monster_clock_timer);
          i = nterms;
        }
      }
    }
  }
  cur_plr->state = -1; /* -1: the record is out of the game  */
}

/*
The midnight clean-up routine of the module (the mcurou entry).  It first runs
the daily routine of the demo and game files (daily_demo_and_reset); when that
routine reset the game, nothing more is done.  Otherwise it goes through three
files.  In the shop file (shop_buf) it takes the yearly tax from each shop:
the shops "Village Shop" are given back their stock and money limits, a shop
that is "FOR SALE" is skipped, and any other shop pays its tax out of its
money (+0x80); a shop that cannot pay becomes "FOR SALE", its room (found by
the coordinate text) gets the "POWER OF SALE" note and its owner is told.  In
the player file (spare_plr) a player whose delay counter (+0x98) runs out is
replaced by a new character of the same class and told the old one is buried;
every player gets a high score record (hi_buf) when none exists, and class 4
players have their experience and money (+0x2C, +0x90) copied into it.
Finally each shop's money (+0x80) is added into the high score record of its
owner.
Original address: 2:14C5.
*/
STATIC void mutants_midnight_cleanup(void) /* midnight routine: shops, deaths */
{
  int n;              /* year number, one more than the key   */
  int i;              /* counter                              */
  unsigned long exp;  /* experience copied to the high score  */
  unsigned long bank; /* money copied to the high score       */
  char year[4];       /* the two year digits of a room key    */
  char msg[100];      /* message text                         */
  char name[30];      /* name of the shop's owner             */

  option_val[8] = 1;
  usrnum = -1;
  if (!daily_demo_and_reset()) {
    shocst("Mutants Cleanup", "Mutants Cleanup");
    /* the shops: take the tax or put the shop up for sale */
    setbtv(shop_file);
    if (qrybtv(NULL, 0, 62)) {
      do {
        gabbtv(&shop_buf, absbtv(), 0);
        /* (sic) the name carries a second NUL, as the original's
           literal pool shows (10:0219-0226) */
        if (sameas(shop_buf.key1, "Village Shop\0")) {
          for (i = 0; i < 20; i++) {
            shop_buf.items[i] = -1;
            shop_buf.item_extra[i] = -1;
          }
          /* the village shop never runs short: its money
             (+0x80) and its second sum (+0x8C) are set to
             the maximum */
          shop_buf.safe_riblets = 99999999L;
          shop_buf.security_ions = 9999999L;
          updbtv(&shop_buf);
        }
        /* any other shop pays its tax (+0x84) out of its money
           (+0x80) */
        else if (!sameas(shop_buf.key1, "FOR SALE")) {
          if ((unsigned long)(shop_buf.safe_riblets - shop_buf.tax_rate) > 0) {
            shop_buf.safe_riblets = shop_buf.safe_riblets - shop_buf.tax_rate;
            updbtv(&shop_buf);
          } else {
            /* the shop cannot pay its tax: sell it */
            shop_buf.safe_riblets = 0;
            /* the year of the room: key characters 7, 8 */
            setmem(year, 4, 0);
            usrnum = -1;
            year[0] = room_buf.key0[7];
            year[1] = room_buf.key0[8];
            n = atol(year) + 1;
            strncpy(name, shop_buf.key1, 30);
            strncpy(shop_buf.key1, "FOR SALE", 30);
            setbtv(shop_file);
            updbtv(&shop_buf);
            if (read_room_by_key(shop_buf.key0)) {
              /* the room goes on sale: +0x18 becomes 2
                 and the address text (+0x5E) the sale
                 note, priced at the year number times
                 the sysop's sum (option_val+4) */
              room_buf.sale_state = 2;
              setmem(room_buf.street, 50, 0);
              sprintf(room_buf.street, "POWER OF SALE $ %ld",
                      n * *(long*)&option_val[2]);
              setmem(room_buf.allowed_name, 10, 0);
              save_room_record();
              tell_player_or_store(name,
                                   "One of your stores could not meet "
                                   "its tax commitments.",
                                   0L);
            }
          }
        }
        setbtv(shop_file);
      } while (qnpbtv(56));
    }
    /* the players: a counter that runs out buries the character */
    setbtv(player_file);
    if (qrybtv(NULL, 0, 62)) {
      do {
        gabbtv(&spare_plr, absbtv(), 0);
        /* the counter at +0x98 counts the nights to the burial;
           -1 means the character is not counted */
        if (spare_plr.dead_nights > -1) {
          spare_plr.dead_nights = spare_plr.dead_nights - 1;
          if (spare_plr.dead_nights == 0) {
            build_new_character(spare_plr.class_num);
            updbtv(&spare_plr);
            setmem(msg, 100, 0);
            sprintf(msg,
                    "Your %s has been buried and "
                    "layed to rest.",
                    class_tab[spare_plr.class_num].title);
            tell_player_or_store(spare_plr.key0, msg, 0L);
          } else {
            updbtv(&spare_plr);
          }
        }
        /* a class 0 record (+0x1E) gets a high score record
           when none exists */
        if (spare_plr.class_num == 0) {
          setbtv(high_file);
          if (qrybtv(&spare_plr, 0, 55) == 0) {
            strncpy(hi_buf.key0, spare_plr.key0, 30);
            hi_buf.key1 = 0;
            hi_buf.net_worth = 0;
            hi_buf.disqualified = 0;
            setmem(hi_buf.link_code, 6, 0);
            insbtv(&hi_buf);
          }
          exp = 0;
          bank = 0;
        }
        /* running sums of the experience (+0x2C) and of the
           long at +0x90 over the players (the sums restart at
           a class 0 record) */
        exp = exp + spare_plr.experience;
        bank = bank + spare_plr.riblets;
        if (spare_plr.class_num == 4) {
          setbtv(high_file);
          if (qrybtv(&spare_plr, 0, 55)) {
            gabbtv(&hi_buf, absbtv(), 0);
            hi_buf.key1 = exp;
            hi_buf.net_worth = bank;
            updbtv(&hi_buf);
          }
        }
        setbtv(player_file);
      } while (qnpbtv(56));
    }
    /* the shops again: add each shop's money to its owner's score */
    setbtv(shop_file);
    if (qrybtv(NULL, 0, 62)) {
      do {
        gabbtv(&shop_buf, absbtv(), 0);
        setbtv(high_file);
        if (qrybtv(shop_buf.key1, 0, 55)) {
          gabbtv(&hi_buf, absbtv(), 0);
          hi_buf.net_worth = hi_buf.net_worth + shop_buf.safe_riblets;
          updbtv(&hi_buf);
        }
        setbtv(shop_file);
      } while (qnpbtv(56));
    }
    option_val[8] = 0;
  }
  shocst("Mutants cleanup done!", "Mutants cleanup done!");
}

/*
The delete-account routine of the module (the dlarou entry, called with
the id of the account that is being deleted).  It removes every record
of that account from the files that hold one: the high score file
(lo_buf) and the player file by their name key, the high score file
again by the id, and the shop owner is cleared from the shops the player
owned (the shop's money +0x80 set to 0).
Original address: 2:1B16.
*/
STATIC void
mutants_delete_account(              /* delete-account routine               */
                       char* userid) /*   id of the account being deleted    */
{
  char key[30];         /* the id as a search key               */
  struct mutpl_rec rec; /* a record of the player file          */

  setmem(key, 30, 0);
  strcpy(key, userid);
  /* the LO file */
  setbtv(note_file);
  if (qrybtv(key, 0, 55)) {
    do {
      gabbtv(&lo_buf, absbtv(), 0);
      if (!sameas(key, lo_buf.key0)) {
        break;
      }
      delbtv();
    } while (qnpbtv(56));
  }
  /* the player file */
  setbtv(player_file);
  if (qrybtv(key, 0, 55)) {
    do {
      gabbtv(&rec, absbtv(), 0);
      if (!sameas(key, rec.key0)) {
        break;
      }
      delbtv();
    } while (qnpbtv(56));
  }
  /* the HI file */
  setbtv(high_file);
  if (qrybtv(userid, 0, 55)) {
    do {
      gabbtv(&hi_buf, absbtv(), 0);
      if (!sameas(userid, hi_buf.key0)) {
        break;
      }
      delbtv();
    } while (qnpbtv(56));
  }
  /* the shops the player owned lose their money */
  setbtv(shop_file);
  if (qrybtv(key, 1, 55)) {
    do {
      gabbtv(&shop_buf, absbtv(), 1);
      if (!sameas(key, shop_buf.key1)) {
        break;
      }
      shop_buf.safe_riblets = 0;
      updbtv(&shop_buf);
    } while (qnpbtv(56));
  }
}

/*
The finish-up routine of the module (the finrou entry, called when the
system shuts down).  It closes the Btrieve files and the message file.
The game files are closed only when the start-up reached its last stage
(the stage word option_val[8] is below 2); the two files that the other stage
also uses are always closed.
Original address: 2:1D11.
*/
STATIC void mutants_shutdown(void) /* shut-down routine: close the files   */
{
  if (option_val[8] < 2) {
    clsbtv(player_file);
    clsbtv(room_file);
    clsbtv(shop_file);
    clsbtv(note_file);
    clsbtv(high_file);
    clsbtv(linkhd_file);
    clsbtv(linkus_file);
  }
  clsbtv(monster_file);
  clsbtv(item_file);
  clsmsg(msg_file);
}

/*
The input state machine of the module (the sttrou entry of the module
block): the kernel calls it with the words the user typed.  It first
copies up to twenty of the words into the argument table (word_buf, twenty
rows of 200 bytes, each word in lower case), or one empty word when there
are none, and then branches on the substate of the user.  Substate 0 is
the first menu after the greeting, 1 the same menu again, 2 and 3 the
choice of a character (a number from 1 to 5 plays that character of the
account, "x" leaves, "bury" removes one), 5 to 8 the sysop screen, the
activation prompt and the sum check of the registration area.  The state
word of the player record (+0xD6) is copied back into the substate at the
end.  Returns 1, or 0 when the user leaves the module (the "x" of the
first two menus).
Original address: 2:1E0F.
*/
STATIC int mutants_input(void) /* input routine of the module          */
{
  char name[30];  /* user id used as key of a record     */
  char text[256]; /* the arrival text                    */
  int i;
  int j;

  progress_mark = 33; /* progress marker of the routine      */
  cur_plr = find_user_record(usrnum);
  cur_user = usrnum; /* the user of this call               */
  num_words = margc; /* the number of words typed           */
  if (margc > 0) {
    if (num_words > 20) {
      num_words = 20;
    }
    for (i = 0; i < 20; i++) {
      setmem(&word_buf[i * 200], 200, 0);
    }
    /* every word goes into its own row of 200 bytes, in lower case */
    for (i = 0; i < num_words; i++) {
      for (j = 0; strlen(margv[i]) > j; j++) {
        word_buf[i * 200 + j] = tolower(margv[i][j]);
      }
      word_buf[i * 200 + (int)strlen(margv[i])] = 0;
    }
  } else {
    strncpy(word_buf, "", 1);
  }
  /* the substate of the user says which screen the words answer */
  switch (usrptr->substt) {
    case 0:
      /* first menu after the greeting: the player is in the menu */
      cur_plr->state = 1; /* the state word: in the menu  */
      if (rip_is_on()) {
        draw_rip_main_menu();
      } else {
        send_game_message(usrnum, WELCOME, version_text);
      }
      main_menu_choice();
      usrptr->substt = cur_plr->state;
      if (toupper(margv[0][0]) == 'X') {
        send_rip_reset_windows();
        send_rip_kill_fields();
        return (0);
      }
      break;
    case 1:
      /* the same menu again */
      main_menu_choice();
      usrptr->substt = cur_plr->state;
      if (toupper(margv[0][0]) == 'X') {
        send_rip_reset_windows();
        return (0);
      }
      break;
    case 2:
      /* in the game: run the command; when the state word says the
         player is back at the character list (3), show the list */
      if (find_user_record(usrnum)->state != 3) {
        run_game_command();
      }
      progress_mark = 34;
      if (find_user_record(usrnum)->state == 3) {
        draw_rip_character_menu();
        list_account_players();
      }
      progress_mark = 35;
      usrptr->substt = find_user_record(usrnum)->state;
      break;
    case 3:
      /* choice of a character: "x" back to the menu, "bury", a number */
      if (sameas(margv[0], "x")) {
        btupmt(usrnum, 0);
        if (rip_is_on()) {
          draw_rip_main_menu();
        }
        send_game_message(cur_user, PROMPTW);
        cur_plr->state = 1;
      } else if (sameas(margv[0], "BURY")) {
        bury_character();
      } else if ((int)atol(margv[0]) < 1 || (int)atol(margv[0]) > 5) {
        if (margv[0][0] == '?') {
          list_account_players();
        } else {
          send_game_message(usrnum, CLASEL);
        }
      } else {
        /* find the record of the account and step to the chosen
           character of it */
        setmem(name, 30, 0);
        strcpy(name, uacoff(usrnum));
        setbtv(player_file);
        if (qrybtv(name, 0, 55)) {
          i = 0;
          do {
            i++;
            gabbtv(cur_plr, absbtv(), 0);
            if (!anpbtv(0, 6)) {
              break;
            }
          } while ((int)atol(margv[0]) > i);
        }
        num_words = 1;
        /* +0x98 is -1 for a character that may be played now */
        if (cur_plr->dead_nights == -1) {
          /* start the character: tables, map, notes, polling */
          resetrip_command();
          btupmt(usrnum, 62);
          start_player_session();
          init_user_map_grid();
          prfmsg(STARTR);
          outprf(usrnum);
          deliver_stored_notes();
          if (poll_user == -1) {
            begin_polling(usrnum, monster_clock_timer);
            poll_user = usrnum;
          }
          if (rip_on_for_user[usrnum] == 0) {
            prf("\r!!!\rType RIP ON to enter RIP GRAPHICS MODE! "
                "(RIPTERM REQUIRED)\r\r");
          }
          /* show the place and tell the room about the arrival */
          look_around();
          show_red_message(MAPP, cur_plr);
          broadcast_to_room(
              room_key_text(cur_plr->x, cur_plr->y, cur_plr->year), cur_user,
              -1, 0);
          cur_plr->state = 2;
          setmem(text, 255, 0);
          sprintf(text, "%s %s has just arrived into this world",
                  class_tab[cur_plr->class_num].title, cur_plr);
          send_telepathic_blurb(text);
          cur_plr->just_arrived = 0;
        } else {
          send_game_message(cur_user, HRESS);
          list_account_players();
          cur_plr->state = 3;
        }
      }
      break;
    case 5:
      /* the sysop screen and the registration prompts */
      mutantlink_dial_menu();
      break;
    case 6:
      modem_result_input();
      break;
    case 7:
      empty_input_state();
      break;
    case 8:
      check_sum_answer();
      break;
  }
  /* hand the state word of the record back as the substate */
  usrptr->substt = cur_plr->state;
  return (1);
}

/*
The first menu of the module, called for the substates 0 and 1 (the
choice is the first letter of the first word, in upper case): P plays
(only when the registration state allows play; otherwise the demo-ended
notice is shown), I shows the information text, H the high scores, W the
news, S the sysop screen (only for the first registered key), X leaves
the module and "?" shows the menu again.  Registration area: the tests of
the registration state and the demo-ended message are written as the
original has them.
Original address: 2:24A4.
*/
void main_menu_choice(void) /* first menu                           */
{
  char name[30]; /* user id used as key of a record     */

  setmbk(msg_file);
  switch (toupper(word_buf[0])) {
    case 'P':
      /* play: the characters of the account (needs a registration
         that allows play) */
      cur_plr->sum_wrong = 0;
      if (reg_state & 1) {
        /* look the account up and list its characters */
        setmem(name, 30, 0);
        strcpy(name, uacoff(usrnum));
        setbtv(player_file);
        if (!qrybtv(name, 0, 55)) {
          create_account_characters();
        }
        draw_rip_character_menu();
        list_account_players();
        cur_plr->state = 3;
      } else {
        /* demo over: tell the user to ask the sysop to register */
        prf("Sorry,this demo has expired!\r");
        prf("Please tell your SYSOP how much you enjoy MUTANTS!\r");
        prf("and ask him/her to register this great game!\r");
        outprf(usrnum);
      }
      break;
    case 'I':
      show_information_text();
      break;
    case 'H':
      show_high_scores();
      break;
    case 'W':
      show_whats_new();
      break;
    case 'S':
      /* sysop screen, only for the first registered key */
      if (reg_state & 2) {
        show_link_menu();
        cur_plr->state = 5;
        cur_plr->screen_step = 0;
      } else {
        prf("Sorry,this option is not available at the moment.\r");
        outprf(usrnum);
      }
      break;
    case 'X':
      /* leave the module */
      prfmsg(ENDR);
      outprf(usrnum);
      btupmt(usrnum, 0);
      cur_plr->state = 0;
      usrptr->substt = 0;
      break;
    case '?':
      /* show the menu text, then the prompt of the default */
      send_game_message(usrnum, WELCOME, version_text);
    default:
      send_game_message(usrnum, PROMPTW);
  }
  /* the state word of the record becomes the substate again */
  usrptr->substt = cur_plr->state;
}

/*
The information text of the first menu: two messages of the message
file, sent to the user.
Original address: 2:26DE.
*/
STATIC void show_information_text(void) /* information text */
{
  prfmsg(INFO);
  prfmsg(INFO2);
  outprf(usrnum);
}

/*
The command line of a player in the game (substate 2): the words typed
are kept in the argument table, the first word is looked up in the
command table (cmd_tab), and the routine of the command runs when the
player may use it (a command that needs the key 2 is refused to a user
without it when its first flag is 1, and a dead player is told so).  An
unknown word is answered with its "-ing" form; the player's own record
keeps the last three words typed (+0xE8, three rows of 20 characters)
and their number (+0x124), and the word "last" brings them back.  After
the command the monitor of the user runs when the player is in the game,
and a demonstration copy stops the player at a score ceiling.
Registration area: the test of the registration state and the ceiling are
written as the original has them.
Original address: 2:2708.
*/
STATIC void run_game_command(void) /* command line of the game             */
{
  struct mutcmd_user* cmd; /* the command found                   */
  int idx;                 /* its number in the table             */
  int n;                   /* number of words kept, 3 at most     */
  int i;

  n = num_words;
  if (n > 3) {
    n = 3;
  }
  if (sameas(word_buf, "last") == 0) {
    /* keep the words typed in the record of the player */
    for (i = 0; i < n; i++) {
      strncpy(cur_plr->last_args[i], &word_buf[i * 200], 20);
      cur_plr->last_args[i][19] = 0;
      cur_plr->last_argc = num_words;
    }
    for (i = n; i < 3; i++) {
      setmem(cur_plr->last_args[i], 20, 0);
    }
  } else {
    /* "last": bring the words of the last command back */
    for (i = 0; i < 3; i++) {
      strncpy(&word_buf[i * 200], cur_plr->last_args[i], 20);
      word_buf[i * 200 + 19] = 0;
      num_words = cur_plr->last_argc;
    }
  }
  if ((idx = find_command_by_name(word_buf)) > -1) {
    cmd = &cmd_tab[idx];
    cmd_help_msg = cmd->help_msg; /* the help message of the command */
    setmbk(msg_file);
    if (!hasmkey(2) && cmd->needs_key == 1) {
      send_game_message(cur_user, ONLYLIVE);
    } else if (cur_plr->hit_points < 1) {
      prf("\r***\rHey! You're dead!\r\r");
      outprf(usrnum);
    } else {
      read_room_by_key(room_key_text(cur_plr->x, cur_plr->y, cur_plr->year));
      (*cmd->routine)();
    }
  } else {
    if (num_words == 1) {
      /* tell the player and the room the "-ing" form of the word */
      send_game_message(cur_user, ACTION, ing_form_of_word(word_buf));
      show_red_message(ACTION2, cur_plr, ing_form_of_word(word_buf));
      broadcast_to_room(room_key_text(cur_plr->x, cur_plr->y, cur_plr->year),
                        cur_user, -1, 0);
    } else {
      send_game_message(cur_user, HELPPR);
    }
  }
  progress_mark = 36;
  if (num_words > 0 && find_user_record(usrnum)->state == 2) {
    cur_user = usrnum;
    run_user_monsters(cur_user);
  }
  cur_user = usrnum;
  progress_mark = 37;
  cur_plr = find_user_record(usrnum);
  /* demo ceiling: a demonstration copy stops the player at the ceiling */
  if (!(reg_state & 4) && cur_plr->experience > 400000L) {
    prf("Whoops! Since this is only a demo,you can only have\r");
    prf("a maximum of 400000 points! Please ask your SYSOP to\r");
    prf("register this great game,so that you'd be able to get\r");
    prf("the full benifits of the real MUTANTS!\r");
    outprf(usrnum);
    cur_plr->experience = 400000L;
  }
  prf("%s", "\x1B[1;37m");
  outprf(usrnum);
}

/*
Shows the "what's new" text of the module (message WHATSNEW) to the user of
the call.
Original address: 2:2B1C.
*/
STATIC void show_whats_new(void) {
  setmbk(msg_file);
  prfmsg(WHATSNEW);
  outprf(usrnum);
}

/*
Draws the first menu of the module for a user whose terminal speaks RIP
(Remote Imaging Protocol): the title bar with the name and the copyright
line of the game, and six buttons, each sending a letter and a return to
the input routine (P play, I information, H high scores, S the MutantLink
screen, W what's new, X exit).
Original address: 2:2B54.
*/
STATIC void draw_rip_main_menu(void) {
  /* start with a blank line, then clear the old RIP windows and fields */
  prf("\r");
  outprf(usrnum);
  send_rip_reset_windows();
  send_rip_kill_fields();
  /* the text window and the bar behind the menu */
  send_rip_text_window(2, 1, 83, 24, 1);
  send_rip_bar(0, 0, 625, 220);
  send_rip_color(7);
  /* an empty button as the frame of the menu box */
  send_rip_button_style(1, 7);
  send_rip_button(3, 230, 625, 320, "", "");
  /* the title and the copyright line */
  send_rip_move(320, 230);
  send_rip_font_style(3, 0, 4);
  send_rip_color(4);
  send_rip_text("Mutants! V3.10a");
  send_rip_font_style(3, 0, 2);
  send_rip_move(320, 270);
  send_rip_text("(C) 1991-94 Majorware Inc.");
  /* the six menu buttons, each sending its letter and a return */
  send_rip_button_style(0, 8);
  send_rip_button(10, 240, 0, 0, "Play Mutants!", "P^M");
  send_rip_button(10, 265, 0, 0, "Information", "I^M");
  send_rip_button(10, 290, 0, 0, "High Scores", "H^M");
  send_rip_button(140, 240, 0, 0, "MutantLink", "S^M");
  send_rip_button(140, 265, 0, 0, "Whats new?", "W^M");
  send_rip_button(140, 290, 0, 0, "Exit", "X^M");
}

/*
Draws the game screen for a RIP user: the buttons for the commands of the
game (inventory, items, who is around, stat, get, point, combat, wield,
heal, look, travel, convert, the four directions and a repeat of the last
command), a keypad of the digits 1 to 9 and 0 with a return key, the
direction keys N, W, E, S and the three buttons RESETRIP, X (exit) and
RIP OFF.  It ends by asking the terminal for its fields ("$SMF$") and
clears the list of menu buttons.
Original address: 2:2CD2.
*/
void resetrip_command(void) {
  /* clear the screen and the old fields, then the picture frame */
  prf("\r");
  outprf(usrnum);
  send_rip_reset_windows();
  send_rip_kill_fields();
  send_rip_text_window(2, 1, 70, 24, 1);
  send_rip_bar(0, 0, 505, 220);
  send_rip_color(7);
  send_rip_button_style(1, 7);
  send_rip_button(3, 230, 625, 320, "", "");
  /* the commands of the game, four columns of four buttons; a command
     that needs an argument has no return in its text */
  send_rip_button_style(0, 8);
  send_rip_button(5, 235, 0, 0, "Inventory", "INV^M");
  send_rip_button(5, 255, 0, 0, "Items", "ITE^M");
  send_rip_button(5, 275, 0, 0, "Who's Around", "WHO^M");
  send_rip_button(5, 295, 0, 0, "Stat", "STA^M");
  send_rip_button(125, 235, 0, 0, "Get Item", "GET ");
  send_rip_button(125, 255, 0, 0, "Point Staff", "POINT ");
  send_rip_button(125, 275, 0, 0, "Combat", "COMBAT ");
  send_rip_button(125, 295, 0, 0, "Wield Item", "WIELD ");
  send_rip_button(245, 235, 0, 0, "Heal Yourself", "HEAL^M");
  send_rip_button(245, 255, 0, 0, "Look", "LOOK^M");
  send_rip_button(245, 275, 0, 0, "Travel", "TRAVEL ");
  send_rip_button(245, 295, 0, 0, "Convert", "CONVERT ");
  send_rip_button(365, 235, 0, 0, "EAST", "EAST ");
  send_rip_button(365, 255, 0, 0, "NORTH", "NORTH ");
  send_rip_button(365, 275, 0, 0, "SOUTH", "SOUTH ");
  send_rip_button(365, 295, 0, 0, "WEST", "WEST ");
  send_rip_button(510, 200, 0, 0, "REPEAT CMD", "LAST^M");
  /* the keypad: digits, a return key (label E) on both sides of the 0 */
  send_rip_button_style(2, 7);
  send_rip_button(490, 238, 0, 0, "1", "1");
  send_rip_button(510, 238, 0, 0, "2", "2");
  send_rip_button(530, 238, 0, 0, "3", "3");
  send_rip_button(490, 258, 0, 0, "4", "4");
  send_rip_button(510, 258, 0, 0, "5", "5");
  send_rip_button(530, 258, 0, 0, "6", "6");
  send_rip_button(490, 278, 0, 0, "7", "7");
  send_rip_button(510, 278, 0, 0, "8", "8");
  send_rip_button(530, 278, 0, 0, "9", "9");
  send_rip_button(490, 298, 0, 0, "E", "^M");
  send_rip_button(510, 298, 0, 0, "0", "0");
  send_rip_button(530, 298, 0, 0, "E", "^M");
  /* the direction letters */
  send_rip_button(575, 238, 0, 0, "N", "N^M");
  send_rip_button(555, 258, 0, 0, "W", "W^M");
  send_rip_button(595, 258, 0, 0, "E", "E^M");
  send_rip_button(575, 278, 0, 0, "S", "S^M");
  /* redraw the screen, leave the game, switch RIP off */
  send_rip_button_style(2, 4);
  send_rip_button(610, 305, 0, 0, "R", "RESETRIP^M");
  send_rip_button(590, 305, 0, 0, "X", "X^M");
  send_rip_button(570, 305, 0, 0, "O", "RIP OFF^M");
  /* ask the terminal for its fields and drop the text menu buttons */
  send_rip_button_style(0, 8);
  send_rip_query("$SMF$");
  clear_menu_buttons();
  blank_menu_buttons();
}

/*
Shows the user the last command the user typed ("REPEAT COMMAND: " and
the first three words of the argument table, +0xE8 of the player record)
and tells the other players in the room (the room is given by the three
position words, +0x20, +0x22 and +0x24).
Original address: 2:3139.
*/
STATIC void echo_repeat_command(void) {
  int i;

  prf("REPEAT COMMAND: ");
  for (i = 0; i < 3; i++) {
    prf("%s ", cur_plr->last_args[i]);
  }
  prf("\r");
  broadcast_to_room(room_key_text(cur_plr->x, cur_plr->y, cur_plr->year),
                    cur_user, -1, 0);
}

/*
Draws the screen for choosing a character of the account for a RIP user:
"Select" with the five characters (Thief, Priest, Wizard, Warrior, Mage;
a button sends the number 1 to 5), "Redisplay", "Bury" with a button for
each character (bury n) and Exit.
Original address: 2:31D4.
*/
STATIC void draw_rip_character_menu(void) {
  /* clear the old RIP windows and fields, open the text window and the
     bar */
  send_rip_reset_windows();
  send_rip_kill_fields();
  send_rip_text_window(2, 1, 70, 24, 1);
  send_rip_bar(0, 0, 505, 220);
  /* an empty button as the frame of the menu box */
  send_rip_button_style(1, 7);
  send_rip_button(3, 230, 625, 320, "", "");
  /* the headings of the two columns */
  send_rip_move(13, 235);
  send_rip_font_style(0, 0, 0);
  send_rip_color(4);
  send_rip_text("Select");
  send_rip_move(283, 235);
  send_rip_text("Bury");
  /* one button for each of the five characters and one to redisplay the
     list */
  send_rip_button_style(0, 8);
  send_rip_button(10, 250, 0, 0, "Thief", "1^M");
  send_rip_button(10, 272, 0, 0, "Priest", "2^M");
  send_rip_button(10, 294, 0, 0, "Wizard", "3^M");
  send_rip_button(130, 250, 0, 0, "Warrior", "4^M");
  send_rip_button(130, 272, 0, 0, "Mage", "5^M");
  send_rip_button(130, 294, 0, 0, "Redisplay", "?^M");
  /* the buttons that bury a character, and the exit button */
  send_rip_button(280, 250, 0, 0, "Bury Thief", "bury 1^M?^M");
  send_rip_button(280, 272, 0, 0, "Bury Priest", "bury 2^M?^M");
  send_rip_button(280, 294, 0, 0, "Bury Wizard", "bury 3^M?^M");
  send_rip_button(400, 250, 0, 0, "Bury Warrior", "bury 4^M?^M");
  send_rip_button(400, 272, 0, 0, "Bury Mage", "bury 5^M");
  send_rip_button(400, 294, 0, 0, "Exit", "X^M");
}

/*
The command RIP typed with a second word: "rip n" (switch RIP on and draw
the game screen) or "rip f" (leave RIP and tell the user to type RIP ON to
return).  Any other word, or no word, goes to the game's own command
handler.
Original address: 2:33BB.
*/
void rip_command(void) {
  /* only a real terminal user can use RIP */
  if (cur_user <= nterms - 1) {
    /* a second word chooses RIP on (n) or RIP off (f) */
    if (margc >= 2) {
      if (cur_user < nterms) {
        switch (toupper(margv[1][1])) {
          /* "rip n": switch RIP on and draw the game screen */
          case 'N':
            rip_on_for_user[cur_user] = 1;
            resetrip_command();
            break;
          /* "rip f": leave RIP mode and tell the user how to
             return */
          case 'F':
            send_rip_reset_windows();
            prf("Type RIP ON to return to RIP MODE.\r");
            outprf(usrnum);
            rip_on_for_user[cur_user] = 0;
            break;
          /* any other word goes to the general help */
          default:
            show_help();
            break;
        }
      }
    } else {
      show_help();
    }
  }
}

/*
Opens one of the Btrieve files of the game: the file name is put after the
data directory (data_dir) with a backslash, and the file is opened with the
record length given.
Original address: 2:3484.
*/
BTVFILE* open_game_file(            /* open one Btrieve file of the game    */
                        char* name, /*   file name without the directory    */
                        int reclen) /*   record length given to the open    */
{
  char path[100]; /* data directory, backslash and name   */

  sprintf(path, "%s\\%s", data_dir, name);
  return (opnbtv(path, reclen));
}
