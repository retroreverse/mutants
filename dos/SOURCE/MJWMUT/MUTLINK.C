/***************************************************************************
 *                                                                         *
 *   MUTLINK.C                                                             *
 *                                                                         *
 *   Mutants!, MutantLink: the part of the game that links one system to   *
 *   others through GSBL channels and the files MJWLNKHD.DAT and           *
 *   MJWLNKUS.DAT; the sysop editor for the link and game options; the     *
 *   activation-code and demo check that runs when the module starts, the  *
 *   daily routine that counts the demo days and resets the game files,    *
 *   and the autodialer switch kept in the demo record of the BBSGEN file. *
 *                                                                         *
 **************************************************************************/

#include "gcomm.h"
#include "majorbbs.h"
#include "mutants.h"
#include "mjwmutx.h"

STATIC char* yymmdd_to_text(long date);
STATIC char* link_header_text(void);
STATIC char* split_link_user(char* name, int part);
STATIC int copy_file(char* from, char* to);
STATIC int read_own_header_number(void);
STATIC void check_registration_and_demo(void);
STATIC int toggle_autodial_flag(void);
STATIC int read_autodial_flag(void);
STATIC int start_dialout(void);
STATIC void clear_dialout_state(void);
STATIC char dialout_char_input(int chan, int c);
STATIC void start_connect_script(void);
STATIC int line_is_free_modem(int unum);
STATIC int link_line_checksum_ok(void);
STATIC void start_hub_list(void);
STATIC void start_link_user_list(void);
STATIC void start_score_list(void);
STATIC int handle_link_command(int unum);
STATIC int handle_caller_reply(int unum);
STATIC void show_link_status(char* text);
STATIC void split_line_into_fields(char* text, char sep);
STATIC void end_link_and_reset_line(void);
STATIC void drop_link_in_progress(void);
STATIC void list_hub_headers(void);
STATIC void list_link_scores(void);
STATIC void list_hub_dates(void);
STATIC void link_line_poll(void);
STATIC void send_link_line(char* text, int chan, int clear);
STATIC void hang_up_link_lines(void);
STATIC void resend_link_line(void);
STATIC void send_script_line(void);
STATIC void send_terminal_type(void);
STATIC void send_logon_answer(void);
STATIC void auto_dial_poll(void);
STATIC void create_mutantlink_account(void);
STATIC int code_check_number(char* code);
STATIC void count_down_connect_wait(void);
STATIC void read_link_options(void);
STATIC void zap_own_header_record(void);

/*
The file's variables, in data-layout order (data segment 11, offsets 0000 to
0E72; the literals of the code start at 0E73).  First the initialised data
in source order: two tables of text pointers, then the function statics and
the initial copies of two automatic arrays where their functions stand in
the file.  The variables without an initialiser follow in REVERSE address
order (BC 3.1 allocates them last-declared first); the texts of the two
tables are the first literals, which is why the code literals start at 0E73.
*/

/*
The sysop editor's settings prompts.  Nothing in the module reads this table
(left-over data).  The six bytes behind the first pointer (11:0004)
hold a text copied there by set_linked_game_options; behind the other pointers
they are zero and never used, so their meaning is unknown.
*/
struct mutlink_prompt {
  char* text;          /*   +0x00  prompt text */
  char header_copy[6]; /* copy of the link header text           */
};

struct mutlink_prompt option_prompts[9] =
    {/* 11:0000 */
     {"Enter new reset bit"},
     {"Maximum Monsters allowed"},
     {"TAX amount per store"},
     {"Selling value of new stores"},
     {"Default stores mark up"},
     {"Default stores mark down"},
     {"Wieght player can have per strength point"},
     {"Monster aggression"},
     {"Maximum year a player can travel too"}};

/*
Texts of the MutantLink log lines ("MUTANTLINK: %s"): end_link_and_reset_line
and drop_link_in_progress pick one by the step number (link_step), and one
routine uses entry 5 directly.  Twenty-four texts; two of the entries are the
same text.
*/
char* step_texts[24] = {/* 11:005A */
                        "Unable to connect",
                        "Failed ID password",
                        "Failed reset code",
                        "Incomplete link",
                        "Successful",
                        "Maximum dialing attempts",
                        "Illegal system ID",
                        "HUB not authorized",
                        "This link zapped!",
                        "HUB not reset",
                        "Reset code issued",
                        "Failed reset code",
                        "Caller is zapped",
                        "Link zapped!",
                        "Illegal system",
                        "Reset code received",
                        "ZAPPED, Not authorized",
                        "HUB is zapped",
                        "Call end normally",
                        "Can't link until cleanup",
                        "VIOLATION: Link Zapped!",
                        "Caller - link in progress",
                        "Time-Out",
                        "Update required!"};

/* Variables without an initialiser, highest address first. */

/* Far pointer, high word 11:0E71 (3:17B5, 3:2884, 3:2968), low word script_fp
   (3:17B9, 3:2888, 3:296C): the file opened by start_connect_script (the
   file named by option 64). */
FILE* script_fp; /* 11:0E6F */

/* BBS name. Text of option 50 (20 characters). */
char node_name[21]; /* 11:0E5A */

/* Area code. Text of option 51 (4 bytes). */
char node_area[4]; /* 11:0E56 */

/* Telephone number. Text of option 52 (10 characters). */
char node_phone[10]; /* 11:0E4C */

/* City. Text of option 53 (17 characters). */
char node_city[18]; /* 11:0E3A */

/* State or province. Text of option 54 (5 characters). */
char node_state[6]; /* 11:0E34 */

/* Show other BBS numbers. Yes/no option 65 (ynopt). */
int show_numbers; /* 11:0E32 */

/*
Other dial-out prefix. Text pointer: option 57 as returned by stgopt
(3:4BC4).
*/
char* dial_other; /* 11:0E2E */

/*
Hayes dial-out prefix. Text pointer: option 56 as returned by stgopt
(3:4BB5).
*/
char* dial_hayes; /* 11:0E2A */

/*
The number of the log-on answer send_logon_answer sends next (0 to 2, the
three tries). Used at 3:145D, 3:4348, 3:435F.
*/
int answer_step; /* 11:0E28 */

/*
Seconds left of the connect wait, shown on the status line: set from
connect_secs by start_dialout, counted down by count_down_connect_wait.
Used at 3:0CFC, 3:0E96, 3:1641.
*/
int connect_left; /* 11:0E26 */

/*
The 50-byte status line text that count_down_connect_wait shows with the
seconds left. Used at 3:0E7F, 3:1627, 3:16A6, 3:4413, 3:4A09.
*/
char status_text[50]; /* 11:0DF4 */

/*
Set to 1 when the modem reports CONNECT or the script starts, cleared
when the script ends or a dial-out starts. (3:0E62 sets it to 1, 3:13F1
tests it).
*/
int line_up; /* 11:0DF2 */

/*
A line number (-1 when none): dialout_char_input sends a character to it with
chiout and looks up its record with find_user_record.
*/
int line_unum; /* 11:0DF0 */

/*
How many log-on answers were sent after the connect; the third hangs the
line up. Used at 3:149F, 3:1B89, 3:1B8D.
*/
int answer_tries; /* 11:0DEE */

/* Class of the MutantLink user id. Text of option 49 (15 bytes). */
char link_class[15]; /* 11:0DDF */

/*
Records sent in one call of the link command; at most 49 records are sent
per call. Used at 3:30DF, 3:339D, 3:33A1.
*/
int record_count; /* 11:0DDD */

/*
Set to 1 when the player dials without the script (the dial menu);
start_connect_script opens the script only when it is 0. (3:12FD sets it to 1,
3:1463 clears it).
*/
int skip_script; /* 11:0DDB */

/* Script file name. Text of option 64 (20 bytes). */
char script_name[20]; /* 11:0DC7 */

/*
Set to 1 while the script file is open; end_link_and_reset_line closes
the file only then. Used at 3:14A5, 3:17D9, 3:1B77.
*/
int script_open; /* 11:0DC5 */

/*
Polls counted after the connect; at the script step the log-on answer is
sent after 2, at other steps the call is hung up after 12. Used at
3:1499, 3:1B65, 3:1B70.
*/
int poll_count; /* 11:0DC3 */

/*
Seconds waited at the dial step; the call is hung up when this reaches
connect_secs. Used at 3:1493, 3:1B51, 3:1B57.
*/
int connect_wait; /* 11:0DC1 */

/* Seconds to wait for CONNECT. Numeric option 63 (numopt, 30 to 300). */
int connect_secs; /* 11:0DBF */

/* Tries if link incomplete. Numeric option 62 (numopt, 0 to 99). */
int tries_link; /* 11:0DBD */

/* Tries if cannot logon. Numeric option 61 (numopt, 0 to 99). */
int tries_logon; /* 11:0DBB */

/*
Dial-out tries made so far; compared with tries_logon or tries_link by
end_link_and_reset_line. Used at 3:1689, 3:4162, 3:4166.
*/
int dial_tries; /* 11:0DB9 */

/*
State of the automatic dial-out: 0 not run, 99 waiting for the retry
decision, 1 done. Used at 3:1683, 3:2066, 3:20CE.
*/
int dial_state; /* 11:0DB7 */

/* Hour to auto dial, -1 off. Numeric option 60 (numopt, -1 to 23). */
int dial_hour; /* 11:0DB5 */

/* Last channel to dial out. Hexadecimal option 59 (hexopt, 1 to 255). */
int last_channel; /* 11:0DB3 */

/* First channel to dial out. Hexadecimal option 58 (hexopt, 1 to 255). */
int first_channel; /* 11:0DB1 */

/*
The number being dialled (30 bytes); auto_dial_poll copies option 55 into
it. Used at 3:106A, 3:1090, 3:12E3, 3:1527.
*/
char dial_number[30]; /* 11:0D93 */

/* Text of option 55. Text of option 55 (30 bytes). */
char number_to_dial[30]; /* 11:0D75 */

/*
One-line description of the hub built by read_link_options with sprintf from
the options 50, 53, 54, 51 and 52 ("%-20s %-17s %-5s (%-3s) %s"); 3:4B16
stores a 0 at index 358 of it, which is a byte of a text literal (sic).
*/
char hub_line[65]; /* 11:0D34 */

/*
Step number: 0 to 3 index the texts in step_texts and a switch in
end_link_and_reset_line and drop_link_in_progress; 3:1721 also sets it to 23.
*/
int dial_step; /* 11:0D32 */

/*
Wait rounds counted by the resend timer; after four the line is hung up.
Used at 3:1487, 3:18D5, 3:19D1.
*/
int resend_rounds; /* 11:0D30 */

/*
Calls of the resend timer counted; every fifth call is one wait round.
Used at 3:1481, 3:18CF, 3:19CB.
*/
int resend_ticks; /* 11:0D2E */

/* Index of the next free byte of the line at line_buf (dialout_char_input). */
int line_len; /* 11:0D2C */

/*
Text buffer of 255 bytes, used through its address (3:1850, 3:1D00, 3:3E71).
*/
char last_sent[255]; /* 11:0C2D */

/*
Line collected by dialout_char_input one character at a time (index line_len,
at most 253 characters; cleared with a 255-byte fill); link_line_checksum_ok
scans it.
*/
char line_buf[255]; /* 11:0B2E */

/*
Mode of the channel handler dialout_char_input: 0 sends a character on, 1
collects a line.
*/
int line_mode; /* 11:0B2C */

/*
GSBL channel number, -1 when none: the argument of btuinj, btuclo, btucli,
btuchi and chiout.
*/
int link_channel; /* 11:0B2A */

/*
State word, 0, 1 or 2 (mutants_status_input, start_dialout and link_line_poll
set and test it).
*/
int line_state; /* 11:0B28 */

/*
Text started as "AZZ" at 3:0066 (4 bytes); pushed by list_hub_headers and
list_hub_dates.
*/
char skip_key[4]; /* 11:0B24 */

/*
Key text for qrybtv on MJWLNKHD.DAT (3:04AE, 3:3EB2); 3:0053 starts it "CNF".
*/
char own_header_key[4]; /* 11:0B20 */

/* MutantLink ID password. Text of option 48, read as a number with atol. */
char link_password[5]; /* 11:0B1B */

/*
MutantLink ID. Text of option 47 (MJWMUTX.MSG, 4 bytes); read_link_options
upper-cases its three letters.
*/
char link_id[4]; /* 11:0B17 */

/*
Counter of dialout_char_input: one more on event 0x96, above 3 it sets the
step dial_step to 23; event 0x98 clears it.
*/
int event_count; /* 11:0B15 */

/*
Ten text fields of 255 bytes: split_line_into_fields splits a text at a
separator character into them (field n starts at link_fields + 255 * n) and
split_line_into_fields first clears them.
*/
char link_fields[10][255]; /* 11:011F */

STATIC long date_as_number(void);
STATIC long time_as_number(void);

