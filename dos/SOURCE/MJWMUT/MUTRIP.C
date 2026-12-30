/***************************************************************************
 *                                                                         *
 *   MUTRIP.C                                                              *
 *                                                                         *
 *   Mutants!, the RIPscrip output helpers.  A RIPscrip terminal draws     *
 *   its screens from short command lines that start with "!|"; each       *
 *   routine here builds one such line (a text window, a viewport, a       *
 *   button, a rectangle, a colour, a font and so on) and sends it to the  *
 *   current user, but only if that user has RIP turned on.  Screen        *
 *   positions are written in RIPscrip's two-character base-36 numbers,    *
 *   which the start-up routine makes once into a table of codes.          *
 *                                                                         *
 **************************************************************************/

#define MUTRIP_OWNER

#include "gcomm.h"
#include "majorbbs.h"
#include "mutants.h"
#include "mjwmutx.h"

/*
The file's variables (data segment 18, offsets 0000 to 0F67 and
rip_on_for_user to 1167; the literals of the code start at 1168).  First the
initialised data in source order, then the variables without an initialiser in
REVERSE order of declaration (BC 3.1 allocates them last-declared first): the
per-user table is declared first, so it sits at the highest address, and is
defined after the functions.
*/

/* Set to 1 once the table of two-character codes has been made. */
int rip_codes_made = 0; /* 18:0000 */

/*
Which of the ten button slots below the next button goes into (0 to 9); the
button routine at add_menu_button moves it on and wraps it after the last
slot, clear_menu_buttons sets it back to the first.
*/
int next_button_slot = 0; /* 18:0002 */

/* The x position of each of the ten button slots: 510 for all (the
   right-hand column). */
int button_slot_x[10] = {510, 510, 510, 510, 510,
                         510, 510, 510, 510, 510}; /* 18:0004 */

/* The y position of each of the ten button slots, 20 pixels apart. */
int button_slot_y[10] = {0,   20,  40,  60,  80,
                         100, 120, 140, 160, 180}; /* 18:0018 */

extern int rip_on_for_user[256]; /* rip_on_for_user, defined last */

/*
The RIPscrip numbers 0 to 1299 as two-character base-36 codes ("00", "01",
... "0Z", "10", ...) each ended by a zero byte; init_rip fills the first
1296 of them.
*/
char rip_codes[1300][3]; /* 18:002C */

/*
Sends one RIPscrip command line to the current user, but only if that user has
RIP turned on (the table at rip_on_for_user).  The line is ended with a
carriage return.  If the code table has not been made yet the module stops
with a message to the sysop (catastro).
Original address: 9:0394.
*/
STATIC void send_rip_line(            /* send a RIPscrip line to the user     */
                          char* text) /*   the command line                   */
{
  char* line;

  if (rip_codes_made == 0) {
    catastro("RIP NOT INITIALIZED! USE INITRIP!");
  }
  if (rip_is_on()) {
    line = spr("%s\r", text);
    btuxmt(usrnum, line);
  }
}

/*
Tells whether the current user has RIP turned on.
Original address: 9:03ED.
*/
int rip_is_on(void) /* does this user have RIP on?          */
{
  return (rip_on_for_user[usrnum]);
}

/*
Turns RIP off for the current user.
Original address: 9:040B.
*/
void turn_rip_off(void) /* turn RIP off for this user           */
{
  rip_on_for_user[usrnum] = 0;
}

/*
Start-up routine, called once.  Makes the table of two-character base-36
codes (1,296 of its 1,300 entries; digits 0 to 9, then A to Z; the first
character counts slowly, the second quickly) and clears the RIP flag of
all 256 users.  Calling it twice stops the module with a message to the sysop.
Original address: 9:042B.
*/
void init_rip(void) /* make the RIP code table              */
{
  char* digits = "0123456789ABCDEFGHIJKLMNOPQRSTUVWXYZ";
  int i, hi, lo;

  /* the table may be made only once */
  if (rip_codes_made == 1) {
    catastro("RIP INITIALIZED MORE THAN ONCE!");
  }
  /* make the table of two-character codes, 00 to ZZ */
  setmem(rip_codes, sizeof(rip_codes), 0);
  hi = lo = 0;
  for (i = 0; i < 1296; i++) {
    rip_codes[i][0] = digits[hi];
    rip_codes[i][1] = digits[lo];
    rip_codes[i][2] = '\0';
    lo++;
    if (lo > 35) {
      lo = 0;
      hi++;
    }
  }
  /* the table is made; nobody has RIP on yet */
  rip_codes_made = 1;
  for (i = 0; i < 256; i++) {
    rip_on_for_user[i] = 0;
  }
}