/*
The MutantLink start-up.  Called by start_mutantlink when the module starts.

Opens the two MutantLink data files (the link header file and the link
user file), runs the activation-code and demo check, sets the short
codes and the log-on greeting of the MutantLink and clears the user
number.  When the check left the game enabled, it starts the link: it
brings up the helper routines, then compares the link identification
text of the module options with the number option.  A mismatch (or a
zero number) disables the MutantLink and says so on the console.
Otherwise the routine counts up to ten high-score users of the player
file, writes them into the link user file with the date and time, adds
up the link users of this system and keeps the totals in the link
header record (created on the first start), announces the link and, when
a dialling hour is set and the autodialer switch is on, starts the
automatic dialling.

Original address: 3:0000.
*/
STATIC int mutantlink_init(void) /* MutantLink start-up                  */
{
  int i;
  long pos;             /* absolute position of a record        */
  long total;           /* sum over the link users              */
  struct lnkhd_rec hd;  /* record of MJWLNKHD.DAT               */
  struct lnkus_rec usr; /* record of MJWLNKUS.DAT               */

  set_command_table_sizes();
  linkhd_file = open_game_file("MJWLNKHD.DAT", 90);
  linkus_file = open_game_file("MJWLNKUS.DAT", 60);
  check_registration_and_demo();
  stzcpy(own_header_key, "CNF", 3);
  stzcpy(skip_key, "AZZ", 4);
  usrnum = -1;
  stzcpy(welcome_text, "Welcome to Mutantlink, Local Version!", 60);
  if (reg_state & 2) {
    read_link_options();
    create_mutantlink_account();
    link_line_poll();
    count_down_connect_wait();
    clear_dialout_state();
    if (code_check_number(link_id) != (int)atol(link_password) ||
        (int)atol(link_password) == 0) {
      shocst("Mutantlink disabled: IDPASS", "Mutantlink ID Password incorrect");
      zap_own_header_record();
      reg_state &= ~2;
    } else {
      /* copy up to ten players of the high-score file into the
         link user file */
      setbtv(high_file);
      if (qrybtv(NULL, 1, 63)) {
        i = 0;
        do {
          gabbtv(&hi_buf, absbtv(), 1);
          pos = absbtv();
          if (!sameas(hi_buf.key0, "ML") && hi_buf.disqualified == 0) {
            setmem(usr.key0, 40, 0);
            sprintf(usr.key0, "%s@%s", hi_buf.key0, link_id);
            /* the score key (+0x28), the long at +0x2C
               copied from the player's +0x22, the date
               YYMMDD (+0x30) and the time HHMMSS (+0x34) */
            usr.key1 = hi_buf.key1;
            usr.net_worth = hi_buf.net_worth;
            usr.date_num = date_as_number();
            usr.time_num = time_as_number();
            setbtv(linkus_file);
            if (qrybtv(usr.key0, 0, 55)) {
              gabbtv(NULL, absbtv(), 0);
              updbtv(&usr);
            } else {
              insbtv(&usr);
            }
            i++;
          }
          setbtv(high_file);
          gabbtv(&hi_buf, pos, 1);
        } while (qnpbtv(57) && i < 10);
      }
      /* add up the link users of this system */
      total = 0;
      setbtv(linkus_file);
      if (qrybtv(NULL, 1, 63)) {
        i = 0;
        do {
          gabbtv(&usr, absbtv(), 1);
          if (sameas(split_link_user(usr.key0, 1), link_id)) {
            total += (long)usr.key1;
            i++;
          }
        } while (qnpbtv(57) && i < 10);
      }
      /* keep the totals in the link header record */
      stzcpy(hd.key0, link_id, 4);
      hd.key1 = total; /* sum of the link users, +0x04 */
      stzcpy(hd.link_code, link_password, 6);
      strncpy(hd.description, hub_line, 65);
      hd.date_num = date_as_number(); /* the date YYMMDD, +0x4F  */
      hd.time_num = time_as_number(); /* the time HHMMSS, +0x53  */
      setbtv(linkhd_file);
      if (qrybtv(hd.key0, 0, 55)) {
        gabbtv(NULL, absbtv(), 0);
        updbtv(&hd);
      } else {
        shocst("Mutantlink Initialized", "Mutantlink Initialized");
        insbtv(&hd);
      }
      shocst("Mutantlink Active", "Mutantlink Active");
      if (dial_hour > -1 && read_autodial_flag()) {
        auto_dial_poll();
      }
    }
  }
  return (0);
}

/*
Static buffer of yymmdd_to_text: its long argument printed with %ld and
re-ordered as MM/DD/YY text (the argument is YYMMDD); the function
returns its address.
*/
char date_text[10] = {0}; /* 11:00BA */

/*
Formats a date for display.  The argument is a number of the form
YYMMDD; the result is the text MM/DD/YY in a static buffer, whose address
is returned.

Original address: 3:0410.
*/
STATIC char* yymmdd_to_text(long date) /* YYMMDD number to MM/DD/YY text */
{
  char t[10];

  setmem(date_text, 10, 0);
  sprintf(t, "%ld", date);
  date_text[0] = t[2];
  date_text[1] = t[3];
  date_text[2] = '/';
  date_text[3] = t[4];
  date_text[4] = t[5];
  date_text[5] = '/';
  date_text[6] = t[0];
  date_text[7] = t[1];
  return (date_text);
}

/*
Static buffer of link_header_text: six bytes at +8 of the MJWLNKHD.DAT record
found by the key at own_header_key (zero when there is none); the function
returns its address.
*/
char header_text[6] = {0}; /* 11:00C4 */

/*
Looks up the link header record by its key text and returns the six
characters at +8 of it (empty when there is no such record), in a
static buffer.

Original address: 3:0477.
*/
STATIC char* link_header_text(void) /* text of the link header record       */
{
  struct lnkhd_rec hd;

  setbtv(linkhd_file);
  setmem(hd.link_code, 6, 0);
  if (qrybtv(own_header_key, 0, 55)) {
    gabbtv(&hd, absbtv(), 0);
    strncpy(header_text, hd.link_code, 6);
  } else {
    setmem(header_text, 6, 0);
  }
  return (header_text);
}

/*
Static buffer of split_link_user: the text of its argument in front of the
first "@".
*/
char user_part[40] = {0}; /* 11:00CA */
/* Static buffer of split_link_user: the text behind an "@" of its argument. */
char bbs_part[5] = {0}; /* 11:00F2 */

/*
Splits a link user name of the form NAME@SYSTEM.  Part 0 returns the
text in front of the first "@", any other value the text behind it, each
in a static buffer.

Original address: 3:0500.
*/
STATIC char* split_link_user(/* split NAME@SYSTEM                    */
                             char* name, /* NAME@SYSTEM text */
                             int part)   /* 0 = NAME, else SYSTEM   */
{
  int n; /* number of "@" seen                   */
  int j; /* write position                       */
  int k;

  setmem(user_part, 40, 0);
  setmem(bbs_part, 5, 0);
  /* scan the text: characters before the first @ go to the name, those
     after it to the system */
  n = 0;
  j = 0;
  for (k = 0; *name != 0; k++) {
    if (*name == '@') {
      n++;
      j = 0;
    } else {
      if (n == 0) {
        user_part[j] = *name;
      } else {
        bbs_part[j] = *name;
      }
      j++;
    }
    name++;
  }
  if (part == 0) {
    return (user_part);
  }
  return (bbs_part);
}

/*
The time of day as a number HHMMSS.

Original address: 3:0580.
*/
STATIC long time_as_number(void) /* time of day as HHMMSS                */
{
  long v;
  char t[20];
  char d[20];

  strncpy(t, nctime(now()), 20);
  setmem(d, 20, 0);
  d[0] = t[0];
  d[1] = t[1];
  d[2] = t[3];
  d[3] = t[4];
  d[4] = t[6];
  d[5] = t[7];
  v = atol(d);
  return (v);
}

/*
The date as a number YYMMDD.

Original address: 3:05F8.
*/
STATIC long date_as_number(void) /* date as YYMMDD                       */
{
  long v;
  char t[20];
  char d[20];

  strncpy(t, ncdate(today()), 20);
  setmem(d, 20, 0);
  d[0] = t[6];
  d[1] = t[7];
  d[2] = t[0];
  d[3] = t[1];
  d[4] = t[3];
  d[5] = t[4];
  v = atol(d);
  return (v);
}

/*
The MutantLink start: runs the start-up routine.

Original address: 3:0670.
*/
void start_mutantlink(void) /* run the MutantLink start-up          */
{
  mutantlink_init();
}

/*
The daily routine of the demo and of the game files.  The midnight clean-up of
the module (the routine mutants_midnight_cleanup) calls it once a night.

It counts one more demo day in the demo record of the BBSGEN file (when the
record exists), then asks the MutantLink state check (read_own_header_number)
what to do.  When the check says yes, the module resets the game: it keeps the
link header record, closes the game files, tells the audit trail, puts the
shipped fresh copy of each game file in place and opens the link header, high
score and player files again; a missing or failed copy stops the reset and is
reported.  The routine returns 1.  When the check says no, the routine goes
through the MutantLink user file and deletes the users whose header record is
marked finished, and returns 0.

(sic) The file handle of a fresh copy that could not be opened is closed
all the same.
Original address: 3:067C.
*/
int daily_demo_and_reset(void) /* daily routine: demo days and reset   */
{
  int i;                /* number of the game file              */
  int ok;               /* 1 while the reset has not failed     */
  char code[6];         /* text kept from the link state        */
  int count;            /* number of game files                 */
  FILE* fp;             /* a .VIR copy being tested             */
  struct lnkhd_rec hd;  /* record of MJWLNKHD.DAT               */
  struct lnkus_rec usr; /* record of MJWLNKUS.DAT               */
  char text[65];        /* text field of the header record      */
  char virname[16];     /* name of a .VIR copy                  */
  char datname[16];     /* name of a game file                  */
  char* files[7] = {    /* names of the game files, no suffix   */
                    "MJWLNKHD", "MJWLNKUS", "MJWMUTR", "MJWMUTS",
                    "MJWMUTPL", "MJWMUTHI", "MJWMUTLO"};

  /* count one more demo day in the demo record of the BBSGEN file */
  setbtv(genbb);
  stzcpy(demo_rec.key1, "294HSUYD", 25);
  if (qrybtv(demo_rec.key1, 1, 55)) {
    gabbtv(&demo_rec, absbtv(), 1);
    demo_rec.demo_days++; /* the number of demo days */
    upvbtv(&demo_rec, 59);
  }
  if (read_own_header_number()) {
    /* keep the link header record, then close every game file */
    stzcpy(code, link_header_text(), 6);
    setmem(hd.description, 65, 0);
    setbtv(linkhd_file);
    if (qrybtv(own_header_key, 0, 55)) {
      gabbtv(&hd, absbtv(), 0);
    }
    strncpy(text, hd.description, 65);
    clsbtv(player_file);
    clsbtv(room_file);
    clsbtv(shop_file);
    clsbtv(note_file);
    clsbtv(high_file);
    clsbtv(linkhd_file);
    clsbtv(linkus_file);
    option_val[8] = 2; /* word 8 of the table at option_val */
    shocst("Resetting Mutants", "Resetting Mutants");
    count = 7;
    ok = 1;
    i = 0;
    /* every game file needs its .VIR copy */
    do {
      setmem(virname, 15, 0);
      sprintf(virname, "%s.VIR", files[i]);
      if ((fp = fopen(virname, "rb")) == NULL) {
        shocst(spr("Can't open %s", virname), "Mutants cannot be reset");
        ok = 0;
      }
      fclose(fp);
      i++;
    } while (i < count);
    /* copy each .VIR over its game file */
    if (ok == 1) {
      for (i = 0; i < count; i++) {
        setmem(virname, 15, 0);
        setmem(datname, 15, 0);
        sprintf(virname, "%s.VIR", files[i]);
        sprintf(datname, "%s.DAT", files[i]);
        if (copy_file(virname, datname) != 4) {
          shocst("Error resetting Mutants", "Mutants reset aborted");
          ok = 0;
          break;
        }
      }
    }
    /* open the link header, high score and player files again */
    if (ok == 1) {
      linkhd_file = open_game_file("MJWLNKHD.DAT", 90);
      strncpy(hd.key0, own_header_key, 4);
      hd.key1 = 0;
      strncpy(hd.link_code, code, 6);
      /* (sic) the copy is longer than the text field */
      strncpy(hd.description, text, 65);
      hd.date_num = 0; /* the finished marker, +0x4F */
      hd.time_num = 0; /* long cleared with it, +0x53 */
      setbtv(linkhd_file);
      if (qrybtv(own_header_key, 0, 55)) {
        gabbtv(NULL, absbtv(), 0);
        updbtv(&hd);
      } else {
        insbtv(&hd);
      }
      clsbtv(linkhd_file);
      high_file = open_game_file("MJWMUTHI.DAT", 50);
      setbtv(high_file);
      strncpy(hi_buf.key0, "ML", 30);
      hi_buf.key1 = 0;
      hi_buf.net_worth = 0;
      hi_buf.disqualified = 1;
      strncpy(hi_buf.link_code, code, 6);
      if (qrybtv(&hi_buf, 0, 55) == 0) {
        insbtv(&hi_buf);
      }
      clsbtv(high_file);
      player_file = open_game_file("MJWMUTPL.DAT", 348);
      setbtv(player_file);
      if (qrybtv(NULL, 0, 62)) {
      }
      clsbtv(player_file);
    }
    return (1);
  }
  /* delete the MutantLink users whose header record is finished */
  setbtv(linkus_file);
  if (qrybtv(NULL, 1, 63)) {
    do {
      gabbtv(&usr, absbtv(), 1);
      setbtv(linkhd_file);
      if (qrybtv(split_link_user(usr.key0, 1), 0, 55)) {
        gabbtv(&hd, absbtv(), 0);
        /* +0x4F of the header record holds the finished marker */
        if (hd.date_num == 999999L) {
          setbtv(linkus_file);
          delbtv();
        }
      }
      setbtv(linkus_file);
    } while (qnpbtv(57));
  }
  return (0);
}

/*
The status-input routine of the module (the stsrou entry of the module
block).  The system calls it with the status that arrived on a channel
(the global status) for a user who is in this module; the MutantLink
uses it for the modem line it dials out on.  The line's channel number is
link_channel and line_state says what it is doing (1 dialling, 2 a
link is up); the line's own user is the one with that channel number.

  status 1 and 11 (ringing or lost carrier)  the line's user clears the step
  word and hands the status to the dialling routine end_link_and_reset_line or
  the link routine drop_link_in_progress; status 240 (a line has been
  collected by dialout_char_input)  the line's user runs the input check
  link_line_checksum_ok and then the handler for a dialling
  (handle_caller_reply) or a link (handle_link_command) line; any other user
  who is in state 5 goes on to the routine of the link step in the word at
  +0xDE of the player's record (1 to 3: list_hub_headers, list_link_scores,
  list_hub_dates); status 13  the line's user injects a status of 1 into the
  channel.

Every other case calls the standard routine, dfsthn.

Original address: 3:0C9D.
*/
void mutants_status_input(void) /* status input of the module           */
{
  /* only a user who is in this module */
  if (usrptr->state == module_num) {
    switch (status) {
      case 1:  /* ringing or lost carrier   */
      case 11: /* lost carrier at 2400 baud */
        if (usrnum == link_channel) {
          connect_left = 0; /* the dial step, cleared      */
          switch (line_state) {
            case 1:
              end_link_and_reset_line();
              break;
            case 2:
              drop_link_in_progress();
              break;
            default:
              dfsthn();
              break;
          }
        } else {
          dfsthn();
        }
        break;
      case 240: /* a line was collected      */
        if (usrnum == link_channel) {
          switch (line_state) {
            case 1:
              if (link_line_checksum_ok()) {
                handle_caller_reply(usrnum);
              }
              break;
            case 2:
              if (link_line_checksum_ok()) {
                handle_link_command(usrnum);
              }
              break;
            default:
              dfsthn();
              break;
          }
        } else if (usrptr->substt == 5) {
          /* the link step of the player, +0xDE */
          switch (find_user_record(usrnum)->link_step) {
            case 1:
              list_hub_headers();
              break;
            case 2:
              list_link_scores();
              break;
            case 3:
              list_hub_dates();
              break;
            default:
              dfsthn();
              break;
          }
        } else {
          dfsthn();
        }
        break;
      case 13: /* not named in the SDK      */
        if (usrnum == link_channel) {
          btuinj(link_channel, 1);
        } else {
          dfsthn();
        }
        break;
      default:
        dfsthn();
        break;
    }
  } else {
    dfsthn();
  }
}

/*
Input of the modem line itself while the MutantLink is dialling (state 6
of the input routine 3:1E0F; start_dialout puts the line's user in that state).
margv[0] is the result word the modem sent back.

"CONNECT": the line's buffers are cleared, the character handler
dialout_char_input is set on the channel, the line is marked as just connected
(line_up), the timer start_connect_script is started with a delay of 6 and the
status line says "MUTANTLINK: CONNECTED"; the step word is set to 6.  "NO" (no
carrier) or "BUSY": a status of 1 is injected into the channel, which ends the
call. Any other word is ignored.

Original address: 3:0E11.
*/
void modem_result_input(void) /* modem answer of the dial-out line    */
{
  if (sameas(margv[0], "CONNECT")) {
    btucli(link_channel);
    btuclo(link_channel);
    event_count = 0;
    btuchi(link_channel, dialout_char_input);
    line_up = 1;
    rtkick(6, start_connect_script);
    strncpy(status_text, "MUTANTLINK: CONNECTED", 50);
    show_link_status(status_text);
    connect_left = 6;
  } else if (sameas(margv[0], "NO") || sameas(margv[0], "BUSY")) {
    btuinj(link_channel, 1);
  }
}

/*
Empty routine: it only loads the module's data segment and returns.  The
input routine 3:1E0F calls it for its state 7.

Original address: 3:0EEC.
*/
void empty_input_state(void) /* empty routine                        */
{}

/*
The MutantLink dialling screen of a player (state 5 of the input routine
3:1E0F).  The word at +0xDA of the player's record (here called the screen
step) says which screen it is: 0 the menu, 1 the entry of a number to dial,
3 the listing (aborted by any key).  The routine returns 0.

Step 0 first looks at a running monitor script: with no word typed (or
with a word typed by the monitor's own user, who holds key 19) the script
is stopped.  Otherwise the first letter of the first word picks the
command:
  X  leave the MutantLink (message PROMPTW, state word +0xD6 set to 1 and
     the user's substate to 1),
  1, 2, 3  the lists start_hub_list, start_score_list and start_link_user_list,
  M  (key 19) dial the number held in number_to_dial through start_dialout,
  !  (key 19) switch the autodialer, whose switch is the flag word of the
     demo record (toggle_autodial_flag),
  D  (key 19) ask for a number to dial (screen step 1),
  H  show the help text,
  S  (key 19) write the header record of the link file MJWLNKHD.DAT: the
     key "CNF", a random number from 1000 to 7999 as the text, and a name
     of eight times "A" separated by "#",
  O  (key 19) take the monitor script for this user, or give it up,
  anything else (or no key 19) the standard menu show_link_menu.
Step 1 dials the number typed (no spaces allowed, a number must be given)
and goes back to step 0.  Step 3 clears the link step and the screen step,
clears the channel's output buffer and says the listing was aborted.

Original address: 3:0EF4.
*/
int mutantlink_dial_menu(void) /* MutantLink dialling screen           */
{
  int i;               /* the loop counter                     */
  int n;               /* the result of the dial routine       */
  struct lnkhd_rec hd; /* record of MJWLNKHD.DAT               */

  setmbk(msg_file); /* the module's message file     */
  /* the screen step of the player, +0xDA */
  switch (find_user_record(usrnum)->screen_step) {
    case 0:
      /* the menu; nothing typed stops the monitor script */
      if (margc == 0) {
        if (line_unum > -1 && hasmkey(19) && usrnum == line_unum) {
          prf("Monitor Aborted. (press enter)\r");
          outprf(usrnum);
          line_unum = -1;
          break;
        } else {
          show_link_menu();
          break;
        }
      }
      /* the monitor's own user typed something: stop the script */
      if (line_unum > -1 && hasmkey(19) && usrnum == line_unum) {
        prf("Monitor Aborted. (press enter)\r");
        outprf(usrnum);
        line_unum = -1;
        break;
      }
      /* the menu letter */
      switch (toupper(margv[0][0])) {
        case 'X':
          send_game_message(usrnum, PROMPTW);
          find_user_record(usrnum)->state = 1; /* state word +0xD6 */
          usrptr->substt = 1;
          break;
        case '1':
          start_hub_list();
          break;
        case '2':
          start_score_list();
          break;
        case '3':
          start_link_user_list();
          break;
        case 'M':
          /* dial the stored number */
          if (hasmkey(19)) {
            strncpy(dial_number, number_to_dial, 30);
            if ((n = start_dialout()) != 1) {
              prfmsg(n);
            } else {
              prfmsg(DIALING, dial_number);
            }
            outprf(usrnum);
          } else {
            show_link_menu();
          }
          break;
        case '!':
          /* switch the autodialer */
          if (hasmkey(19)) {
            if (toggle_autodial_flag()) {
              prf("Autodialer now ON\r");
            } else {
              prf("Autodialer now OFF\r");
            }
            outprf(usrnum);
          } else {
            show_link_menu();
          }
          break;
        case 'D':
          /* ask for a number to dial: screen step 1 */
          if (hasmkey(19)) {
            prfmsg(EDITDIAL);
            outprf(usrnum);
            find_user_record(usrnum)->screen_step = 1;
          } else {
            show_link_menu();
          }
          break;
        case 'H':
          prfmsg(LNKHELP);
          outprf(usrnum);
          break;
        case 'S':
          if (hasmkey(19)) {
            /* build the header record: key "CNF", key 1 is 1 */
            stzcpy(hd.key0, own_header_key, 4);
            hd.key1 = 1L;
            /* a random number from 1000 to 7999 as the text */
            stzcpy(hd.link_code,
                   spr("%d", (int)(rand() * 7000L / 32768L) + 1000), 6);
            /* the name: eight times A, separated by # */
            setmem(hd.description, 65, 0);
            for (i = 1; i < 9; i++) {
              strcat(hd.description, "A");
              if (i < 8) {
                strcat(hd.description, spr("#"));
              }
            }
            hd.date_num = 0L; /* the two longs at +0x4F and +0x53 */
            hd.time_num = 0L;
            /* write the record, new or over the old one */
            setbtv(linkhd_file);
            if (qrybtv(own_header_key, 0, 55)) {
              gabbtv(NULL, absbtv(), 0);
              updbtv(&hd);
            } else {
              insbtv(&hd);
            }
            prfmsg(LINKIN);
            outprf(usrnum);
          }
          break;
        case 'O':
          /* take or give up the monitor script */
          if (hasmkey(19)) {
            if (line_unum == -1) {
              line_unum = usrnum;
              prf("Monitor Script is now ON\r");
            } else if (usrnum == line_unum) {
              line_unum = -1;
              prf("Monitor Script is now OFF\r");
            } else {
              prf("Monitor is in use.\r");
            }
            outprf(usrnum);
          }
          break;
        default:
          show_link_menu();
          break;
      }
      break;
    case 1:
      /* the number to dial, typed by the player */
      if (margc > 1) {
        prfmsg(NOSPACE);
        prfmsg(EDITDIAL);
        outprf(usrnum);
      } else {
        if (margc == 0) {
          prfmsg(ABORTED);
        } else {
          strncpy(dial_number, margv[0], 30);
          if ((n = start_dialout()) != 1) {
            prfmsg(n);
          } else {
            skip_script = 1;
            prfmsg(DIALING, margv[0]);
          }
        }
        find_user_record(usrnum)->screen_step = 0;
        outprf(usrnum);
      }
      break;
    case 3:
      /* the listing is aborted: back to the menu */
      find_user_record(usrnum)->link_step = 0; /* the link step +0xDE */
      find_user_record(usrnum)->screen_step = 0;
      btuclo(usrnum);
      prf("\r*** LISTING ABORTED (press enter) ***\r");
      outprf(usrnum);
      break;
  }
  return (0);
}

/*
Starts a MutantLink dial-out for the player.  It returns 1 when the call has
been started, else the number of the message that says why not: CANTLNK
(read_own_header_number says that no link is allowed until the cleanup),
LINKAIP (a call is already on), WAIT (the last dial-out has not yet finished)
or NOCHAN (no free modem channel).

It looks for a modem channel, from channel index last_channel down to
first_channel, which line_is_free_modem accepts.  The channel is made the
dial-out line (link_channel, state 1), the variables of the link are cleared,
the channel's user is put into this module (class 2, state of this module,
substate and state word 6, flags 0x2021, name "Mlink" and the user ID in
brackets) and the modem gets the dial command: with the flag 0x80 on the user
it is sent as characters (btuxct), otherwise as a modem command with an "M"
added.  The status line then says "MUTANTLINK: DIALING".

Original address: 3:13CA.
*/
STATIC int start_dialout(void) /* start a MutantLink dial-out          */
{
  int i;   /* the channel being tried              */
  char* p; /* the command text built for a channel */

  /* refuse the call when it cannot be made now */
  if (read_own_header_number()) {
    return (CANTLNK);
  }
  if (line_state != 0) {
    return (LINKAIP);
  }
  if (line_up == 1) {
    return (WAIT);
  }
  /* look for the highest free modem channel */
  for (i = last_channel; i >= first_channel; i--) {
    othusn = usridx(i);
    if (othusn > -1 && othusn < nterms && line_is_free_modem(othusn)) {
      break;
    }
  }
  if (i < first_channel) {
    return (NOCHAN);
  }
  /* make the channel the dial-out line and clear the link state */
  answer_step = 0;
  skip_script = 0;
  link_channel = othusn;
  line_state = 1;
  line_mode = 0;
  resend_ticks = 0;
  resend_rounds = 0;
  dial_step = 0;
  connect_wait = 0;
  poll_count = 0;
  answer_tries = 0;
  script_open = 0;
  find_user_record(othusn)->screen_step = -1; /* the screen step +0xDA */
  othusp = &user[othusn];
  othuap = uacoff(othusn);
  /* send the dial command text to the modem */
  if (othusp->flags & 0x80L) {
    p = spr("%s%s\r", dial_hayes, dial_number);
    btuxct(othusn, strlen(p), p);
  } else {
    btucmd(othusn, spr("%s%sM", dial_other, dial_number));
  }
  /* put the line's user into this module (the state word 6) */
  sprintf((char*)othuap, "(%.7s)", "Mlink");
  othusp->class = 2;
  othusp->state = module_num;
  othusp->substt = 6;
  find_user_record(othusn)->state = 6;
  othusp->flags |= 0x2021L;
  /* the status line */
  strncpy(status_text, "MUTANTLINK: DIALING", 50);
  show_link_status(status_text);
  connect_left = connect_secs;
  line_up = 0;
  btuech(othusn, 0);
  return (1);
}

/*
Clears the dial-out state: no call, no channel (-1), no monitor user,
the status text and the collected line emptied.

Original address: 3:1665.
*/
STATIC void clear_dialout_state(void) /* clear the dial-out state             */
{
  skip_script = 0;
  line_state = 0;
  link_channel = -1;
  line_len = 0;
  dial_state = 0;
  dial_tries = 0;
  line_unum = -1;
  line_up = 0;
  connect_left = 0;
  setmem(status_text, 50, 0);
  setmem(line_buf, 255, 0);
}