/*
RIPscrip "reset windows" ("!|*"): clears the screen and resets the text
window and viewport to the whole screen.
Original address: 9:04B7.
*/
void send_rip_reset_windows(void) /* RIP reset windows                    */
{
  send_rip_line("!|*");
}

/*
RIPscrip text window ("!|w"): the corners of the window, a wrap flag of 1
and a font size n.  The corners are screen positions (the argument is the
position's number in the code table).
Original address: 9:04CA.
*/
void send_rip_text_window(        /* RIP text window                      */
                          int x0, /*   left                               */
                          int y0, /*   top                                */
                          int x1, /*   right                              */
                          int y1, /*   bottom                             */
                          int n)  /*   font size                          */
{
  char buf[50];

  setmem(buf, 50, 0);
  sprintf(buf, "!|w%s%s%s%s1%s", rip_codes[x0], rip_codes[y0], rip_codes[x1],
          rip_codes[y1], spr("%d", n));
  send_rip_line(buf);
}

/*
RIPscrip viewport ("!|v"): the part of the screen that drawing is clipped
to.  Nothing in the module calls it (left-over code).
Original address: 9:0542.
*/
STATIC void send_rip_viewport(        /* RIP viewport                         */
                              int x0, /*   left                               */
                              int y0, /*   top                                */
                              int x1, /*   right                              */
                              int y1) /*   bottom                             */
{
  char buf[50];

  setmem(buf, 50, 0);
  sprintf(buf, "!|v%s%s%s%s", rip_codes[x0], rip_codes[y0], rip_codes[x1],
          rip_codes[y1]);
  send_rip_line(buf);
}

/*
RIPscrip "kill mouse fields" ("!|1K"): removes every button on the screen.
Original address: 9:05A9.
*/
void send_rip_kill_fields(void) /* RIP kill all buttons                 */
{
  send_rip_line("!|1K");
}

/*
RIPscrip button ("!|1U"): a button with its corners, a hot key of "00" (none),
the text on the button and the text the button sends when it is clicked.
Original address: 9:05BC.
*/
void send_rip_button(               /* RIP button                           */
                     int x0,        /*   left                               */
                     int y0,        /*   top                                */
                     int x1,        /*   right (0: the style's width)       */
                     int y1,        /*   bottom (0: the style's height)     */
                     char* label,   /*   text on the button                 */
                     char* command) /*   text sent when it is clicked       */
{
  char buf[256];

  setmem(buf, 256, 0);
  sprintf(buf, "!|1U%s%s%s%s0000<>%s<>%s", rip_codes[x0], rip_codes[y0],
          rip_codes[x1], rip_codes[y1], label, command);
  send_rip_line(buf);
}

/*
RIPscrip button style ("!|1B"): the sizes, colours and flags that later
buttons are drawn with.  There are three styles, chosen by the first
argument (0, 1 or 2); the second argument is the screen position
that goes into the style (a position in the code table).  Any other first
argument sends an empty line.
Original address: 9:0633.
*/
void send_rip_button_style(           /* RIP button style                     */
                           int style, /*   which style, 0 to 2                */
                           int pos)   /*   the position put into the style    */
{
  char buf[120];

  /* build the style text of the chosen style, with the code of the
     position */
  setmem(buf, 120, 0);
  switch (style) {
    case 0:
      sprintf(buf, "!|1B3C0K02010Q030E000F08%s0000000000003C|Y00000100",
              rip_codes[pos]);
      break;
    case 1:
      sprintf(buf, "!|1B00000200LC030F000F08%s00000F07000000", rip_codes[pos]);
      break;
    case 2:
      sprintf(buf, "!|1B0A0A020302020E000F08%s00000000000008", rip_codes[pos]);
      break;
  }
  /* send the finished line */
  send_rip_line(buf);
}

/*
RIPscrip rectangle ("!|B"): the outline of a rectangle in the current
colour.  Nothing in the module calls it (left-over code).
Original address: 9:06B0.
*/
STATIC void send_rip_rectangle(/* RIP rectangle                        */
                               int x0, /*   left */
                               int y0, /*   top */
                               int x1, /*   right */
                               int y1) /*   bottom */
{
  char buf[50];

  setmem(buf, 50, 0);
  sprintf(buf, "!|B%s%s%s%s", rip_codes[x0], rip_codes[y0], rip_codes[x1],
          rip_codes[y1]);
  send_rip_line(buf);
}