/*
Character handler of the dial-out channel (set with btuchi by
modem_result_input); the system calls it with the channel number and each
character that arrives.  Mode 0 of line_mode sends the character on to the
screen of the monitor user line_unum when that user is at state word 5.  In
mode 1 a line is collected: character 0x96 counts one more (the fourth injects
status 1 and sets the step to 23) and empties the line buffer; character 0x98
clears the count and injects the status 240 that the status routine
mutants_status_input waits for; any other character is stored in the line
while the count is above 0, and a line longer than 253 characters injects
status
1.  Always returns 0.

Original address: 3:16C4.
*/
STATIC char dialout_char_input(/* character input of the line          */
                               int chan, /*   the channel number */
                               int c) /*   the character that arrived         */
{
  int i; /* the line buffer index in the fill    */

  switch (line_mode) {
    case 0:
      /* send the character on to the monitor user at state word 5 */
      if (line_unum > -1 && find_user_record(line_unum)->state == 5) {
        chiout(line_unum, c);
      }
      break;
    case 1:
      /* collect a line, one character at a time */
      switch (c) {
        case 0x96:
          /* the fourth such event ends the call */
          event_count++;
          if (event_count > 3) {
            dial_step = 23;
            btuinj(link_channel, 1);
          }
          /* empty the line buffer (255 bytes) */
          for (i = 0; i < 255; i++) {
            line_buf[i] = 0;
          }
          line_len = 0;
          break;
        case 0x98:
          /* end of the line: status 240 tells the status routine */
          event_count = 0;
          btuinj(chan, 240);
          break;
        default:
          /* store the character; a full line ends the call */
          if (event_count > 0) {
            line_buf[line_len] = c;
            line_len++;
            if (line_len > 253) {
              btuinj(link_channel, 1);
            }
          }
          break;
      }
      break;
  }
  return (0);
}

/*
Run of the dial-out line once a call has connected (a timed routine: the
dialling code asks the system to call it with rtkick, mutants_status_input).
When the line is the dialling line (state 1) it opens the script file named by
the option 64 text.  With the file open, and while no link state is stored
yet, the status line says that the script runs, the step number is set to 22
and the dial-out user, when he is still waiting at the connect step (state
word +0xD6 equal to 5), is told that the script runs.  The script routine
send_script_line is then started.  Without a script file the line goes to the
link state at once: routine send_terminal_type, mode 1 (collect a line) and
step
22.  When the line is not the dialling line, only the flag in line_up is
cleared.

Original address: 3:1795.
*/
STATIC void start_connect_script(void) /* start of the connect script         */
{
  /* only a connected line can start a script */
  if (line_state == 1) {
    /* run the script when its file opens and scripts are not skipped */
    if ((script_fp = fopen(script_name, "r")) && skip_script == 0) {
      /* a script file: tell the status line and the user */
      show_link_status("MUTANTLINK: EXCECUTING SCRIPT");
      dial_step = 22;
      script_open = 1;
      if (line_unum > -1 && find_user_record(line_unum)->state == 5) {
        prf("\r\r** CONNECTED - EXCECUTING SCRIPT **\r");
        outprf(line_unum);
      }
      send_script_line();
    } else {
      /* no script: go on to the link state */
      line_up = 0;
      send_terminal_type();
      line_mode = 1;
      dial_step = 22;
    }
  } else {
    line_up = 0;
  }
}

/*
Sends one line to a MutantLink channel, framed and checksummed: the start
character 0x96, the text, the checksum as a number and the end character 0x98
(the receiver link_line_checksum_ok checks it the same way).  The text is also
kept in last_sent, the last line sent, and the checksum is the sum of the
characters, counted from 100 and started again at 100 whenever it passes 999.
With the last argument 1 the two retry counters are cleared.

Original address: 3:183A.
*/
STATIC void send_link_line(/* send a checksummed line              */
                           char* text, /*   the text of the line */
                           int chan,  /*   the channel to send it to          */
                           int clear) /*   nonzero: clear the line first      */
{
  char buf[256]; /* the framed line                      */
  int sum;       /* the checksum                         */
  int i;         /* character index                      */

  strncpy(last_sent, text, 255);
  sum = 100;
  for (i = 0; text[i] != '\0'; i++) {
    sum = sum + text[i];
    if (sum > 999) {
      sum = 100;
    }
  }
  sprintf(buf, "%c%s%d%c", 0x96, text, sum, 0x98);
  for (i = 0; i < strlen(buf); i++) {
    chiout(chan, buf[i]);
  }
  if (clear == 1) {
    resend_ticks = 0;
    resend_rounds = 0;
  }
}

/*
Tells whether the channel of user number unum is a free modem line: the
user is off line (class 0), waits for a call (state -7) and is not
flagged "no hardware" (8) or "serial port" (0x200).

Original address: 3:18E0.
*/
STATIC int line_is_free_modem(int unum) /* is the channel a free modem line? */
{
  othusp = &user[unum];
  if (othusp->class == 0 && othusp->state == -7 && !(othusp->flags & 8L) &&
      !(othusp->flags & 0x200L)) {
    return (1);
  }
  return (0);
}

/*
The timed poll of the MutantLink line (restarted with rtkick every five
ticks by itself; the first start is mutantlink_init).

Idle (state 0): it looks for a modem channel whose user is a free line
(line_is_free_modem) and has the account "Ml" (the MutantLink account of the
system that is calling in).  The first one found becomes the link line: state
2, mode 1 (collect a line), counters cleared.  The line's user is put into
this module (class 2, state of this module, substate 7, name "MLink", flags
0x2021, the state word +0xD6 equal to 7), the line is set to echo off,
dialout_char_input becomes its channel handler and the identification line is
sent.  Then the link timer resend_link_line is started and the search ends.

Dialling (state 1): the poll counts how long the call takes.  At the dial step
(0) the wait counter grows by 5 and the call is hung up when it reaches option
63; at the script step (22) a call that passed 2 polls without a script calls
send_logon_answer and, after three such rounds, hangs up; at any other step
the call is hung up after 12 polls.  A link in progress (state 2) first lets
hang_up_link_lines hang up every "Ml" line.

The text "Ml" is written "Ml\0": the module's literal pool holds four
bytes there (11:13F6, Ml, 0, 0), one literal shared by five places.

Original address: 3:1966.
*/
STATIC void link_line_poll(void) /* timed poll of the MutantLink line    */
{
  int unum; /* the user number on entry, restored   */
  int i;    /* channel being looked at              */

  /* a state above zero: wind up the lines first (hang_up_link_lines) */
  if (line_state > 0) {
    hang_up_link_lines();
  }
  if (line_state == 0) {
    /* idle: look for a caller on a free line with the account "Ml" */
    for (i = 0; i < nterms; i++) {
      if (!line_is_free_modem(i) && sameas(uacoff(i)->userid, "Ml\0")) {
        dial_step = 0;
        link_channel = i;
        line_state = 2;
        line_mode = 1;
        resend_ticks = 0;
        resend_rounds = 0;
        unum = usrnum;
        usrnum = i;
        find_user_record(i)->screen_step = -1; /* screen step */
        usaptr = uacoff(i);
        usrptr = &user[i];
        sprintf((char*)usaptr, "(%.7s)", "MLink");
        usrptr->class = 2;
        show_link_status("MUTANTLINK!");
        usrptr->state = module_num;
        usrptr->flags |= 0x2021L;
        usrptr->substt = 7;
        find_user_record(usrnum)->state = 7;
        btuech(usrnum, 0);
        event_count = 0;
        btuchi(usrnum, dialout_char_input);
        send_link_line("ID", usrnum, 1);
        resend_link_line();
        usrnum = unum;
        i = nterms;
      }
    }
  } else if (line_state == 1) {
    /* dialling: time the call */
    if (dial_step == 0) {
      connect_wait = connect_wait + 5;
      if (connect_wait >= connect_secs) {
        btuinj(link_channel, 1);
      }
    } else {
      poll_count++;
      if (dial_step == 22) {
        if (poll_count > 2 && script_open == 0) {
          send_logon_answer();
          poll_count = 0;
          answer_tries++;
          if (answer_tries > 2) {
            btuinj(link_channel, 1);
          }
        }
      } else {
        poll_count++;
        if (poll_count > 12) {
          btuinj(link_channel, 1);
        }
      }
    }
  }
  /* run this poll again in five seconds */
  rtkick(5, link_line_poll);
}

/*
Hangs up every MutantLink line: for each channel whose account is "Ml" it
shows the status text 21 of the log table (the first status text twice)
with no user selected and injects a status of 1 (lost carrier).

Original address: 3:1BC3.
*/
STATIC void hang_up_link_lines(void) /* hang up all "Ml" lines               */
{
  int i; /* channel being looked at              */

  for (i = 0; i < nterms; i++) {
    if (sameas(uacoff(i)->userid, "Ml\0")) {
      usrnum = -1;
      shocst(step_texts[21], step_texts[21]);
      btuinj(i, 1);
    }
  }
}

/*
Checks the line collected by dialout_char_input (in line_buf): the last three
characters are a number, the checksum the sender send_link_line put there; it
is cut off and compared with the sum of the rest of the line, counted the same
way (from 100, back to 100 when it passes 999).  Returns 1 when they agree.

Original address: 3:1C26.
*/
STATIC int link_line_checksum_ok(
    void) /* is the collected line's checksum ok? */
{
  char tail[4]; /* the checksum text of the line        */
  int n;        /* length of the line, then the index   */
  int sum;      /* the checksum worked out here         */

  setmem(tail, 4, 0);
  n = strlen(line_buf);
  tail[0] = line_buf[n - 3];
  tail[1] = line_buf[n - 2];
  tail[2] = line_buf[n - 1];
  tail[3] = 0;
  line_buf[n - 3] = 0;
  sum = 100;
  for (n = 0; line_buf[n] != '\0'; n++) {
    sum = sum + line_buf[n];
    if (sum > 999) {
      sum = 100;
    }
  }
  if ((int)atol(tail) == sum) {
    return (1);
  }
  return (0);
}

/*
Timer of a link in progress (state 2), called through rtkick every three
ticks: every fifth call counts one more wait round; after four rounds the
line is hung up.  Otherwise the last line sent is sent again (at step 3 a
"??" is sent instead) and the call counter is cleared.  The timer starts
itself again.

Original address: 3:1CAC.
*/
STATIC void resend_link_line(void) /* resend timer of the link line        */
{
  /* only while the link line is up */
  if (line_state == 2 && link_channel > -1) {
    /* count the ticks; the fifth tick ends one wait round */
    resend_ticks++;
    if (resend_ticks > 4) {
      /* after more than four unanswered rounds hang the line up */
      resend_rounds++;
      if (resend_rounds > 4) {
        btuinj(link_channel, 1);
      } else {
        /* repeat the last line sent ("??" during the first
           step) */
        if (dial_step == 3) {
          send_link_line("??", link_channel, 0);
        } else {
          send_link_line(last_sent, link_channel, 0);
        }
        resend_ticks = 0;
      }
    }
    /* ask the kernel to run this timer again */
    rtkick(3, resend_link_line);
  }
}

/*
Starts the hub list of the MutantLink menu: shows the heading screen
(HUBDISP), then reads the first record of the link header file (key 1)
and keeps that record's position in the player's record (+0xE4) as the
point to continue the list from.  The player's link step is set to 1 (+0xDE)
and the screen step to 3 (+0xDA), and a status of 240 is injected so that
the list routine runs on the user's channel.

Original address: 3:1D22.
*/
STATIC void start_hub_list(void) /* start the hub list                   */
{
  char rec[90]; /* a record of the link header file     */

  setmbk(msg_file);
  prfmsg(HUBDISP);
  outprf(usrnum);
  setbtv(linkhd_file);
  qrybtv(NULL, 1, 63);
  gabbtv(rec, absbtv(), 0);
  find_user_record(usrnum)->link_position = absbtv();
  find_user_record(usrnum)->link_step = 1;
  find_user_record(usrnum)->screen_step = 3;
  btuinj(usrnum, 240);
}

/*
Starts the list of the link users (heading screen HUBUDISP): like
start_hub_list, but with the link step 3 (+0xDE).

Original address: 3:1E0E.
*/
STATIC void start_link_user_list(void) /* start the link user list */
{
  char rec[90]; /* a record of the link header file     */

  setmbk(msg_file);
  prfmsg(HUBUDISP);
  outprf(usrnum);
  setbtv(linkhd_file);
  qrybtv(NULL, 1, 63);
  gabbtv(rec, absbtv(), 0);
  find_user_record(usrnum)->link_position = absbtv();
  find_user_record(usrnum)->link_step = 3;
  find_user_record(usrnum)->screen_step = 3;
  btuinj(usrnum, 240);
}

/*
Starts the list of the international scores (heading screen SCRDISP): the
first record of the score file (key 1) gives the position kept in the
player's record (+0xE4), the link step is 2 (+0xDE) and the screen step 3
(+0xDA), and a status of 240 is injected.  When the file holds no record
the user is only told so (NOUSERS).  The output is sent in both cases.

Original address: 3:1EFA.
*/
STATIC void start_score_list(void) /* start the score list                 */
{
  char rec[60]; /* a record of the score file           */

  setmbk(msg_file);
  prfmsg(SCRDISP);
  setbtv(linkus_file);
  if (qrybtv(NULL, 1, 63)) {
    gabbtv(rec, absbtv(), 1);
    find_user_record(usrnum)->link_position = absbtv();
    find_user_record(usrnum)->link_step = 2;
    find_user_record(usrnum)->screen_step = 3;
    btuinj(usrnum, 240);
  } else {
    prfmsg(NOUSERS);
  }
  outprf(usrnum);
}

/*
Shows the MutantLink menu: the welcome screen with the text kept in
welcome_text, for the sysop (key 19) the line that says whether the
autodialer switch (read_autodial_flag) is on or off together with the
option 55 text, then the exit line.

Original address: 3:1FF8.
*/
void show_link_menu(void) /* show the MutantLink menu             */
{
  prfmsg(WELCOMEL, welcome_text);
  if (hasmkey(19)) {
    if (read_autodial_flag()) {
      prfmsg(SYSOPS, "ON", number_to_dial);
    } else {
      prfmsg(SYSOPS, "OFF", number_to_dial);
    }
  }
  prfmsg(EXITOPT);
  outprf(usrnum);
}

/*
The timed start of the dial-out at the hour set in option 60 (a poll every 300
ticks, started by mutantlink_init).  While no dial-out has run (dial_state is
0) it takes the hour of the clock; when it equals option 60 the number of
option 55 is copied to the dial number dial_number and the dial-out is started
(start_dialout); when that works, dial_state becomes 99.  The poll goes on
until the dial-out has run (dial_state equal to 1).

Original address: 3:205C.
*/
STATIC void auto_dial_poll(void) /* dial-out at the set hour             */
{
  int hour;       /* the hour of the clock                */
  char hh[3];     /* the hour as text                     */
  char clock[10]; /* the time as text                     */

  if (dial_state == 0) {
    strncpy(clock, nctime(now()), 10);
    hh[0] = clock[0];
    hh[1] = clock[1];
    hh[2] = 0;
    hour = atol(hh);
    if (hour == dial_hour) {
      strncpy(dial_number, number_to_dial, 30);
      if (start_dialout() == 1) {
        dial_state = 99;
      }
    }
  }
  if (dial_state != 1) {
    rtkick(300, auto_dial_poll);
  }
}

/*
Copies a file: reads the first file (binary) and writes the second in
pieces of up to 128 bytes until a read gives nothing.  Returns 4 when the
copy was made, 0 when one of the two files could not be opened.

Original address: 3:20EF.
*/
STATIC int copy_file(            /* copy a file                          */
                     char* from, /*   the file copied from               */
                     char* to)   /*   the file copied to                 */
{
  FILE* in;      /* the file copied from                 */
  FILE* out;     /* the file copied to                   */
  char buf[400]; /* the piece being copied               */
  int n;         /* bytes read                           */

  if ((in = fopen(from, "rb")) == NULL) {
    fclose(in);
    return (0);
  }
  if ((out = fopen(to, "wb")) == NULL) {
    fclose(in);
    fclose(out);
    return (0);
  }
  do {
    n = fread(buf, 1, 128, in);
    fwrite(buf, 1, n, out);
  } while (n != 0);
  fclose(in);
  fclose(out);
  return (4);
}

/*
The registration and demo check of the module, run once when the module
starts (called by the start-up routine mutantlink_init).

It clears the registration state word and compares the activation key
the sysop entered in the option MUTACT with the keys worked out from the
system's registration number (bturno).  There are two registered keys.
The first marks the module as fully registered in the state word (play,
no score ceiling, the MutantLink and the sysop screen) and puts the
registered title, with the key, on the status line.  The second allows
play without the score ceiling only and puts the plain title on the
status line.  Two further keys grant a longer demo instead.

When no registered key agrees, the demo record of the BBSGEN file is
looked up and created when it is missing.  The status line then says how
many demo days are used out of the days allowed, or that the demo has
expired.

Original address: 3:21B4.
*/
STATIC void check_registration_and_demo(void) /* registration and demo check */
{
  long num;       /* the registration number, worked on   */
  long key;       /* the activation key from MUTACT       */
  int days;       /* the number of demo days allowed      */
  char line[100]; /* the status-line text                 */

  num = atol(bturno);
  reg_state = 0; /* the registration state word          */
  key = atol(stgopt(1));
  num = num / 3L;
  num = num + 24726L;
  num = num / 9L;
  if (num == key) {
    /* the first registered key */
    reg_state |= 5;
    reg_state |= 2;
    sprintf(line, "Mutants %s Reg# %s", version_text, stgopt(1));
    shocst(line, "Mutants %s", version_text);
    return;
  }
  num = atol(bturno);
  num = num / 7L;
  num = num + 28726L;
  num = num / 3L;
  if (num == key) {
    /* the second registered key */
    reg_state |= 5;
    sprintf(line, "Mutants %s Reg# %s", version_text, stgopt(1));
    shocst(version_text, "Mutants %s", version_text);
    return;
  }
  days = 15; /* the plain demo allowance      */
  num = atol(bturno);
  num = num / 4L;
  num = num + 23828L;
  num = num * 5L;
  if (num == key) {
    days = 30;
  }
  num = atol(bturno);
  num = num / 7L;
  num = num + 16828L;
  num = num * 5L;
  if (num == key) {
    days = 60;
  }
  /* find the demo record in the BBSGEN file */
  stzcpy(demo_rec.key1, "294HSUYD", 25);
  setbtv(genbb);
  if (qrybtv(demo_rec.key1, 1, 55) == 0) {
    /* no record yet: start the demo with its first day */
    setmem(&demo_rec, 30, 0);
    demo_rec.demo_days = 1;     /* the demo days used, +0x37 */
    demo_rec.autodial_flag = 0; /* the flag, +0x39 */
    invbtv(&demo_rec, 59);
    if (days > 15) {
      reg_state |= 5;
      sprintf(line, "Mutants %s EXTD %d/%d", version_text, demo_rec.demo_days,
              days);
    } else {
      reg_state |= 1;
      sprintf(line, "Mutants %s DEMO %d/%d", version_text, demo_rec.demo_days,
              days);
    }
  } else {
    gabbtv(&demo_rec, absbtv(), 1);
    if (demo_rec.demo_days > days) {
      sprintf(line, "Mutants %s DEMO EXPIRED", version_text);
    } else if (days > 15) {
      reg_state |= 5;
      sprintf(line, "Mutants %s EXTD %d/%d", version_text, demo_rec.demo_days,
              days);
    } else {
      reg_state |= 1;
      sprintf(line, "Mutants %s DEMO %d/%d", version_text, demo_rec.demo_days,
              days);
    }
  }
  shocst(line, line);
}

/*
Resets the shared S-file work record (shop_buf, the 150-byte record
buffer of MJWMUTS.DAT): the key text is filled with nine plus signs,
the name is cleared, the two tables of twenty words are filled with -1
(the "empty" mark of the shipped records), the first long is set to 1 and
the other five longs are cleared.

Original address: 3:252A.
*/
STATIC void reset_sfile_work_record(void) /* reset the S-file work record */
{
  int i; /* index into the two word tables       */

  strncpy(shop_buf.key0, "+++++++++", 10);
  setmem(shop_buf.key1, 30, 0);
  for (i = 0; i < 20; i++) {
    shop_buf.items[i] = -1;
    shop_buf.item_extra[i] = -1;
  }
  shop_buf.markup = 1L;
  shop_buf.markdown = 0L;
  shop_buf.safe_riblets = 0L;
  shop_buf.tax_rate = 0L;
  shop_buf.sale_price = 0L;
  shop_buf.security_ions = 0L;
}

/*
Adds a line about the newest MutantLink user to the text that is being
prepared for the user who logs on (mutants_logon calls it).  It looks at
the highest entry of key 1 of the MutantLink user file MJWLNKUS.DAT
(linkus_file), reads that record and prints the message HOLDER with the
two parts of its name (split_link_user gives the player and the system).

Original address: 3:25F2.
*/
void show_newest_link_user(void) /* show the newest link user            */
{
  struct lnkus_rec rec; /* the record read                      */

  setbtv(linkus_file);
  if (qrybtv(NULL, 1, 63)) {
    gabbtv(&rec, absbtv(), 1);
    prfmsg(HOLDER, split_link_user(rec.key0, 0), split_link_user(rec.key0, 1));
  }
}

/*
Creates the user account "Ml" that stands for MutantLink callers.  When
the account file (accbb) has no such account yet, a new one is built
field by field (name, address lines, screen size, current class from the
option 49 text, today's date as creation and last-use date), inserted,
its key record is made and the creation is logged on the status line.

Original address: 3:266B.
*/
STATIC void create_mutantlink_account(void) /* create the MutantLink account */
{
  struct usracc acc; /* the account record being built       */
  int i;             /* index into the access words          */

  setbtv(accbb);              /* the account file                     */
  if (!qrybtv("Ml", 0, 55)) { /* only when no account "Ml" exists     */
    /* user-id, password, name and the four address lines */
    stzcpy(acc.userid, "Ml", 30);
    stzcpy(acc.psword, "\002happy\002", 10);
    stzcpy(acc.usrnam, "Mutant-Link ID", 30);
    stzcpy(acc.usrad1, "Do not delete this user.", 30);
    stzcpy(acc.usrad2, "This account is used for", 30);
    stzcpy(acc.usrad3, "Mutantlink!", 30);
    stzcpy(acc.usrad4, "  ", 30);
    stzcpy(acc.usrpho, "  ", 16);
    /* system type, preferences, screen size, age and sex */
    acc.systyp = 0;
    acc.usrprf = 0;
    acc.ansifl = 0;
    acc.scnwid = 80;
    acc.scnbrk = 24;
    acc.scnfse = 24;
    acc.age = 50;
    acc.sex = 'M';
    acc.csicnt = 0;
    acc.flags = 2;
    /* clear the access words (sic: the loop counts 1 to 7, so   */
    /* its last pass lands on emllim, which is cleared next)     */
    i = 0;
    while (i < 7) {
      i++;
      acc.access[i] = 0;
    }
    acc.emllim = 0L;
    /* both classes are the class named by the option 49 text    */
    strncpy(acc.curcls, link_class, 16);
    strncpy(acc.prmcls, link_class, 16);
    /* no time used, no days left, no credits, no birthday */
    acc.timtdy = 0L;
    acc.daystt = 0;
    acc.fgvdys = 0;
    acc.creds = 0L;
    acc.totcreds = 0L;
    acc.totpaid = 0L;
    acc.usedat = acc.credat = today(); /* created and used today     */
    setmem(acc.birthd, 9, 0);
    setmem(acc.spare, 37, 0);
    insbtv(&acc);       /* store the account                 */
    nkyrec(acc.userid); /* and make its key record           */
    usrnum = -1;        /* no user is the current one        */
    shocst("Mutantlink ID created.", "Mutantlink ID Created (ML)");
  }
}

/*
Runs the connect script of a dial-out line, one line per call.  A timed
routine: while the line is the dialling line (state 1) it reads the next line
of the script file (opened by start_connect_script), cuts it at the line feed
and, unless it starts with a slash (a comment), sends it to the modem line
character by character after clearing the line's buffers. A line ending in
"/C" has that ending replaced by a carriage return. After each line the
routine asks the system to call it again in three ticks (rtkick).  At the end
of the file the file is closed, the link state is started
(send_terminal_type), the dial-out user, when waiting at the connect step
(+0xD6 equal to 5), is told that the script has ended and the line goes to
mode 1 (collect a line).

Original address: 3:2851.
*/
STATIC void send_script_line(void) /* run the next script line             */
{
  char line[80]; /* the script line read                 */
  int i;         /* index into the line                  */

  if (line_state == 1) { /* only on the dialling line            */
    show_link_status("MUTANTLINK: EXCECUTING SCRIPT");
    setmem(line, 80, 0);
    if (fgets(line, 80, script_fp)) {
      /* cut the line at its line feed */
      for (i = 0; i < strlen(line); i++) {
        if (line[i] == '\n') {
          line[i] = 0;
          i = 80;
        }
      }
      if (line[0] != '/') { /* a slash starts a comment   */
        /* a line ending in "/C" ends with a carriage return */
        if (strlen(line) > 2) {
          i = strlen(line);
          if (line[i - 2] == '/' && line[i - 1] == 'C') {
            line[i - 2] = '\r';
            line[i - 1] = 0;
          }
        }
        /* clear the line's buffers, then send the characters */
        btucli(link_channel);
        btuclo(link_channel);
        for (i = 0; line[i]; i++) {
          chiout(link_channel, line[i]);
        }
      }
      connect_wait = 0;
      line_up = 1;
      rtkick(3, send_script_line); /* run again for the next line */
    } else {
      /* end of the script file: go on to the link state */
      fclose(script_fp);
      script_open = 0;
      send_terminal_type();
      if (line_unum > -1 /* the dial-out user, still at  */
          && find_user_record(line_unum)->state == 5) {
        prf("\r\r** END SCRIPT - SELECTING TERMINAL TYPE **\r");
        outprf(line_unum);
        line_unum = -1;
      }
      line_mode = 1;
      line_up = 0;
    }
  } else {
    line_up = 0;
  }
}