/*
RIPscrip bar ("!|R"): a filled rectangle in the current colour and fill
pattern.
Original address: 9:0717.
*/
void send_rip_bar(        /* RIP bar                              */
                  int x0, /*   left                               */
                  int y0, /*   top                                */
                  int x1, /*   right                              */
                  int y1) /*   bottom                             */
{
  char buf[50];

  setmem(buf, 50, 0);
  sprintf(buf, "!|R%s%s%s%s", rip_codes[x0], rip_codes[y0], rip_codes[x1],
          rip_codes[y1]);
  send_rip_line(buf);
}

/*
RIPscrip move ("!|m"): moves the drawing position, where the next text goes.
Original address: 9:077E.
*/
void send_rip_move(       /* RIP move                             */
                   int x, /*   column position                    */
                   int y) /*   row position                       */
{
  char buf[50];

  setmem(buf, 50, 0);
  sprintf(buf, "!|m%s%s", rip_codes[x], rip_codes[y]);
  send_rip_line(buf);
}

/*
RIPscrip text ("!|T"): draws the text at the drawing position.
Original address: 9:07CF.
*/
void send_rip_text(            /* RIP text                             */
                   char* text) /*   the text to draw                   */
{
  char buf[120];

  setmem(buf, 120, 0);
  sprintf(buf, "!|T%s", text);
  send_rip_line(buf);
}

/*
RIPscrip font style ("!|Y"): the font, the direction and the size of the
text that is drawn next.  The last two digits sent are "00" (reserved).
Original address: 9:0810.
*/
void send_rip_font_style(          /* RIP font style                       */
                         int font, /*   font number                        */
                         int direction, /*   direction of the text */
                         int size) /*   size                               */
{
  char buf[50];

  setmem(buf, 50, 0);
  sprintf(buf, "!|Y%s%s%s00", rip_codes[font], rip_codes[direction],
          rip_codes[size]);
  send_rip_line(buf);
}

/*
RIPscrip colour ("!|c"): the colour that is drawn with next.
Original address: 9:086C.
*/
void send_rip_color(           /* RIP colour                           */
                    int color) /*   colour number                      */
{
  char buf[50];

  setmem(buf, 50, 0);
  sprintf(buf, "!|c%s", rip_codes[color]);
  send_rip_line(buf);
}

/*
Puts one menu button into the next free slot of the right-hand column (the
x and y positions of the slot are in the two tables at button_slot_x and
button_slot_y, ten slots).  The button shows the text and, when it is clicked,
sends the text followed by a return ("^M" in RIPscrip).  The slot counter
moves on and wraps to the first slot after the tenth.
Original address: 9:08B2.
*/
void add_menu_button(            /* add a menu button                    */
                     char* text) /*   the text of the button and command */
{
  char command[30];

  setmem(command, 30, 0);
  sprintf(command, "%s^M", text);
  send_rip_button(button_slot_x[next_button_slot],
                  button_slot_y[next_button_slot], 0, 0, text, command);
  next_button_slot++;
  if (next_button_slot > 9) {
    next_button_slot = 0;
  }
}

/*
Clears the menu: removes every button from the screen and starts the
slot counter again at the first slot.  Also sends the query text "$RMF$"
(RIPscrip's "reset mouse fields" variable).
Original address: 9:0922.
*/
void clear_menu_buttons(void) /* clear all menu buttons               */
{
  send_rip_kill_fields();
  send_rip_query("$RMF$");
  next_button_slot = 0;
}

/*
Fills the slots after the last used one with empty buttons (no text), so
that the buttons of an earlier, longer menu are overdrawn.
Original address: 9:0940.
*/
void blank_menu_buttons(void) /* blank the unused menu slots          */
{
  int i;

  for (i = next_button_slot; i < 10; i++) {
    add_menu_button("");
  }
}

/*
RIPscrip query ("!|1" followed by the Escape character, mode "0000"): has
the terminal answer the text, which names the query to run.
Original address: 9:0961.
*/
void send_rip_query(            /* RIP query                            */
                    char* text) /*   the query text                     */
{
  char buf[50];

  setmem(buf, 50, 0);
  sprintf(buf, "!|1%c0000%s", 27, text);
  send_rip_line(buf);
}

/*
Whether each user (by user number, 256 of them) has RIP turned on: rip_is_on
reads it, turn_rip_off clears it and init_rip clears all of them.  Defined
after the functions, which is why it sits behind the code table in the data.
*/
int rip_on_for_user[256]; /* 18:0F68 */