/*
Handles one complete line received from a MutantLink channel (the line
collected at line_buf by the channel handler dialout_char_input).  The first
two characters are the command, the rest of the line (after the command) is
its data.  Every command is answered with send_link_line on the same channel
and the routine returns 0.  The commands (all two letters): ID  a caller
introduces itself: its data is split at "~" into fields and its
identification is checked (code_check_number); the answer says why it is
refused (DN, IL, ZZ) or asks for the password (PS); PS  the password
step: the header record is looked up and
either accepted (NR), refused or answered with the hub's own record (NB); HB
header records: "<>" asks for the first one; otherwise the record sent is
stored when it is newer (insbtv, updbtv), a final record for this system is
marked as taken, and the answer (HB, DN) is sent; GH  next header record to
the caller (position kept in +0xE4 of the dial-out player's record); SP
answered with GP; GP  user records: "<>" asks for the first one; otherwise the
record sent is stored when it is new or newer; PL  next user record to the
caller, at most 49 per call; DN  the caller is done: the channel is released
(btuinj). The step word dial_step is set to say what the last answer was.

Original address: 3:29CD.
*/
STATIC int handle_link_command(int unum) /* handle one received line */
{
  char cmd[3];          /* the two-letter command               */
  struct lnkhd_rec hd;  /* header record sent by the caller     */
  struct lnkhd_rec hd2; /* header record found in the file      */
  struct lnkus_rec us;  /* user record sent by the caller       */
  struct lnkus_rec us2; /* user record found in the file        */
  char text[256];       /* the answer being built               */
  char data[256];       /* the line without its command         */
  int i;                /* index into the line                  */

  /* split the received line into command and data */
  setmem(cmd, 3, 0);
  cmd[0] = line_buf[0];
  cmd[1] = line_buf[1];
  cmd[2] = 0;
  setmem(data, 255, 0);
  if (strlen(line_buf) > 2) {
    for (i = 2; line_buf[i]; i++) {
      data[i - 2] = line_buf[i];
    }
  }
  if (sameas(cmd, "ID")) {
    /* the caller introduces itself: fields 0 name, 1 check number */
    split_line_into_fields(data, '~');
    sprintf(text, "MUTANTLINK: CALLER %s", link_fields[0]);
    shocst(text, text);
    if (code_check_number(link_fields[0]) != (int)atol(link_fields[1])) {
      /* the caller's check number does not agree */
      dial_step = 6;
      send_link_line("DN", unum, 1);
    } else if (code_check_number(link_id) != (int)atol(link_password)) {
      /* this system's own options 47 and 48 do not agree */
      dial_step = 7;
      send_link_line("IL", unum, 1);
    } else if (sameas(link_header_text(), "9999")) {
      /* this system's link header text is still unset */
      dial_step = 8;
      send_link_line("ZZ", unum, 1);
    } else {
      send_link_line("PS", unum, 1); /* all well: password step */
    }
  } else if (sameas(cmd, "PS")) {
    /* the password step: look up this system's own header record */
    setbtv(linkhd_file);
    setmem(hd.description, 65, 0);
    if (qrybtv(own_header_key, 0, 55)) {
      gabbtv(&hd, absbtv(), 0);
    }
    if (read_own_header_number()) {
      if (sameas(data, link_header_text())) {
        /* the caller sent our own header text back */
        dial_step = 9;
        send_link_line("NR", unum, 1);
      } else {
        /* answer with our header text and the hub's text */
        dial_step = 10;
        setmem(data, 255, 0);
        sprintf(data, "NB%s~%s", link_header_text(), hd.description);
        send_link_line(data, unum, 1);
      }
    } else if (sameas(data, link_header_text())) {
      dial_step = 3;
      send_link_line("HB", unum, 1);
    } else if (sameas(data, "9999")) {
      dial_step = 12;
      send_link_line("HZ", unum, 1);
    } else {
      dial_step = 10;
      setmem(data, 255, 0);
      sprintf(data, "NB%s~%s", link_header_text(), hd.description);
      send_link_line(data, unum, 1);
    }
  } else if (sameas(cmd, "HB")) {
    /* header records */
    if (sameas(data, "<>")) {
      /* "<>" asks for the first header record (key 0, lowest) */
      setbtv(linkhd_file);
      if (qrybtv(NULL, 0, 62)) {
        gabbtv(&hd, absbtv(), 0);
        find_user_record(unum)->link_position = absbtv();
      } else {
        find_user_record(unum)->link_position = -1L;
      }
      send_link_line("<H", unum, 1);
    } else {
      /* a record sent by the caller: name (4), number, short */
      /* text (6), long text, date (999999 = no date), time   */
      split_line_into_fields(data, '~');
      if ((int)atol(link_fields[2]) != code_check_number(link_fields[0]) ||
          sameas(link_fields[0], own_header_key)) {
        send_link_line("HB", unum, 1);
      } else {
        strncpy(hd.key0, link_fields[0], 4);
        hd.key1 = atol(link_fields[1]);
        strncpy(hd.link_code, link_fields[2], 6);
        strncpy(hd.description, link_fields[3], 65);
        if (sameas(link_fields[4], "999999")) {
          hd.date_num = 999999L;
        } else {
          hd.date_num = atol(link_fields[4]);
        }
        hd.time_num = atol(link_fields[5]); /* time, +0x53 */
        /* store it: a new key is inserted, a known one is */
        /* updated unless its date (+0x4F), then time, is older */
        setbtv(linkhd_file);
        if (qrybtv(hd.key0, 0, 55)) {
          gabbtv(&hd2, absbtv(), 0);
          if (atol(link_fields[4]) == hd2.date_num) {
            if (atol(link_fields[5]) >= hd2.time_num) {
              updbtv(&hd);
            }
          } else if (atol(link_fields[4]) > hd2.date_num) {
            updbtv(&hd);
          }
        } else {
          insbtv(&hd);
        }
        /* a zapped record for this very system: mark our own */
        /* record's short text (+0x08) as zapped too          */
        if (atol(link_fields[4]) == 999999L && sameas(link_id, hd.key0)) {
          setbtv(linkhd_file);
          qrybtv(own_header_key, 0, 55);
          gabbtv(&hd, absbtv(), 0);
          strncpy(hd.link_code, "9999", 6);
          updbtv(&hd);
          dial_step = 13;
          send_link_line("DN", unum, 1);
        } else {
          send_link_line("HB", unum, 1);
        }
      }
    }
  } else if (sameas(cmd, "GH")) {
    /* send the header record at the position kept in +0xE4 of  */
    /* the player's record (-1 = none), then step to the next    */
    if (find_user_record(unum)->link_position > -1L) {
      setbtv(linkhd_file);
      gabbtv(&hd, find_user_record(unum)->link_position, 0);
      setmem(text, 255, 0);
      sprintf(text, "GH%s~%ld~%s~%s~%ld~%ld", hd.key0, hd.key1, hd.link_code,
              hd.description, hd.date_num, hd.time_num);
      if (qnpbtv(56)) {
        gabbtv(&hd, absbtv(), 0);
        find_user_record(unum)->link_position = absbtv();
      } else {
        find_user_record(unum)->link_position = -1L;
      }
      send_link_line(text, unum, 1);
    } else {
      send_link_line("GH<>", unum, 1);
    }
  } else if (sameas(cmd, "SP")) {
    send_link_line("GP", unum, 1); /* answered as a request GP       */
  } else if (sameas(cmd, "GP")) {
    /* user records */
    if (sameas(data, "<>")) {
      /* "<>" asks for the first user record (key 1, highest) */
      setbtv(linkus_file);
      if (qrybtv(NULL, 1, 63)) {
        gabbtv(&us, absbtv(), 1);
        find_user_record(unum)->link_position = absbtv();
      } else {
        find_user_record(unum)->link_position = -1L;
      }
      record_count = 0;
      send_link_line("RP", unum, 1);
    } else {
      /* a record sent by the caller: name (40), number and */
      /* three longs; kept only when the caller's system is  */
      /* known and its header record is not final            */
      split_line_into_fields(data, '~');
      setbtv(linkhd_file);
      if (qrybtv(split_link_user(link_fields[0], 1), 0, 55)) {
        gabbtv(&hd2, absbtv(), 0);
        if (hd2.date_num < 999999L) {
          strncpy(us.key0, link_fields[0], 40);
          us.key1 = atol(link_fields[1]);
          us.net_worth = atol(link_fields[2]);
          us.date_num = atol(link_fields[3]);
          us.time_num = atol(link_fields[4]);
          setbtv(linkus_file);
          if (qrybtv(us.key0, 0, 55)) {
            gabbtv(&us2, absbtv(), 0);
            if (atol(link_fields[3]) == us2.date_num) {
              if (atol(link_fields[4]) >= us2.time_num) {
                updbtv(&us);
              }
            } else if (atol(link_fields[3]) > us2.date_num) {
              updbtv(&us);
            }
          } else {
            insbtv(&us);
          }
        }
      }
      send_link_line("GP", unum, 1);
    }
  } else if (sameas(cmd, "PL")) {
    /* send the user record at the position kept in +0xE4, then */
    /* step to the next one; at most 49 records per call        */
    if (find_user_record(unum)->link_position > -1L) {
      setbtv(linkus_file);
      gabbtv(&us, find_user_record(unum)->link_position, 1);
      setmem(text, 255, 0);
      sprintf(text, "PL%s~%ld~%ld~%ld~%ld", us.key0, us.key1, us.net_worth,
              us.date_num, us.time_num);
      if (qnpbtv(57)) {
        gabbtv(&us, absbtv(), 1);
        find_user_record(unum)->link_position = absbtv();
      } else {
        find_user_record(unum)->link_position = -1L;
      }
      record_count++;
      if (record_count > 49) {
        find_user_record(unum)->link_position = -1L;
      }
      send_link_line(text, unum, 1);
    } else {
      send_link_line("PL<>", unum, 1);
      dial_step = 18;
    }
  } else if (sameas(cmd, "DN")) {
    btuinj(unum, 1); /* the caller is done             */
  }
  return (0);
}

/*
Handles one line received on the MutantLink channel when this system is the
caller (the answers of the called system; handle_link_command is the called
side).  The line collected at line_buf is copied, its first two characters are
the command and the rest is the data.  The step word dial_step is set to say
what the last answer was, and the answer to send is built and passed to
send_link_line:

  ID  the called system asks who calls: sends "ID" with this system's options
  47 and 48 (the name and its check number) IL  the called system found our
  identification illegal: done PS  the password step: the position of the
  first header record is kept in +0xE4 of the player's record and our header
  text is sent NR  the called system's header is not authorised: done NB  the
  called system sent its header: it is stored (updated when it is known), done
  FR  the called system will not link: done HB  header records: sends the one
  at the kept position, then steps to the next <H  answered with "GH" GH  a
  header record from the called system: stored the way handle_link_command
  does it; the "<>" form asks for the first user record, key 1 GP  user
  records: sends the one at the kept position, at most 49 per call RP  asks
  for the next user record: sends "PL" PL  a user record from the called
  system: stored when it is new or newer than the one in the file HZ  the
  called system is zapped: done ZZ  the link is zapped: done DN  the called
  system is done: the channel is released twice (btuinj) ??  the last line is
  sent again

Returns 0.

Original address: 3:340A.
*/
STATIC int handle_caller_reply(int unum) /* handle one received answer */
{
  struct lnkhd_rec hd;  /* header record sent by the called one */
  struct lnkhd_rec hd2; /* header record found in the file      */
  struct lnkus_rec us;  /* user record sent by the called one   */
  struct lnkus_rec us2; /* user record found in the file        */
  char line[256];       /* the received line, cut to the command */
  char data[256];       /* the line without its command         */
  char text[256];       /* the answer being built               */
  int i;                /* index into the line                  */

  /* split the received line into command and data */
  poll_count = 0;
  setmem(line, 255, 0);
  for (i = 0; line_buf[i]; i++) {
    line[i] = line_buf[i];
  }
  if (strlen(line) > 2) {
    setmem(data, 255, 0);
    for (i = 2; i < strlen(line); i++) {
      data[i - 2] = line[i];
    }
    line[2] = 0;
  }
  if (sameas(line, "ID")) {
    show_link_status("MUTANTLINK: LINKING");
    dial_step = 2;
    sprintf(text, "ID%s~%s", link_id, link_password);
    send_link_line(text, unum, 1);
  } else if (sameas(line, "IL")) {
    dial_step = 14;
    send_link_line("DN", unum, 1);
  } else if (sameas(line, "PS")) {
    /* keep the file position of the first header record in */
    /* +0xE4 of the player's record (-1 = none, a long) */
    dial_step = 3;
    setbtv(linkhd_file);
    qrybtv(NULL, 0, 62);
    gabbtv(&hd, absbtv(), 0);
    find_user_record(unum)->link_position = absbtv();
    sprintf(text, "PS%s", link_header_text());
    send_link_line(text, unum, 1);
  } else if (sameas(line, "NR")) {
    dial_step = 9;
    send_link_line("DN", unum, 1);
  } else if (sameas(line, "NB")) {
    /* the called system's own header: key text, number, short */
    /* text, long text; the date and the time start at 0 */
    strncpy(hd.key0, own_header_key, 4);
    hd.key1 = 1L;
    split_line_into_fields(data, '~');
    strncpy(hd.link_code, link_fields[0], 6);
    strncpy(hd.description, link_fields[1], 65);
    hd.date_num = 0L;
    hd.time_num = 0L;
    setbtv(linkhd_file);
    if (qrybtv(own_header_key, 0, 55)) {
      gabbtv(NULL, absbtv(), 0);
      updbtv(&hd);
    } else {
      insbtv(&hd);
    }
    dial_step = 15;
    send_link_line("DN", unum, 1);
  } else if (sameas(line, "FR")) {
    dial_step = 2;
    send_link_line("DN", unum, 1);
  } else if (sameas(line, "HB")) {
    /* send the header record at the kept position, step on */
    if (find_user_record(unum)->link_position > -1L) {
      setbtv(linkhd_file);
      gabbtv(&hd, find_user_record(unum)->link_position, 0);
      setmem(text, 255, 0);
      sprintf(text, "HB%s~%ld~%s~%s~%ld~%ld", hd.key0, hd.key1, hd.link_code,
              hd.description, hd.date_num, hd.time_num);
      if (qnpbtv(56)) {
        gabbtv(&hd, absbtv(), 0);
        find_user_record(unum)->link_position = absbtv();
      } else {
        find_user_record(unum)->link_position = -1L;
      }
      send_link_line(text, unum, 1);
    } else {
      send_link_line("HB<>", unum, 1);
    }
  } else if (sameas(line, "<H")) {
    send_link_line("GH", unum, 1);
  } else if (sameas(line, "GH")) {
    if (sameas(data, "<>")) {
      /* ask for the first user record (key 1, highest) */
      record_count = 0;
      setbtv(linkus_file);
      if (qrybtv(NULL, 1, 63)) {
        gabbtv(&us, absbtv(), 1);
        find_user_record(unum)->link_position = absbtv();
      } else {
        find_user_record(unum)->link_position = -1L;
      }
      send_link_line("SP", unum, 1);
    } else {
      /* a header record sent by the called system: name (4), */
      /* number, short text (6), long text, date (999999 = no */
      /* date), time */
      split_line_into_fields(data, '~');
      if ((int)atol(link_fields[2]) != code_check_number(link_fields[0]) ||
          sameas(link_fields[0], own_header_key)) {
        send_link_line("GH", unum, 1);
      } else {
        strncpy(hd.key0, link_fields[0], 4);
        hd.key1 = atol(link_fields[1]);
        strncpy(hd.link_code, link_fields[2], 6);
        strncpy(hd.description, link_fields[3], 65);
        if (sameas(link_fields[4], "999999")) {
          hd.date_num = 999999L;
        } else {
          hd.date_num = atol(link_fields[4]);
        }
        hd.time_num = atol(link_fields[5]); /* time, +0x53 */
        /* store it: a new key is inserted, a known one is */
        /* updated unless its date (+0x4F), then time, is older */
        setbtv(linkhd_file);
        if (qrybtv(hd.key0, 0, 55)) {
          gabbtv(&hd2, absbtv(), 0);
          if (atol(link_fields[4]) == hd2.date_num) {
            if (atol(link_fields[5]) >= hd2.time_num) {
              updbtv(&hd);
            }
          } else if (atol(link_fields[4]) > hd2.date_num) {
            updbtv(&hd);
          }
        } else {
          insbtv(&hd);
        }
        /* a zapped record for this very system: mark our own */
        /* record's short text (+0x08) as zapped too          */
        if (atol(link_fields[4]) == 999999L && sameas(link_id, hd.key0)) {
          setbtv(linkhd_file);
          qrybtv(own_header_key, 0, 55);
          gabbtv(&hd, absbtv(), 0);
          strncpy(hd.link_code, "9999", 6);
          updbtv(&hd);
          dial_step = 13;
          send_link_line("DN", unum, 1);
        } else {
          send_link_line("GH", unum, 1);
        }
      }
    }
  } else if (sameas(line, "GP")) {
    /* send the user record at the kept position, step on; at */
    /* most 49 records per call */
    if (find_user_record(unum)->link_position > -1L) {
      setbtv(linkus_file);
      gabbtv(&us, find_user_record(unum)->link_position, 1);
      setmem(text, 255, 0);
      sprintf(text, "GP%s~%ld~%ld~%ld~%ld", us.key0, us.key1, us.net_worth,
              us.date_num, us.time_num);
      if (qnpbtv(57)) {
        gabbtv(&us, absbtv(), 1);
        find_user_record(unum)->link_position = absbtv();
      } else {
        find_user_record(unum)->link_position = -1L;
      }
      record_count++;
      if (record_count > 49) {
        find_user_record(unum)->link_position = -1L;
      }
      send_link_line(text, unum, 1);
    } else {
      send_link_line("GP<>", unum, 1);
    }
  } else if (sameas(line, "RP")) {
    send_link_line("PL", unum, 1);
  } else if (sameas(line, "PL")) {
    if (sameas(data, "<>")) {
      dial_step = 4;
      send_link_line("DN", unum, 1);
    } else {
      /* a user record sent by the called system: name (40), */
      /* number and three longs; kept only when its system is */
      /* known and its header record is not final */
      split_line_into_fields(data, '~');
      setbtv(linkhd_file);
      if (qrybtv(split_link_user(link_fields[0], 1), 0, 55)) {
        gabbtv(&hd2, absbtv(), 0);
        if (hd2.date_num < 999999L) {
          strncpy(us.key0, link_fields[0], 40);
          us.key1 = atol(link_fields[1]);
          us.net_worth = atol(link_fields[2]);
          us.date_num = atol(link_fields[3]);
          us.time_num = atol(link_fields[4]);
          setbtv(linkus_file);
          if (qrybtv(us.key0, 0, 55)) {
            gabbtv(&us2, absbtv(), 0);
            if (atol(link_fields[3]) == us2.date_num) {
              if (atol(link_fields[4]) >= us2.time_num) {
                updbtv(&us);
              }
            } else if (atol(link_fields[3]) > us2.date_num) {
              updbtv(&us);
            }
          } else {
            insbtv(&us);
          }
        }
      }
      send_link_line("PL", unum, 1);
    }
  } else if (sameas(line, "HZ")) {
    dial_step = 16;
    send_link_line("DN", unum, 1);
  } else if (sameas(line, "ZZ")) {
    dial_step = 17;
    send_link_line("DN", unum, 1);
  } else if (sameas(line, "DN")) {
    btuinj(unum, 1);
    btuinj(unum, 1);
  } else if (sameas(line, "??")) {
    send_link_line(last_sent, unum, 1); /* send the last line again */
  }
  return (0);
}

/*
Tells whether this system's own header record exists in MJWLNKHD.DAT.  The
record is looked up by the key text at own_header_key; when it is found it is
read in, and the result is the low word of its number (key 1), which is 0 when
there is no such record.  Used to refuse links until the cleanup has run.

Original address: 3:3E82.
*/
STATIC int read_own_header_number(
    void) /* tell whether our header record exists */
{
  struct lnkhd_rec hd; /* the header record read               */

  setbtv(linkhd_file);
  hd.key1 = 0L;
  if (qrybtv(own_header_key, 0, 55)) {
    gabbtv(&hd, absbtv(), 0);
  }
  return ((int)hd.key1);
}

/*
Cuts a line into its fields.  The ten field buffers at link_fields (255 bytes
each) are cleared, then the text is copied into them character by character:
the separator character ends a field and starts the next one.  The fields are
used by the callers through link_fields[0] to [9].

Original address: 3:3EDD.
*/
STATIC void split_line_into_fields(/* split a line into fields            */
                                   char* text, /*   the line to cut */
                                   char sep)   /*   the separator character   */
{
  int i;  /* index into the field buffers         */
  int j;  /* index into the field being filled    */
  int n;  /* number of the field being filled     */
  char c; /* the character being looked at        */

  n = 0;
  j = 0;
  for (i = 0; i < 10; i++) {
    setmem(link_fields[i], 255, 0);
  }
  while (*text) {
    if ((c = *text) == sep) {
      n++;
      j = 0;
    } else {
      link_fields[n][j] = c;
      j++;
    }
    text++;
  }
}

/*
Computes the check number of a three-character code.  It is used to
validate the names and numbers sent between the linked systems and the
options 47 and 48 (the link identification and its password).

Original address: 3:3F49.
*/
STATIC int code_check_number(
    char* code) /* compute the check number of a code  */
{
  int sum; /* the check number                     */
  int i;   /* position in the code                 */

  sum = 0;
  for (i = 0; i < 3; i++) {
    sum += (unsigned char)*code * (i + 1);
    code++;
  }
  sum = sum * 5;
  return (sum);
}

/*
Writes a text on the status line of the link channel.  The user number is
set to the channel of the link (link_channel, -1 when none) for the call
and restored afterwards; when there is a channel the text is shown with the
colour of the channel's baud rate.

Original address: 3:3F78.
*/
STATIC void show_link_status(char* text) /* show a text for the link channel */
{
  int saved; /* the user number to restore           */

  saved = usrnum;
  usrnum = link_channel;
  if (link_channel > -1) {
    shochl(text, 0xEA, baudat(usrptr->baud, 0));
  }
  usrnum = saved;
}

/*
Ends the link: the connection is closed and the channel is reset.  The file
opened by start_connect_script is closed when the step word script_open says
it is open; when the player on the channel (line_unum) is in the state 5 he is
told that the link is disconnected.  The channel's user is taken out of the
module (state, substate and flags), the channel is unlocked, closed and hung
up (btulok, btucli, btuclo, btuchi, btuoes) and marked as going away.  The
status line says "MUTANTLINK: " and the text of the step dial_step.  When the
dial-out state dial_state is 99 (waiting for a retry decision) it is decided
here: after a failed connect (step 0) or a failed ID (step 3) the dial-out is
tried again until the number of tries (tries_logon or tries_link) is used up,
then it ends with "Maximum dialing attempts" and the state 1.

Original address: 3:3FDD.
*/
STATIC void end_link_and_reset_line(
    void) /* end the link and reset the channel   */
{
  char text[256]; /* the status line text                 */

  /* close the file opened by start_connect_script and tell the player
     on the line */
  if (script_open == 1) {
    fclose(script_fp);
  }
  if (line_unum > -1 && find_user_record(line_unum)->state == 5) {
    prf("\r\r*** LINK DISCONNECTED\r");
    outprf(line_unum);
  }
  /* forget the link line and take its user out of the module */
  line_unum = -1;
  link_channel = -1;
  skip_script = 0;
  line_state = 0;
  usrptr->class = 0;
  usrptr->state = -7;
  usrptr->flags |= 8L;
  usrptr->substt = 0;
  /* lock, clear, close and hang up the channel, mark it going away */
  btulok(usrnum, 1);
  btucli(usrnum);
  btuclo(usrnum);
  btuchi(usrnum, NULL);
  btuoes(usrnum, 1);
  user[usrnum].flags |= 4L;
  /* the status line says why the link ended (the texts in step_texts) */
  sprintf(text, "MUTANTLINK: %s", step_texts[dial_step]);
  shocst(text, text);
  /* decide whether the dial-out is tried again: state 0 = try again, */
  /* 1 = stop (cases: failed connect = step 0, failed ID = step 3) */
  if (dial_state == 99) {
    switch (dial_step) {
      case 0:
        if (tries_logon > 0) {
          dial_tries++;
          if (dial_tries < tries_logon) {
            dial_state = 0;
          } else {
            sprintf(text, "MUTANTLINK: %s", step_texts[5]);
            shocst(text, text);
            dial_state = 1;
          }
        } else {
          dial_state = 0;
        }
        break;
      case 1:
        dial_state = 1;
        break;
      case 2:
        dial_state = 1;
        break;
      case 3:
        if (tries_link > 0) {
          dial_tries++;
          if (dial_tries < tries_link) {
            dial_state = 0;
          } else {
            sprintf(text, "MUTANTLINK: %s", step_texts[5]);
            shocst(text, text);
            dial_state = 1;
          }
        } else {
          dial_state = 0;
        }
        break;
      default:
        dial_state = 1;
        break;
    }
  }
  dial_step = -1;
  rstchn();
}

/*
Ends a link in progress when the line drops (the dial-out state line_state is
2, called by the status handler mutants_status_input).  The status line says
why (the texts in step_texts), the link channel is forgotten, the link user is
taken out of the module, its channel is locked, cleared and closed, its
hang-up handler removed, it is marked as going away and the channel is reset.
(end_link_and_reset_line does the same for a dial-out that was still dialing,
after a decision about dialing again.)

Original address: 3:41E3.
*/
STATIC void drop_link_in_progress(
    void) /* end the dial-out and reset the line  */
{
  char text[256]; /* the status line text                 */

  sprintf(text, "MUTANTLINK: %s", step_texts[dial_step]);
  shocst(text, text);
  link_channel = -1;
  line_state = 0;
  usrptr->class = 0;
  usrptr->state = -7;
  usrptr->flags |= 8L;
  usrptr->substt = 0;
  btulok(usrnum, 1);
  btucli(usrnum);
  btuclo(usrnum);
  btuchi(usrnum, NULL);
  btuoes(usrnum, 1);
  user[usrnum].flags |= 4L;
  rstchn();
}

/*
Sends the log-on answer to the called system.  Called by the poll
start_connect_script while the dial-out waits for the log-on prompt (step 22)
and by a timer: it clears the wait counter, builds the account name "Ml" and a
carriage return and, while the dial-out is dialing (line_state is 1), shows
the log line of the try (the three "LOG ON" texts, counted in answer_step) and
sends the answer to the line.  After the third try it releases the channel
(btuinj).

Original address: 3:42F9.
*/
STATIC void send_logon_answer(void) /* send the log-on answer               */
{
  char answer[10]; /* the text sent to the line            */
  char* lines[3] = {"MUTANTLINK: LOG ON (1st TRY)",
                    "MUTANTLINK: LOG ON (2nd TRY)",
                    "MUTANTLINK: LOG ON (3rd TRY)"};
  int i; /* index into the answer                */

  /* stop the connect countdown and prepare the answer text */
  connect_left = 0;
  setmem(answer, 10, 0);
  sprintf(answer, "%s\r", "Ml\0");
  /* answer only on a connected line */
  if (line_state == 1) {
    /* after three tries hang the line up */
    if (answer_step > 2) {
      btuinj(link_channel, 1);
    } else {
      /* show which try this is, then send the answer one character at
         a time */
      show_link_status(lines[answer_step]);
      answer_step++;
      for (i = 0; i < strlen(answer); i++) {
        chiout(link_channel, answer[i]);
      }
    }
  }
  /* the line no longer waits for an answer */
  line_up = 0;
  connect_wait = 0;
}

/*
Answers the terminal type question at the end of the connect script (or
when there is no script): sends the digit 1 and a carriage return, shows
the terminal-type text, sets the wait counter connect_left to 4 and starts the
log-on routine send_logon_answer after four ticks.

Original address: 3:43B3.
*/
STATIC void send_terminal_type(void) /* send the terminal type               */
{
  char answer[10]; /* the text sent to the line            */
  int i;           /* index into the answer                */

  setmem(answer, 10, 0);
  sprintf(answer, "1\r");
  for (i = 0; i < strlen(answer); i++) {
    chiout(link_channel, answer[i]);
  }
  line_up = 1;
  strncpy(status_text, "MUTANTLINK: TERMINAL TYPE", 50);
  show_link_status(status_text);
  connect_left = 4;
  connect_wait = 0;
  rtkick(4, send_logon_answer);
}

/*
Lists the hubs for a player (link step 1 of the player's record, +0xDE,
started by start_hub_list; screen HUBDISP).  Called by the status handler
mutants_status_input when the player's output buffer is empty.  The header
record at the position kept in the player's record (+0xE4) is read; unless it
is the system's own record or the one for this system's key, one line shows
its text, key and number (the end record 999999 shows "DQUALIFD" instead of
the number); then the next record becomes the kept position and a status 240
is injected so that the routine runs again.  When there are no more records
the end text (ENDHUB) is shown and the steps (+0xDA, +0xDE) are cleared.

Original address: 3:4449.
*/
STATIC void list_hub_headers(void) /* list the next hub header record      */
{
  struct lnkhd_rec hd; /* the header record being shown        */
  int i;               /* index into the text                  */

  if (btuoba(usrnum) == outbsz - 1) {
    setbtv(linkhd_file);
    gabbtv(&hd, find_user_record(usrnum)->link_position, 1);
    if (show_numbers == 0 && !sameas(hd.key0, link_id)) {
      /* blank the tail of the text, +0x3B (sic: 59 bytes are */
      /* indexed in the text of 57, the last two are the word */
      /* at +0x47) */
      for (i = 45; i < 59; i++) {
        hd.description[i] = ' ';
      }
    }
    if (!sameas(hd.key0, own_header_key) && !sameas(hd.key0, skip_key)) {
      if (hd.date_num != 999999L) {
        prf("%c%s%-60s %-3s  %9s  %s%c\r", 179, "\x1b[1;36m", hd.description,
            hd.key0, spr("%ld", hd.key1), "\x1b[1;33m", 179);
      } else {
        prf("%c%s%-60s %-3s  %9s  %s%c\r", 179, "\x1b[0m", hd.description,
            hd.key0, "DQUALIFD", "\x1b[1;33m", 179);
      }
      outprf(usrnum);
    }
    if (qnpbtv(57)) {
      gabbtv(&hd, absbtv(), 0);
      find_user_record(usrnum)->link_position = absbtv();
    } else {
      setmbk(msg_file);
      prfmsg(ENDHUB);
      outprf(usrnum);
      find_user_record(usrnum)->screen_step = 0;
      find_user_record(usrnum)->link_step = 0;
      return;
    }
  }
  btuinj(usrnum, 240); /* ask for the next page                */
}

/*
Lists the international scores for a player (link step 2, started by
start_score_list; screen SCRDISP).  Same scheme as list_hub_headers on the
link user file: the record at the kept position (+0xE4) is shown as name,
system and two numbers (the key and the long at +0x2C), then the next record
becomes the kept position; at the end the end text (ENDHUB2) is shown.

Original address: 3:464F.
*/
STATIC void list_link_scores(void) /* list the next hub user record        */
{
  struct lnkus_rec us; /* the user record being shown          */

  /* send a row only when the output buffer is empty */
  if (btuoba(usrnum) == outbsz - 1) {
    setbtv(linkus_file);
    /* read the current record and print it as a table row */
    gabbtv(&us, find_user_record(usrnum)->link_position, 1);
    prf("%c%-30s %-5s  %10s   $ %10s             %c\r", 179,
        split_link_user(us.key0, 0), split_link_user(us.key0, 1),
        spr("%ld", us.key1), spr("%ld", us.net_worth), 179);
    outprf(usrnum);
    /* step to the next record, or end the list */
    if (qnpbtv(57)) {
      gabbtv(&us, absbtv(), 1);
      find_user_record(usrnum)->link_position = absbtv();
    } else {
      setmbk(msg_file);
      prfmsg(ENDHUB2);
      outprf(usrnum);
      find_user_record(usrnum)->screen_step = 0;
      find_user_record(usrnum)->link_step = 0;
      return;
    }
  }
  btuinj(usrnum, 240); /* ask for the next page                */
}

/*
Lists the hubs with the date of their last update for a player (link step 3,
started by start_link_user_list; screen HUBUDISP): as list_hub_headers, but
each line shows the date of the record (+0x4F, YYMMDD as MM/DD/YY) and the end
record is left out.

Original address: 3:47F4.
*/
STATIC void list_hub_dates(void) /* list the next hub header, dated      */
{
  struct lnkhd_rec hd; /* the header record being shown        */
  int i;               /* index into the text                  */

  if (btuoba(usrnum) == outbsz - 1) {
    setbtv(linkhd_file);
    gabbtv(&hd, find_user_record(usrnum)->link_position, 1);
    if (show_numbers == 0 && !sameas(hd.key0, link_id)) {
      for (i = 45; i < 59; i++) {
        hd.description[i] = ' ';
      }
    }
    if (!sameas(hd.key0, own_header_key) && !sameas(hd.key0, skip_key) &&
        hd.date_num != 999999L) {
      prf("%c%s%-60s %-3s  %9s  %s%c\r", 179, "\x1b[1;36m", hd.description,
          hd.key0, yymmdd_to_text(hd.date_num), "\x1b[1;33m", 179);
      outprf(usrnum);
    }
    if (qnpbtv(57)) {
      gabbtv(&hd, absbtv(), 0);
      find_user_record(usrnum)->link_position = absbtv();
    } else {
      setmbk(msg_file);
      prfmsg(ENDHUB);
      outprf(usrnum);
      find_user_record(usrnum)->screen_step = 0;
      find_user_record(usrnum)->link_step = 0;
      return;
    }
  }
  btuinj(usrnum, 240); /* ask for the next page                */
}

/*
Counts down the connect wait of the dial-out.  Runs every tick (started by the
start-up mutantlink_init): while the link line is dialing (line_state is 1)
and the wait connect_left is above zero, it is counted down and the status
line shows the text kept at status_text with the count.  Starts itself again
for the next tick.

Original address: 3:49D7.
*/
STATIC void count_down_connect_wait(void) /* count down the connect wait */
{
  char text[100]; /* the status line text                 */

  if (line_state == 1 && connect_left > 0) {
    connect_left--;
    setmem(text, 100, 0);
    sprintf(text, "%s %d", status_text, connect_left);
    show_link_status(text);
    poll_count = 0;
  }
  rtkick(1, count_down_connect_wait);
}

/*
Always returns 0.  The routine zap_own_header_record goes on only when it
returns 0 (the stub of a lock-out test that the released module does
not use).

Original address: 3:4A42.
*/
STATIC int link_zap_blocked(void) /* always 0                             */
{
  return (0);
}

/*
Reads the MutantLink settings from the options of the message file (options 47
to 65) into the module's variables: the hub description texts (options 50 to
54, put together in one line at hub_line), the other texts, the numbers and the
yes/no setting, the system's identification text (option 47, three letters,
upper-cased) and its check number text (option 48), and the connect script
file name (option 64).  Called by the start-up mutantlink_init.

Original address: 3:4A4C.
*/
STATIC void read_link_options(void) /* read the MutantLink options          */
{
  int i; /* index into the identification        */

  /* the system's name, city, state, area code and telephone number */
  setmbk(msg_file);
  stzcpy(node_name, stgopt(50), 20);
  stzcpy(node_city, stgopt(53), 17);
  stzcpy(node_state, stgopt(54), 5);
  stzcpy(node_area, stgopt(51), 4);
  stzcpy(node_phone, stgopt(52), 10);
  /* the one-line description of this system for the hub list */
  setmem(hub_line, 65, 0);
  sprintf(hub_line, "%-20s %-17s %-5s (%-3s) %s", node_name, node_city,
          node_state, node_area, node_phone);
  hub_line[358] = 0; /* (sic) past the end of the buffer     */
  /* the number to dial and the class of the link */
  stzcpy(number_to_dial, stgopt(55), 30);
  stzcpy(link_class, stgopt(49), 15);
  /* the range of channels, the dialling hour and the numbers of tries */
  first_channel = hexopt(58, 1, 255);
  last_channel = hexopt(59, 1, 255);
  show_numbers = ynopt(65);
  dial_hour = numopt(60, -1, 23);
  tries_logon = numopt(61, 0, 99);
  tries_link = numopt(62, 0, 99);
  /* the modem command texts */
  dial_hayes = stgopt(56);
  dial_other = stgopt(57);
  /* the link identification (in upper case) and its password */
  stzcpy(link_id, stgopt(47), 4);
  for (i = 0; i < 3; i++) {
    link_id[i] = toupper(link_id[i]);
  }
  stzcpy(link_password, stgopt(48), 5);
  /* the connect time-out and the name of the script file */
  connect_secs = numopt(63, 30, 300);
  stzcpy(script_name, stgopt(64), 20);
}

/*
Sets the game's option numbers (the table at option_val, normally read from
the message file by init__mutants) to fixed values for a linked game, when the
6-byte text of the system's link header record (link_header_text) is not
empty. The text is first copied to the buffer at 11:0004.  Nothing calls this
routine in the module.

Original address: 3:4C41.
*/
STATIC void set_linked_game_options(void) /* set the options of a linked game */
{
  /* mark the game as linked and copy the header text of the own link */
  linked_game = 1;
  stzcpy(option_prompts[0].header_copy, link_header_text(), 6);
  /* with a link header, fix the options a linked game must have */
  if (option_prompts[0].header_copy[0]) {
    /* cap the number of characters */
    if (option_val[0] > 5000) {
      option_val[0] = 5000;
    }
    /* the other options get the values every linked game uses */
    *(long*)&option_val[2] = 25000L;
    *(long*)&option_val[4] = 500L;
    option_val[6] = 10;
    option_val[7] = -40;
    option_val[10] = 1;
    option_val[11] = 0;
    option_val[13] = 4;
    option_val[14] = 15;
    *(long*)&option_val[15] = 15000L;
    *(long*)&option_val[17] = 10000L;
    *(long*)&option_val[19] = 12000L;
    *(long*)&option_val[21] = 10000L;
    *(long*)&option_val[23] = 14000L;
    option_val[31] = 9900;
    option_val[32] = 0;
    *(long*)&option_val[33] = 0L;
    *(long*)&option_val[38] = 300000L;
    option_val[40] = 3;
    option_val[41] = 500;
    option_val[42] = 1;
    option_val[43] = 20;
  }
}

/*
Zaps the header record of the system's own link.  Called by the start-up
mutantlink_init when the identification does not match.  Only when
link_zap_blocked returns 0 and the record found by the key at own_header_key
is not zapped yet: the record is marked as zapped, written back, and the
status line says so.

Original address: 3:4DC8.
*/
STATIC void zap_own_header_record(void) /* zap the own header record */
{
  struct lnkhd_rec hd; /* the header record                    */

  if (!link_zap_blocked()) {
    setbtv(linkhd_file);
    if (qrybtv(own_header_key, 0, 55)) {
      gabbtv(&hd, absbtv(), 0);
      if (hd.date_num < 999999L) {
        hd.date_num = 999999L;
        stzcpy(hd.link_code, "9999", 6);
        updbtv(&hd);
        shocst("Mutantlink: Link Zapped!", "Mutantlink: Link Zapped!");
      }
    }
  }
}

/*
Reads the autodialer switch, the flag word of the demo record in the BBSGEN
file.

The demo record is looked up by its key text.  When it exists it is
read in and its flag word returned; when it is missing the result is 0.

Original address: 3:4E6A.
*/
STATIC int read_autodial_flag(void) /* read the autodialer switch         */
{
  setbtv(genbb);
  stzcpy(demo_rec.key1, "294HSUYD", 25);
  if (qrybtv(demo_rec.key1, 1, 55)) {
    gabbtv(&demo_rec, absbtv(), 1);
    return (demo_rec.autodial_flag); /* the flag word, +0x39 */
  }
  return (0);
}

/*
Toggles the autodialer switch, the flag word of the demo record in the
BBSGEN file.

Called by the sysop routine mutantlink_dial_menu.  When the demo record exists
its flag word is turned off if it was on and on if it was off, and the record
is written back.  When the record is missing it is created with a day count of
1 and the flag on.  The new flag word is returned.

Original address: 3:4ED7.
*/
STATIC int toggle_autodial_flag(void) /* toggle the autodialer switch       */
{
  setbtv(genbb);
  stzcpy(demo_rec.key1, "294HSUYD", 25);
  if (qrybtv(demo_rec.key1, 1, 55)) {
    gabbtv(&demo_rec, absbtv(), 1);
    if (demo_rec.autodial_flag) {
      demo_rec.autodial_flag = 0;
    } else {
      demo_rec.autodial_flag = 1;
    }
    upvbtv(&demo_rec, 59);
  } else {
    setmem(&demo_rec, 30, 0);
    demo_rec.demo_days = 1;     /* the number of demo days */
    demo_rec.autodial_flag = 1; /* the flag word */
    invbtv(&demo_rec, 59);
  }
  return (demo_rec.autodial_flag);
}
