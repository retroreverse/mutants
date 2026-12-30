/***************************************************************************
 *                                                                         *
 *   TXTWIN.C                                                              *
 *                                                                         *
 *   Text screen layer of the Mutants! Map Designer: direct video access   *
 *   (character and attribute cells), a stack of saved screen areas,       *
 *   boxes, the cursor, two line editors, a window list, menus, a text     *
 *   file reader and a file copy.                                          *
 *                                                                         *
 **************************************************************************/

#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <dos.h>
#include <conio.h>
#include <io.h>
#include <ctype.h>
#include <time.h>
#include "mutmap.h"

/*--- initialised variables (the data segment) ------------------------------*/

long video_segment = 0; /* the video segment (0xB800 colour, 0xB000
                          mono); 0 until the first screen routine has
                          asked the BIOS (find_video_segment) */
int window_count = 0;   /* number of pull-down windows of the menu
                           (build_menu_windows sets it, run_menu and the
                           window routines use it) */

/*--- the menu records (used by 02E3:0C79 to 02E3:1363) -------------------*/

/*
One entry of the menu table that the caller hands to the menu routines (12
bytes).  Entries are grouped: all entries with the same menu number form one
pull-down window; the first entry of a group is its title on the top bar, the
others are the lines of the pull-down.
*/
struct menuitem {
  int menu;             /* +0x00  number of the pull-down it is in */
  int unk_2;            /* +0x02  not reached by any code          */
  char* text;           /* +0x04  the text shown                   */
  void (*action)(void); /* +0x08  routine called when it is chosen */
};

/*
One pull-down window, built from the menu table (12 bytes).
*/
struct menuwin {
  int nlist;  /* +0x00  entries filled into list so far  */
  int nitems; /* +0x02  entries of this group (the title
                        included)                       */
  int* list;  /* +0x04  table positions of the entries   */
  int x;      /* +0x08  column of the title on the bar   */
  int width;  /* +0x0A  widest text of the group, plus 2 */
};

/*--- uninitialised variables (the BSS), in the compiler's hash order ------*/

int menu_drawn;              /* 1 once the menu bar is drawn (set by run_menu,
                                     cleared by build_menu_windows) */
int window_index;            /* int, number of the open pull-down window */
int chosen_line;             /* chosen line of the open window (0 is
                                    the first line below the title) */
struct menuwin* this_window; /* far pointer: the pull-down window that
                               the routines have just looked up */
FILE* input_file;            /* far pointer: the source file of the file
                                     copy (copy_file_with_progress) */
struct menuitem* item_ptr;   /* far pointer: the menu entry that the
                                 routines have just looked up */
struct menuwin* all_windows; /* far pointer: the table of pull-down
                               windows, built by build_menu_windows */
#ifndef MUTMAP6
int picked_line;             /* line picked in choose_line_in_box */
#endif
char* video_address;         /* far pointer to the video memory: segment
                                 in video_segment, offset 0
                                 (find_video_segment); the cell
                                 of column x, row y is at x*2+y*160 */
int screen_saves[6][4000];   /* the screen save stack, 48000 bytes: 6
                                 saved screens of 4000 bytes, each byte in
                                 an int ("address exceeds video reserved
                                 stack space") */
FILE* output_file;           /* far pointer: the destination file of the
                                    file copy (copy_file_with_progress) */

/* routines defined later in this file */
int read_screen_char(int x, int y);
int read_video_byte(int offset);
void find_video_segment(void);
void write_screen_cell(int x, int y, int ch, int attr);
void put_cursor_on_cell(int x, int y, int flag, int attr);
void save_screen(int n);
void restore_screen(int n);
void set_cursor_shape(int shape);
int get_cursor_shape(void);
void fill_screen_rectangle(int x1, int y1, int x2, int y2, int ch, int attr,
                           int shadow);
long run_menu(struct menuitem* items, char* title);
long draw_pull_down_window(struct menuitem* items);
void recolor_menu_line(int attr);
void recolor_row_cells(int from, int row, int to, int attr);
void draw_filled_or_outline_rect(int x1, int y1, int x2, int y2, int attr,
                                 int ch, int mode);
void set_cell_attribute(int x, int y, int attr);

/*
Line editor with a prompt and a box.  Draws a framed prompt at column x, row
y (x of -1 centres it), shows the text in initial in an input field of width
characters and lets the user edit it: Left, Right, Home, End, Insert,
Delete, Backspace and printable keys.  Enter accepts, Esc cancels.  The
screen under the box is put back.  Returns the edited line, copied from the
screen into box_text, or an empty line after Esc.
Original address: 02E3:0009.
*/
#ifdef MUTMAP6
char* edit_line_in_box(               /* edit a line of text in a box         */
                       int x,         /*   column of the box, or -1 to centre */
                       int y,         /*   row                                */
                       char* prompt,  /*   text in front of the input field   */
                       int width)     /*   width of the input field           */
{
  static char box_text[80];
  char line[80];
  int oldshape, ins, key, flag, i, x0, y0;
  int shapes[2] = {8, 1543};
  int start, cur;

  if (!video_segment) {
    find_video_segment();
  }
  save_screen(2); /* keep what is under the box */
  x0 = wherex();  /* cursor to put back at the end */
  y0 = wherey();
  oldshape = get_cursor_shape();
  ins = 0;
  if (x == -1) {
    x = (80 - (strlen(prompt) + width)) / 2;
  }
  /* BLANK154.H and the comments below set the line count, which decides the
     jump forms under -y (see HANDOFF.md).  Do not add or remove lines. */
#include "BLANK154.H"
  draw_box(x, y - 1, x + width + strlen(prompt) + 2, y + 1, 27, 0, 1,
           1); /* frame */
  write_screen_string(x + 1, y, prompt, 27);
  setmem(line, 80, 0);
  setmem(line, width, ' '); /* the empty field */
  write_screen_string(x + 2 + strlen(prompt), y, line, 15);
  gotoxy(x + 2 + strlen(prompt) + 1, y + 1); /* cursor into the field */
  set_cursor_shape(shapes[ins]);
  start = x + 2 + strlen(prompt);
  cur = start;
  do {
    key = getch();
    if (key == 0) {
      /*
       A key of 0 means that an extended key follows: the next pass of the
       loop reads its scan code.  The scan codes are 52h Insert, 53h Delete,
       4Bh Left, 4Dh Right, 47h Home and 4Fh End.  Esc and Enter end the
       loop, 8 (Backspace) steps back one cell and any other key is typed
       into the field at the cursor.
      */
      flag = 1; /* extended key follows */
    } else if (flag == 1) {
      /* an extended key: key is its scan code */
      if (key == 0x52) { /* Insert */
        ins++;
        if (ins > 1) {
          ins = 0;
        }
        set_cursor_shape(shapes[ins]);
      } else if (key == 0x53) { /* Delete */
        for (i = cur; start + width > i; i++) {
          write_screen_cell(i, y, read_screen_char(i + 1, y), 15);
        }
        /* the loop has moved the rest of the line one cell to
           the left, over the character at the cursor; the last
           cell of the field becomes a blank */
        write_screen_cell(start + width - 1, y, ' ', 15);
        /* the two arrows move the cursor by one cell, but not
           out of the field; Left stops at its first cell */
      } else if (key == 0x4b) { /* Left */
        cur--;
        if (cur < start) {
          cur = start;
          /* Left stops at
             the first cell
             of the field */
        }
        put_cursor_on_cell(cur, y, 0, 15);
        /* and Right stops at the last one: start + width - 1
           is its position on the screen */
      } else if (key == 0x4d) { /* Right */
        cur++;
        if (start + width - 1 < cur) {
          cur = start + width - 1;
        }
        put_cursor_on_cell(cur, y, 0, 15);
      } else if (key == 0x47) {
        cur = start;
        put_cursor_on_cell(cur, y, 0, 15);
      } else if (key == 0x4f) { /* End */
        i = start;
        do {
          if (read_screen_char(i, y) == ' ') {
            break;
          }
          i++;
        } while (start + width - 1 > i);
        cur = i;
        put_cursor_on_cell(cur, y, 0, 15);
      }
      flag = 0;
    } else if (key == 0x1b) {
    } else if (key == 0xd) {
    } else if (key == 8) { /* Backspace */
      cur--;
      if (cur < start) {
        cur = start;
      }
      put_cursor_on_cell(cur, y, 1, 15);
    } else {
      if (start + width - 1 > cur) {
        if (ins != 0) {
          for (i = start + width - 1; i > cur; i--) {
            write_screen_cell(i, y, read_screen_char(i - 1, y), 15);
          }
          write_screen_cell(start + width - 1, y, ' ', 15);
        }
        write_screen_cell(cur, y, key, 15);
        cur++;
        if (start + width - 1 < cur) {
          cur = start + width - 1;
        }
        put_cursor_on_cell(cur, y, 0, 15);
      }
    }
  } while (key != 0x1b && key != 0xd);
  set_cursor_shape(oldshape);
  setmem(box_text, 80, 0);
  for (i = start; start + width > i; i++) {
    box_text[i - start] = read_screen_char(i, y);
  }
  if (key == 0x1b) {
    setmem(box_text, 80, 0);
  }
  restore_screen(2); /* put the screen back */
  gotoxy(x0, y0);
  return (box_text);
}
#else
char* edit_line_in_box(               /* edit a line of text in a box         */
                       int x,         /*   column of the box, or -1 to centre */
                       int y,         /*   row                                */
                       char* prompt,  /*   text in front of the input field   */
                       int width,     /*   width of the input field           */
                       char* initial) /*   text the field starts with         */
{
  static char box_text[80];
  char line[80];
  int oldshape, ins, key, flag, i, x0, y0;
  int shapes[2] = {8, 1543};
  int start, cur;

  if (!video_segment) {
    find_video_segment();
  }
  save_screen(2); /* keep what is under the box */
  x0 = wherex();  /* cursor to put back at the end */
  y0 = wherey();
  oldshape = get_cursor_shape();
  ins = 0;
  if (x == -1) {
    x = (80 - (strlen(prompt) + width)) / 2;
  }
  draw_box(x, y - 1, x + width + strlen(prompt) + 2, y + 1, 27, 0, 1,
           1); /* frame */
  write_screen_string(x + 1, y, prompt, 27);
  setmem(line, 80, 0);
  setmem(line, width, ' '); /* the empty field */
  write_screen_string(x + 2 + strlen(prompt), y, line, 15);
  write_screen_string(x + 2 + strlen(prompt), y, initial, 15);
  gotoxy(x + 2 + strlen(prompt) + 1, y + 1); /* cursor into the field */
  set_cursor_shape(shapes[ins]);
  start = x + 2 + strlen(prompt);
  cur = start;
  do {
    /*
     Key handling.  Each pass of the loop reads one key.  A key of 0 means an
     extended key follows: the next pass reads its scan code.  Scan codes:
     52h Insert (toggle the cursor shape between block and underline),
     53h Delete, 4Bh Left, 4Dh Right, 47h Home, 4Fh End.  Esc and Enter end
     the loop, 8 (Backspace) steps back one cell, anything else is typed in.

     The BLANKnnn.H files hold nnn empty lines and nothing else.  With -y each
     source line takes one of the 200 slots of the compiler's jump optimizer;
     when they run out, the jumps still open get their long form.  The counts
     give the jump forms of each original (HANDOFF.md).  Keep the line count.
    */
#ifdef MTTMAP
#include "BLANK110.H"
#else
#include "BLANK160.H"
#endif
    key = getch();
    if (key == 0) {
      flag = 1; /* extended key follows */
    } else if (flag == 1) {
      /* an extended key: key is its scan code */
      if (key == 0x52) { /* Insert */
        ins++;
        if (ins > 1) {
          ins = 0;
        }
        set_cursor_shape(shapes[ins]);
      } else if (key == 0x53) { /* Delete */
#ifdef MTTMAP
        for (i = cur; start + width > i; i++) {
          write_screen_cell(i, y, read_screen_char(i + 1, y), 15);
#include "BLANK18.H"
        }
#else
        for (i = cur; start + width > i; i++) {
          write_screen_cell(i, y, read_screen_char(i + 1, y), 15);
        }
#endif
        /* the loop has moved the rest of the line one cell to
           the left, over the character at the cursor; the last
           cell of the field becomes a blank */
        write_screen_cell(start + width - 1, y, ' ', 15);
        /* the two arrows move the cursor by one cell, but not
           out of the field; Left stops at its first cell */
      } else if (key == 0x4b) { /* Left */
        cur--;
        if (cur < start) {
          cur = start;
        }
        put_cursor_on_cell(cur, y, 0, 15);
        /* and Right stops at the last one: start + width - 1
           is its position on the screen */
      } else if (key == 0x4d) { /* Right */
        cur++;
        if (start + width - 1 < cur) {
          cur = start + width - 1;
        }
        put_cursor_on_cell(cur, y, 0, 15);
      } else if (key == 0x47) {
#ifndef MTTMAP
#include "BLANK17.H"
#endif
        cur = start;
        put_cursor_on_cell(cur, y, 0, 15);
      } else if (key == 0x4f) { /* End */
        i = start;
        do {
          if (read_screen_char(i, y) == ' ') {
            break;
          }
          i++;
        } while (start + width - 1 > i);
        cur = i;
        put_cursor_on_cell(cur, y, 0, 15);
      }
      flag = 0;
    } else if (key == 0x1b) {
    } else if (key == 0xd) {
    } else if (key == 8) { /* Backspace */
      cur--;
      if (cur < start) {
        cur = start;
      }
      put_cursor_on_cell(cur, y, 1, 15);
    } else {
      if (start + width - 1 > cur) {
        if (ins != 0) {
          for (i = start + width - 1; i > cur; i--) {
            write_screen_cell(i, y, read_screen_char(i - 1, y), 15);
          }
          write_screen_cell(start + width - 1, y, ' ', 15);
        }
        write_screen_cell(cur, y, key, 15);
        cur++;
        if (start + width - 1 < cur) {
          cur = start + width - 1;
        }
        put_cursor_on_cell(cur, y, 0, 15);
      }
    }
  } while (key != 0x1b && key != 0xd);
  set_cursor_shape(oldshape);
  setmem(box_text, 80, 0);
  for (i = start; start + width > i; i++) {
    box_text[i - start] = read_screen_char(i, y);
  }
  if (key == 0x1b) {
    setmem(box_text, 80, 0);
  }
  restore_screen(2); /* put the screen back */
  gotoxy(x0, y0);
  return (box_text);
}
#endif

/*
Line editor without a box.  Edits a line of text in place on the screen at
column x, row y, width characters wide, keeping the colour attribute that
the first cell already has.  The keys are the same as in edit_line_in_box but
the letters are made capitals first.  Returns the edited line, copied from
the screen into place_text, or an empty line after Esc.
Reached by no call in the program.
Original address: 02E3:046B.
*/
char* edit_line_in_place(           /* edit a line of text in place         */
                         int x,     /*   column                             */
                         int y,     /*   row                                */
                         int width) /*   width of the input field           */
{
  static char place_text[80]; /* the line that is returned */
  int oldshape, ins, key, flag, i;
  int shapes[2] = {8, 1543};
  int attr;
  int start, cur;

  if (!video_segment) {
    find_video_segment();
  }
  attr = read_video_byte(x * 2 + y * 160 + 1); /* colour of the first cell */
  oldshape = get_cursor_shape();               /* to restore at the end */
  ins = 0;
  gotoxy(x + 1, y + 1);
  set_cursor_shape(shapes[ins]);
  start = x;
  cur = start;
  do {
    key = getch();
#ifndef MUTMAP6
    key = toupper(key); /* capitals only */
#endif
    if (key == 0) {
      flag = 1; /* extended key follows */
    } else if (flag == 1) {
      if (key == 0x52) { /* Insert */
        ins++;
        if (ins > 1) {
          ins = 0;
        }
        set_cursor_shape(shapes[ins]);
      } else if (key == 0x53) { /* Delete */
        for (i = cur; start + width > i; i++) {
          write_screen_cell(i, y, read_screen_char(i + 1, y), attr);
        }
        write_screen_cell(start + width - 1, y, ' ', attr);
      } else if (key == 0x4b) { /* Left */
        cur--;
        if (cur < start) {
          cur = start;
        }
        put_cursor_on_cell(cur, y, 0, attr);
      } else if (key == 0x4d) { /* Right */
        cur++;
        if (start + width - 1 < cur) {
          cur = start + width - 1;
        }
        put_cursor_on_cell(cur, y, 0, attr);
      } else if (key == 0x47) { /* Home */
        cur = start;
        put_cursor_on_cell(cur, y, 0, attr);
      } else if (key == 0x4f) { /* End */
        i = start;
        do {
          if (read_screen_char(i, y) == ' ') {
            break;
          }
          i++;
        } while (start + width - 1 > i);
        cur = i;
        put_cursor_on_cell(cur, y, 0, attr);
      }
      flag = 0;
    } else if (key == 0x1b) {
    } else if (key == 0xd) {
    } else if (key == 8) { /* Backspace */
      cur--;
      if (cur < start) {
        cur = start;
      }
      put_cursor_on_cell(cur, y, 1, attr);
    } else {
      if (start + width - 1 > cur) {
        if (ins != 0) {
          for (i = start + width - 1; i > cur; i--) {
            write_screen_cell(i, y, read_screen_char(i - 1, y), attr);
          }
          write_screen_cell(start + width - 1, y, ' ', attr);
        }
        write_screen_cell(cur, y, key, attr);
        cur++;
        if (start + width - 1 < cur) {
          cur = start + width - 1;
        }
        put_cursor_on_cell(cur, y, 0, attr);
      }
    }
  } while (key != 0x1b && key != 0xd);
  set_cursor_shape(oldshape); /* cursor back as it was */
  setmem(place_text, 80, 0);
  for (i = start; start + width > i; i++) {
    place_text[i - start] = read_screen_char(i, y);
  }
  if (key == 0x1b) {
#ifdef MUTMAP6 /* line count for the jump forms, see edit_line_in_box */
#include "BLANK110.H"
#endif
    setmem(place_text, 80, 0);
  }
  return (place_text);
}

/*
The screen is the text screen of the PC: 80 columns by 25 rows, two bytes
per cell (the character, then its colour attribute), 160 bytes per row.  The
cell of column x and row y starts at x*2+y*160 in the video memory, which
the pointer video_address addresses once find_video_segment has found the
video segment.  Every screen routine below begins with the same test: while the
video segment (video_segment) is still 0 the BIOS is asked first.

Reads the character in column x, row y of the screen.
Original address: 02E3:0785.
*/
int read_screen_char(       /* read a character from the screen     */
                     int x, /*   column, 0 to 79                    */
                     int y) /*   row, 0 to 24                       */
{
  if (!video_segment) {
    find_video_segment();
  }
  return (video_address[x * 2 + y * 160]);
}

/*
Reads one byte of the video memory at the byte offset, character or
attribute alike.
Original address: 02E3:07B3.
*/
int read_video_byte(            /* read a byte of the video memory      */
                    int offset) /*   byte offset from the screen start  */
{
  if (!video_segment) {
    find_video_segment();
  }
  return (video_address[offset]);
}

/*
Writes one byte of the video memory at the byte offset.
Original address: 02E3:07D1.
*/
void write_video_byte(            /* write a byte of the video memory     */
                      int offset, /*   byte offset from the screen start  */
                      int value)  /*   the byte to store                  */
{
  if (!video_segment) {
    find_video_segment();
  }
  video_address[offset] = value;
}

/*
Moves the text cursor to column x, row y (the BIOS counts from 1) and then
paints the cell there: with flag 0 the cell keeps its character and gets the
colour attr, with any other flag it becomes a blank in colour attr.
Original address: 02E3:07F1.
*/
void put_cursor_on_cell(          /* put the cursor on a cell and colour it */
                        int x,    /*   column, 0 to 79                    */
                        int y,    /*   row, 0 to 24                       */
                        int flag, /*   0: keep the character, else blank  */
                        int attr) /*   colour attribute for the cell      */
{
  gotoxy(x + 1, y + 1);
  if (flag == 0) {
    write_screen_cell(x, y, read_screen_char(x, y), attr);
  } else {
    write_screen_cell(x, y, 32, attr);
  }
}

/*
Finds the video segment: BIOS video service 15 (current video mode) gives the
mode in AL.  The text modes below 4 are colour (segment 0xB800), the others
are taken as monochrome (0xB000).  Sets the far pointer to the first cell.
Original address: 02E3:083C.
*/
void find_video_segment(void) /* ask the BIOS for the video segment   */
{
  static union REGS mode_in_regs;  /* registers for the BIOS call */
  static union REGS mode_out_regs; /* registers the BIOS returns */
  int mode;

  mode_in_regs.h.ah = 15;
  int86(0x10, &mode_in_regs, &mode_out_regs);
  mode = mode_out_regs.h.al;
  if (mode < 4) {
    video_segment = 0xB800;
  } else {
    video_segment = 0xB000;
  }
  video_address = MK_FP(video_segment, 0);
}

/*
Stores the character ch and the attribute attr in column x, row y of the
screen.
Original address: 02E3:088D.
*/
void write_screen_cell(          /* write a character cell               */
                       int x,    /*   column, 0 to 79                    */
                       int y,    /*   row, 0 to 24                       */
                       int ch,   /*   the character                      */
                       int attr) /*   the colour attribute               */
{
  if (!video_segment) {
    find_video_segment();
  }
  video_address[x * 2 + y * 160] = ch;
  video_address[x * 2 + y * 160 + 1] = attr;
}

/*
Writes the string s on row y in colour attr, starting at column x.  A column
of -1 centres the string on the 80 columns.
Original address: 02E3:08DE.
*/
void write_screen_string(          /* write a string on a screen row       */
                         int x,    /*   first column, or -1 to centre      */
                         int y,    /*   row, 0 to 24                       */
                         char* s,  /*   the text                           */
                         int attr) /*   the colour attribute               */
{
  int i;

  if (!video_segment) {
    find_video_segment();
  }
  if (x == -1) {
    x = (80 - strlen(s)) >> 1;
  }
  for (i = 0; strlen(s) > i; i++) {
    write_screen_cell(x + i, y, s[i], attr);
  }
}

/*
Saves the whole screen (4000 bytes, each into an int) in slot n of the save
stack.  The stack has room for six screens, but the check lets slots 0 to 9
through (sic: the array ends 48,000 bytes after its start, slot 6
would begin at the next variable).
Original address: 02E3:0941.
*/
void save_screen(       /* save the screen in a stack slot      */
                 int n) /*   slot number, 0 to 9 allowed        */
{
  int i;

  if (n < 0 || n > 9) {
    printf("Fatal error: address exceeds video reserved stack space!\n");
  } else {
    if (!video_segment) {
      find_video_segment();
    }
    for (i = 0; i < 4000; i++) {
      screen_saves[n][i] = read_video_byte(i);
    }
  }
}

/*
Puts the screen saved in slot n of the save stack back (4000 bytes).
Original address: 02E3:0997.
*/
void restore_screen(       /* restore the screen from a stack slot */
                    int n) /*   slot number, 0 to 9 allowed        */
{
  int i;

  if (n < 0 || n > 9) {
    printf("Fatal error: address exceeds video reserved stack space!\n");
  } else {
    if (!video_segment) {
      find_video_segment();
    }
    for (i = 0; i < 4000; i++) {
      write_video_byte(i, screen_saves[n][i]);
    }
  }
}

/*
Clears the whole screen to the character ch in colour attr (no shadow).
Reached by no call in the program.
Original address: 02E3:09EC.
*/
void clear_screen(          /* clear the screen                     */
                  int attr, /*   colour attribute                   */
                  int ch)   /*   fill character                     */
{
  fill_screen_rectangle(0, 0, 79, 24, ch, attr, 0);
}

/*
Fills the rectangle from column x1, row y1 to column x2, row y2 (both
corners included) with the character ch in colour attr.  With shadow set it
also darkens the cells under the right edge (the column after x2, from row
y1+1 to y2+1) and the bottom edge (the row after y2, from column x1+1 to
x2+2) to attribute 8 (dark grey), keeping their characters.
Original address: 02E3:0A0F.
*/
void fill_screen_rectangle(          /* fill a rectangle, optional shadow    */
                           int x1,   /*   left column                        */
                           int y1,   /*   top row                            */
                           int x2,   /*   right column                       */
                           int y2,   /*   bottom row                         */
                           int ch,   /*   fill character                     */
                           int attr, /*   colour attribute                   */
                           int shadow) /*   1: darken the cells beside/below */
{
  int x, y;

  if (!video_segment) {
    find_video_segment();
  }
  for (y = y1; y2 + 1 > y; y++) {
    for (x = x1; x2 + 1 > x; x++) {
      write_screen_cell(x, y, ch, attr);
    }
  }
  if (shadow) {
    for (y = y1 + 1; y2 + 1 > y; y++) {
      write_screen_cell(x2 + 1, y, read_screen_char(x2 + 1, y), 8);
    }
    for (x = x1 + 1; x2 + 2 > x; x++) {
      write_screen_cell(x, y2 + 1, read_screen_char(x, y2 + 1), 8);
    }
  }
}

/*
Draws a frame around the rectangle from column x1, row y1 to column x2,
row y2 in colour attr.  Kind 0 uses the single-line box characters, any
other kind the double-line ones.  With fill 1 the inside is first cleared
to blanks (through fill_screen_rectangle, passing the shadow flag on).
Original address: 02E3:0AAF.
*/
void draw_box(            /* draw a box                           */
              int x1,     /*   left column                        */
              int y1,     /*   top row                            */
              int x2,     /*   right column                       */
              int y2,     /*   bottom row                         */
              int attr,   /*   colour attribute                   */
              int kind,   /*   0: single lines, else double lines */
              int fill,   /*   1: clear the inside first          */
              int shadow) /*   passed on to fill_screen_rectangle */
{
  int i;

  if (!video_segment) {
    find_video_segment();
  }
  if (fill == 1) {
    fill_screen_rectangle(x1, y1, x2, y2, 32, attr, shadow);
  }
  if (kind == 0) {
    write_screen_cell(x1, y1, 0xDA, attr); /* top left corner        */
    write_screen_cell(x2, y1, 0xBF, attr); /* top right corner       */
    write_screen_cell(x1, y2, 0xC0, attr); /* bottom left corner     */
    write_screen_cell(x2, y2, 0xD9, attr); /* bottom right corner    */
    for (i = x1 + 1; i < x2; i++) {
      write_screen_cell(i, y1, 0xC4, attr); /* horizontal line        */
      write_screen_cell(i, y2, 0xC4, attr);
    }
    for (i = y1 + 1; i < y2; i++) {
      write_screen_cell(x1, i, 0xB3, attr); /* vertical line          */
      write_screen_cell(x2, i, 0xB3, attr);
    }
  } else {
    write_screen_cell(x1, y1, 0xC9, attr); /* top left corner        */
    write_screen_cell(x2, y1, 0xBB, attr); /* top right corner       */
    write_screen_cell(x1, y2, 0xC8, attr); /* bottom left corner     */
    write_screen_cell(x2, y2, 0xBC, attr); /* bottom right corner    */
    for (i = x1 + 1; i < x2; i++) {
      write_screen_cell(i, y1, 0xCD, attr); /* horizontal line        */
      write_screen_cell(i, y2, 0xCD, attr);
    }
    for (i = y1 + 1; i < y2; i++) {
      write_screen_cell(x1, i, 0xBA, attr); /* vertical line          */
      write_screen_cell(x2, i, 0xBA, attr);
    }
  }
}

/*
Sets the cursor shape: BIOS video service 1 with the start and end scan
lines in CX.
Original address: 02E3:0C24.
*/
void set_cursor_shape(           /* set the cursor shape                 */
                      int shape) /*   start line (high byte), end line   */
{
  union REGS regs;

  regs.h.ah = 1;
  regs.x.cx = shape;
  int86(0x10, &regs, &regs);
}

/*
Reads the cursor shape of page 0: BIOS video service 3, the shape in CX.
Original address: 02E3:0C4E.
*/
int get_cursor_shape(void) /* get the cursor shape                 */
{
  union REGS regs;

  regs.h.ah = 3;
  regs.h.bh = 0;
  int86(0x10, &regs, &regs);
  return (regs.x.cx);
}

/*
Builds the table of pull-down windows from the menu table.  items holds n
entries; the highest menu number found decides how many windows there are.
Each window gets the list of the entries that belong to it, its column on the
top bar (every title takes the length of its text plus 4) and its width (the
longest text of the window plus 2).  A table built earlier is freed first.
Nothing calls this routine.
Original address: 02E3:0C79.
*/
long build_menu_windows(       /* build the pull-down windows      */
                        int n, /*   number of entries in items         */
                        struct menuitem* items) /*   the menu table */
{
  int i, j;

  if (window_count > 0) {
    free(all_windows); /* the old table of windows */
    for (i = 0; i < window_count; i++) {
      this_window = &all_windows[i];
      free(this_window->list);
    }
    window_count = 0;
  }
  for (i = 0; i < n; i++) { /* the highest menu number */
    item_ptr = &items[i];
    if (item_ptr->menu > window_count) {
      window_count = item_ptr->menu;
    }
  }
  window_count++; /* the number of windows */
  all_windows = malloc(window_count * sizeof(struct menuwin));
  for (i = 0; i < window_count; i++) {
    this_window = &all_windows[i];
    this_window->nitems = 0;
    this_window->nlist = 0;
  }
  for (i = 0; i < n; i++) { /* count the entries of every window */
    item_ptr = &items[i];
    this_window = &all_windows[item_ptr->menu];
    this_window->nitems++;
  }
  for (i = 0; i < window_count; i++) { /* room for the lists */
    this_window = &all_windows[i];
    this_window->list = malloc(this_window->nitems * 2);
  }
  for (i = 0; i < n; i++) { /* fill the lists */
    item_ptr = &items[i];
    this_window = &all_windows[item_ptr->menu];
    this_window->list[this_window->nlist] = i;
    this_window->nlist++;
  }
  j = 1;
  for (i = 0; i < window_count; i++) { /* columns on the top bar */
    this_window = &all_windows[i];
    this_window->x = j;
    item_ptr = &items[this_window->list[0]];
    j += strlen(item_ptr->text) + 4;
  }
  /* every window is as wide as its longest text plus 2 */
  j = 0;
  for (i = 0; i < window_count; i++) { /* widths */
    this_window = &all_windows[i];
    this_window->width = 0;
    for (j = 0; j < this_window->nitems; j++) {
      item_ptr = &items[this_window->list[j]];
      if (strlen(item_ptr->text) > this_window->width) {
#ifndef MUTMAP6 /* line count for the jump forms, see edit_line_in_box */
#include "BLANK110.H"
#endif
        this_window->width = strlen(item_ptr->text);
      }
    }
    this_window->width += 2;
  }
  menu_drawn = 0;   /* no menu on the screen yet */
  window_index = 0; /* chosen window */
  chosen_line = 0;  /* chosen line */
  return (0);
}

/*
Runs the menu.  The first call draws the screen (a shaded background, a bar
of blanks on the top row with the window titles and the title text centred on
the bottom row); later calls only bring back the saved screen.  Then keys are
read: Up and Down move the bar through the lines of the open window, Left and
Right open the neighbouring window, Enter runs the chosen line's routine.
Nothing calls this routine.
Original address: 02E3:0F47.
*/
long run_menu(                        /* draw the menu bar and run the menu*/
              struct menuitem* items, /*   the menu table                     */
              char* title)            /*   text for the bottom row            */
{
  char line[82];
  int i, key, ext;

  if (!video_segment) {
    find_video_segment();
  }
  if (menu_drawn == 0) {
    clrscr(); /* first call: paint the whole screen */
    set_cursor_shape(-1);
    fill_screen_rectangle(0, 0, 79, 24, 176, 63, 0);
    setmem(line, 81, 0);
    setmem(line, 80, ' ');
    write_screen_string(0, 0, line, 112); /* blank bar on top */
    write_screen_string(0, 24, line, 112);
    write_screen_string((80 - strlen(title)) / 2, 24, title, 112); /* centred */
    for (i = 0; i < window_count; i++) {
      this_window = &all_windows[i];
      item_ptr = &items[this_window->list[0]];
      write_screen_string(this_window->x, 0, item_ptr->text, 112);
    }
    save_screen(0); /* the bar, kept under the pull-downs */
    draw_pull_down_window(items);
    menu_drawn = 1;
  } else {
    restore_screen(1);
  }
  ext = 0; /* 1 after a 0 key: a scan code follows */
  do {     /* key loop */
    key = getch();
    if (key == 0) {
      ext = 1;
    }
    if (key && ext == 1) {
      if (key == 0x50) { /* Down */
        recolor_menu_line(112);
        chosen_line++;
        if (all_windows[window_index].nitems - 2 < chosen_line) {
          chosen_line = 0;
        }
        recolor_menu_line(15);
      } else if (key == 0x48) { /* Up */
        recolor_menu_line(112);
        chosen_line--;
        if (chosen_line < 0) {
          chosen_line = all_windows[window_index].nitems - 2;
        }
        recolor_menu_line(15);
      } else if (key == 0x4d) { /* Right */
        restore_screen(0);
        window_index++;
        if (window_count - 1 < window_index) {
          window_index = 0;
        }
        chosen_line = 0;
        draw_pull_down_window(items);
      } else if (key == 0x4b) { /* Left */
        restore_screen(0);
        window_index--;
        if (window_index < 0) {
          window_index = window_count - 1;
        }
        chosen_line = 0;
        draw_pull_down_window(items);
      }
      ext = 0;
    }
  } while (key != 0xd);
  /* Enter: find the chosen entry (line 0 is the title) and run it */
  this_window = &all_windows[window_index];
  item_ptr = &items[this_window->list[chosen_line + 1]];
  save_screen(1);
  item_ptr->action();
  return (0);
}

/*
Draws the open window under its title: a box, its lines (the entries after
the title) and the first line highlighted.  The saved screen is put back
first.  A window with only a title (one entry) gets no box.
Original address: 02E3:120A.
*/
long draw_pull_down_window(/* draw the chosen pull-down window */
                           struct menuitem* items) /*   the menu table */
{
  int i;

  if (!video_segment) {
    find_video_segment(); /* first use: find the screen */
  }
  restore_screen(0); /* put back the saved screen */
  this_window = &all_windows[window_index];
  if (this_window->nitems > 1) { /* more than the title: a list */
    draw_box(this_window->x, 1, this_window->x + this_window->width,
             this_window->nitems + 1, 112, 0, 1, 1);
    for (i = 1; this_window->nitems > i; i++) { /* the entries */
      item_ptr = &items[this_window->list[i]];
      write_screen_string(this_window->x + 1, i + 1, item_ptr->text, 112);
    }
    recolor_menu_line(15); /* highlight the chosen entry */
  }
  this_window = &all_windows[window_index];
  item_ptr = &items[this_window->list[0]]; /* the window's title */
  for (i = this_window->x; strlen(item_ptr->text) + this_window->x > i; i++) {
    write_screen_cell(i, 0, read_screen_char(i, 0), 15); /* title bright */
  }
  return (0);
}

/*
Gives the chosen line of the open window the colour attr: every cell inside
the box on that row is read and written back with the new attribute.
Original address: 02E3:1363.
*/
void recolor_menu_line(          /* recolour the chosen line         */
                       int attr) /*   colour attribute                   */
{
  int i;

  if (!video_segment) {
    find_video_segment();
  }
  this_window = &all_windows[window_index];
  if (this_window->nitems > 1) {
    for (i = this_window->x + 1; this_window->x + this_window->width > i; i++) {
      write_screen_cell(i, chosen_line + 2,
                        read_screen_char(i, chosen_line + 2), attr);
    }
  }
}

/*
Pick-a-line box.  Saves the screen (slot 2), draws a framed box at column x,
row y that holds the title on its top line and the n lines of the table
lines below it, and lets the user move a highlight over them with the Up and
Down keys (extended keys arrive as a 0 followed by the scan code: 0x50 is
Down, 0x48 is Up; the highlight wraps around at both ends).  Enter chooses
the highlighted line, Esc leaves.  The screen under the box is put back.
Sets picked_line to the number of the chosen line (1 is the first), or
to -1 after Esc.  Nothing calls this routine.
Original address: 02E3:13D8.
*/
#ifdef MUTMAP6
/*
One line of the box in the April 1993 version, which runs the routine of
the chosen line itself instead of returning its number.
*/
struct lineitem {
  char* text;           /* the text shown                     */
  void (*action)(void); /* routine called when it is chosen   */
};

long choose_line_in_box(              /* choose a line from a box         */
                        int n,        /*   number of lines in lines           */
                        int x,        /*   column of the box                  */
                        int y,        /*   row of the box                     */
                        struct lineitem* items, /* the lines                  */
                        int attr,     /*   colour attribute of the box        */
                        char* title)  /*   title on the top line              */
{
  int i, width, len, key, flag, row;
  struct lineitem* chosen;

  save_screen(2);
  width = strlen(title) + 2; /* the box is as wide as its longest text */
  for (i = 0; i < n; i++) {
    len = strlen(items[i].text);
    if (len > width) {
      width = len;
    }
  }
  draw_box(x, y, x + width + 1, y + n + 1, attr, 0, 1, 1);
  write_screen_string(x + (width + 1 - strlen(title)) / 2, y, title, attr + 1);
  for (i = 0; i < n; i++) {
    write_screen_string(x + 1, y + i + 1, items[i].text, attr);
  }
  recolor_row_cells(x + 1, y + 1, x + width + 1,
                    15); /* highlight the first line */
  flag = 0;
  row = y + 1;
  do {
    key = getch();
    if (key != 0 && flag == 1) { /* the scan code of an extended key */
      if (key == 0x50) {         /* Down */
        recolor_row_cells(x + 1, row, x + width + 1, attr);
        row++;
        if (y + n < row) {
          row = y + 1;
        }
        recolor_row_cells(x + 1, row, x + width + 1, 15);
      } else if (key == 0x48) { /* Up */
        recolor_row_cells(x + 1, row, x + width + 1, attr);
        row--;
        if (y + 1 > row) {
          row = y + n;
        }
        recolor_row_cells(x + 1, row, x + width + 1, 15);
      }
    }
    if (key == 0) {
      flag = 1;
    }
  } while (key != 27 && key != 13);
  restore_screen(2);
  if (key == 13) {
    chosen = &items[row - (y + 1)];
    chosen->action();
  }
  return (0);
}
#else
void choose_line_in_box(              /* choose a line from a box         */
                        int n,        /*   number of lines in lines           */
                        int x,        /*   column of the box                  */
                        int y,        /*   row of the box                     */
                        char** lines, /*   the lines of text                  */
                        int attr,     /*   colour attribute of the box        */
                        char* title)  /*   title on the top line              */
{
  int i, width, len, key, flag, row;

  save_screen(2);
  width = strlen(title) + 2; /* the box is as wide as its longest text */
  for (i = 0; i < n; i++) {
    len = strlen(lines[i]);
    if (len > width) {
      width = len;
    }
  }
  draw_box(x, y, x + width + 1, y + n + 1, attr, 0, 1, 1);
  write_screen_string(x + (width + 1 - strlen(title)) / 2, y, title, attr + 1);
  for (i = 0; i < n; i++) {
    write_screen_string(x + 1, y + i + 1, lines[i], attr);
  }
  recolor_row_cells(x + 1, y + 1, x + width + 1,
                    15); /* highlight the first line */
  flag = 0;
  row = y + 1;
  do {
    key = getch();
    if (key != 0 && flag == 1) { /* the scan code of an extended key */
      if (key == 0x50) {         /* Down */
        recolor_row_cells(x + 1, row, x + width + 1, attr);
        row++;
        if (y + n < row) {
          row = y + 1;
        }
        recolor_row_cells(x + 1, row, x + width + 1, 15);
      } else if (key == 0x48) { /* Up */
        recolor_row_cells(x + 1, row, x + width + 1, attr);
        row--;
        if (y + 1 > row) {
          row = y + n;
        }
        recolor_row_cells(x + 1, row, x + width + 1, 15);
      }
    }
    if (key == 0) {
      flag = 1;
    }
  } while (key != 27 && key != 13);
  restore_screen(2);
  if (key == 13) {
    picked_line = row - y; /* the chosen line, 1 for the first */
  } else {
    picked_line = -1;
  }
}
#endif

/*
Gives one stretch of a screen row a new colour: every cell from column from
up to (not including) column to on row row is read and written back with
the attribute attr.
Original address: 02E3:15D6.
*/
void recolor_row_cells(          /* recolour a stretch of a row      */
                       int from, /*   first column                       */
                       int row,  /*   the row                            */
                       int to,   /*   column after the last one          */
                       int attr) /*   colour attribute                   */
{
  int i;

  for (i = from; i < to; i++) {
    write_screen_cell(i, row, read_screen_char(i, row), attr);
  }
}

/*
The result of the text file reader, returned by value (5 bytes).  status is
1 for success, 2 when the file has more than 99 lines, 3 when it has fewer
lines than the number to skip and 4 when it cannot be opened.  count is the
number of lines read.
*/
struct textread {
  int status;   /* +0x00  result code                      */
  int count;    /* +0x02  lines read so far                */
  char text[1]; /* +0x04  where the line text goes         */
};

/*
Text file reader.  Opens the file name for reading, throws away the first
skip lines and then reads the remaining lines (each at most 98 characters)
one after the other into the text field of the result, counting them.  More
than 99 lines is an error.  The file is closed on every path.  Nothing
calls this routine.
Original address: 02E3:1600.
*/
struct textread read_text_file_lines(/* read the lines of a text file    */
                                     char* name, /*   file name */
                                     int skip) /*   lines to throw away first */
{
  struct textread r;
  FILE* fp;
  char buf[100];
  int i;

  r.count = 0; /* no line read yet */
  if ((fp = fopen(name, "r")) == NULL) {
    r.status = 4;
    fclose(fp);
    return (r);
  }
  i = 0; /* throw away the first skip lines */
  if (skip > 0) {
    do {
      if (fgets(buf, 99, fp) == NULL) {
        r.status = 3;
        fclose(fp);
        return (r);
      }
      i++;
    } while (i < skip);
  }
  /* read the rest of the file (sic: the result holds only 1 text byte) */
  while (fgets(&r.text[r.count], 99, fp) != NULL) {
    r.count++;
    if (r.count > 99) {
      r.status = 2;
      fclose(fp);
      return (r);
    }
  }
  r.status = 1; /* success */
  fclose(fp);
  return (r);
}

/*
Scrolls the rectangle with corners (x1,y1) and (x2,y2) by one row.  With dir
1 the text moves up (every row takes the cells of the row below it) and the
bottom row is blanked; with dir 0 it moves down and the top row is blanked.
Any other dir does nothing.  Each cell takes the character of its neighbour
and the colour attribute read from the neighbour's byte (offset +1 of its
cell in the video memory); a blanked row keeps its own colours.  Nothing
calls this routine.
Original address: 02E3:172E.
*/
void scroll_rectangle(         /* scroll a rectangle by one row    */
                      int x1,  /*   left column                        */
                      int y1,  /*   top row                            */
                      int x2,  /*   right column                       */
                      int y2,  /*   bottom row                         */
                      int dir) /*   1 up, 0 down                       */
{
  int x, y;

  if (dir == 1) { /* up */
    for (y = y1; y < y2; y++) {
      for (x = x1; x2 + 1 > x; x++) {
        write_screen_cell(x, y, read_screen_char(x, y + 1),
                          read_video_byte(x * 2 + (y + 1) * 160 + 1));
      }
    }
    for (x = x1; x2 + 1 > x; x++) { /* blank the bottom row */
      write_screen_cell(x, y2, 32, read_video_byte(x * 2 + y2 * 160 + 1));
    }
  } else if (dir == 0) { /* down */
    for (y = y2; y > y1; y--) {
      for (x = x1; x2 + 1 > x; x++) {
        write_screen_cell(x, y, read_screen_char(x, y - 1),
                          read_video_byte(x * 2 + (y - 1) * 160 + 1));
      }
    }
    for (x = x1; x2 + 1 > x; x++) { /* blank the top row */
      write_screen_cell(x, y1, 32, read_video_byte(x * 2 + y1 * 160 + 1));
    }
  }
}

/*
Warm restart of the PC: stores 0x1234 in the BIOS reset-type word (0040:0072)
so that the BIOS skips the memory test, then jumps to the reset vector at
FFFF:0000.  Does not return.  Nothing calls this routine.
Original address: 02E3:183E.
*/
void warm_restart_pc(void) /* restart the machine              */
{
  int far* flag;
  void(far * reset)();

  flag = (int far*)0x00000472L;
  reset = (void(far*)())0xFFFF0000L;
  *flag = 0x1234;
  (*reset)();
}

#if !defined(MTTMAP) && !defined(MUTMAP6)
/*
File copy with a progress bar.  Opens the file src for reading and the file
dst for writing (both binary) and copies it in blocks of 128 bytes.  With
show set it first draws a framed bar of 40 cells on row y, 12 columns to the
right of column x, and the name of the destination file (the part after its
last backslash, followed by a colon) at column x; while copying, a block
character is added to the bar every fortieth of the source length.  Returns
1 when the copy is done, 4 when src cannot be opened and 6 when dst cannot
be opened.  The two file pointers are kept in program variables.  Nothing
calls this routine.
Original address: 02E3:1867.
*/
int copy_file_with_progress(/* copy a file and show progress        */
                            char* src, /*   name of the file to copy */
                            char* dst, /*   name of the copy */
                            int show, /*   non-zero: draw the progress bar    */
                            int x,    /*   column of the bar's name           */
                            int y)    /*   row of the bar                     */
{
  int n, cells, i;
  long total, done;
  char buf[400];
  char *p, *name;

  if ((input_file = fopen(src, "rb")) == NULL) {
    fclose(input_file);
    return (4);
  }
  if ((output_file = fopen(dst, "wb")) == NULL) {
    fclose(output_file);
    return (6);
  }
  if (show) {
    for (i = x; i < 65; i++) { /* blank the row of the bar */
      write_screen_string(i, y, " ", 0x5E);
    }
    total = filelength(input_file->fd) / 40; /* one bar cell */
    p = dst;
    name = p;
    while (1) { /* find the file name behind the last backslash */
      p = strstr(p, "\\");
      if (p) {
        p++;
        name = p;
      } else {
        break;
      }
    }
    sprintf(buf, "%s:", name);
    write_screen_string(x, y, buf, 0x5E);
    x += 12;                                 /* the bar starts after the name */
    write_screen_string(x, y, "\xB3", 0x5C); /* its two ends */
    write_screen_string(x + 40, y, "\xB3", 0x5C);
    for (i = x + 1; x + 40 > i; i++) { /* the frame above and below */
      write_screen_string(i, y - 1, "\xC4", 0x5C);
      write_screen_string(i, y + 1, "\xC4", 0x5C);
    }
    write_screen_string(x, y - 1, "\xDA", 0x5C); /* the four corners */
    write_screen_string(x + 40, y - 1, "\xBF", 0x5C);
    write_screen_string(x, y + 1, "\xC0", 0x5C);
    write_screen_string(x + 40, y + 1, "\xD9", 0x5C);
  }
  done = 0;
  cells = 0;
  do {
    n = fread(buf, 1, 128, input_file);
    fwrite(buf, 1, n, output_file);
    if (show) {
      done += 128;
      if (done > total) { /* one more cell of the bar is done */
        done = 0;
        cells++;
        write_screen_cell(x + cells, y, '\xDB', 0x5E);
      }
    }
  } while (n != 0);
  fclose(input_file);
  fclose(output_file);
  return (1);
}
#else
/*
Copies the file src to dst in blocks of 128 bytes.  With show equal to 1 the
source is read once beforehand to count its blocks, while "Reading..." shows
at column x, row y; then the bar is laid out there: a bracket at x, a second
one behind a cell for every 300 blocks (at least one), and the cells in
between are filled as the copy goes on.  Returns 1, or 4 when src and 6 when
dst cannot be opened (and then closes a null pointer, sic).
Original address: MTTMAP 0227:185E.
*/
int copy_file_with_progress(/* copy a file and show progress        */
                            char* src, /*   name of the file to copy */
                            char* dst, /*   name of the copy */
                            int show,  /*   1: draw the progress bar */
                            int x,     /*   column of the bar        */
                            int y)     /*   row of the bar           */
{
  int n, blocks, cells, count;
  char buf[400];

  if ((input_file = fopen(src, "rb")) == NULL) {
    fclose(input_file);
    return (4);
  }
  if ((output_file = fopen(dst, "wb")) == NULL) {
    fclose(output_file);
    return (6);
  }
  if (show == 1) {
    write_screen_string(x, y, "Reading...", 0x30);
    blocks = 0;
    do { /* count the blocks of the source */
      n = fread(buf, 1, 128, input_file);
      blocks++;
    } while (n != 0);
    write_screen_string(x, y, "          ", 0x30);
    write_screen_cell(x, y, '[', 0x30);
    blocks = blocks / 300; /* one cell of the bar */
    if (blocks < 1) {
      blocks = 1;
    }
    if (blocks > 1) {
      write_screen_cell(x + blocks + 2, y, ']', 0x30);
    } else {
      write_screen_cell(x + blocks + 1, y, ']', 0x30);
    }
    rewind(input_file);
  }
  cells = 1;
  count = 300;
  do {
    n = fread(buf, 1, 128, input_file);
    fwrite(buf, 1, n, output_file);
    if (show == 1) {
      count++;
      if (count > 300) { /* one more cell of the bar is done */
        if (read_screen_char(x + cells, y) != ']') {
          write_screen_cell(x + cells, y, 249, 0x30);
          cells++;
        }
        count = 0;
      }
    }
  } while (n != 0);
  fclose(input_file);
  fclose(output_file);
  return (1);
}
#endif

/*
Draws a message box with a title: the corner (x1,y1) to (x2,y2), the first
two rows in grey (attribute 0x70) and the third a row of half blocks, the
rest light grey on black, the title centred on the second row, and a dark
grey shadow along the right and bottom edges.
Original address: 02E3:1B50.
*/
void draw_titled_shadow_box(        /* draw a titled box with a shadow      */
                            int x1, /*   left column                        */
                            int y1, /*   top row                            */
                            int x2, /*   right column                       */
                            int y2, /*   bottom row                         */
                            char* title) /*   title text */
{
  int len, col, pad;
  int i, j;

  for (i = 0; i < 2; i++) { /* the two title rows */
    for (j = x1; x2 + 1 > j; j++) {
      write_screen_cell(j, i + y1, ' ', 0x70);
    }
  }
  for (j = x1; x2 + 1 > j; j++) { /* the half block row under them */
    write_screen_cell(j, y1 + 2, 0xDC, 0x74);
  }
  for (i = y1 + 3; y2 + 1 > i; i++) { /* the body of the box */
    for (j = x1; x2 + 1 > j; j++) {
      write_screen_cell(j, i, ' ', 0x38);
    }
  }
  len = strlen(title);
  col = x2 - x1;
  pad = col - len;
  col = pad / 2 + x1; /* centred on the box */
  write_screen_string(col, y1 + 1, title, 0x78);
  for (i = y1 + 1; y2 + 2 > i; i++) { /* the shadow on the right */
    write_screen_cell(x2 + 1, i, read_screen_char(x2 + 1, i), 8);
  }
  for (j = x1 + 1; x2 + 2 > j; j++) { /* the shadow at the bottom */
    write_screen_cell(j, y2 + 1, read_screen_char(j, y2 + 1), 8);
  }
}

/*
Draws a box that grows from its centre out to the corner (x1,y1) to (x2,y2):
every step draws the current rectangle (the first one filled, the later
ones as outlines) and then moves its four edges one cell outwards, the
vertical ones only every few steps so that the box keeps its proportions.
Afterwards, with style above 0 the cells right of and under the box are
darkened to attribute shade (a shadow), and with style -1 a frame of double
lines is drawn around it.
Original address: 02E3:1C89.
*/
void grow_box_from_centre(           /* grow a box from its centre           */
                          int x1,    /*   left column                        */
                          int y1,    /*   top row                            */
                          int x2,    /*   right column                       */
                          int y2,    /*   bottom row                         */
                          int attr,  /*   colour attribute                   */
                          int ch,    /*   fill character                     */
                          int style, /*   above 0 shadow, -1 double frame    */
                          int shade) /*   attribute of the shadow cells      */
{
  int cx, cy, right, bottom, moved, cnt, steps, mode;
  int j, i;

  if (!video_segment) {
    find_video_segment();
  }
  cx = abs(x1 - x2) / 2 + x1; /* the centre of the box */
  cy = abs(y1 - y2) / 2 + y1;
  if (cx != x1) { /* the first rectangle: the centre, 3 cells wide */
    j = cx - 1;
    right = cx + 1;
  } else {
    j = x1;
    right = x1;
  }
  if (cy != y1) {
    i = cy - 1;
    bottom = cy + 1;
  } else {
    i = y1;
    bottom = y1;
  }
  cnt = 0;  /* columns grown since the last row step */
  mode = 0; /* the first rectangle is filled */
  steps = 0;
  if (abs(x1 - x2) && abs(y1 - y2)) {
    steps = abs(x1 - x2) / abs(y1 - y2); /* columns grown per row grown */
  }
  do { /* grow the rectangle one step at a time */
    draw_filled_or_outline_rect(j, i, right, bottom, attr, ch, mode);
    mode++;
    moved = 0;
    if (j > x1) {
      j--;
      moved = 1;
    }
    if (right < x2) {
      right++;
      moved = 1;
    }
    cnt++;
    if (cnt > steps || moved == 0) {
      if (i > y1) {
        i--;
        moved = 1;
      }
      if (bottom < y2) {
        bottom++;
        moved = 1;
      }
      cnt = 0;
    }
  } while (moved == 1); /* until no edge moved */
  if (style > 0) { /* the shadow */
    for (i = y1 + 1; y2 + 2 > i; i++) {
      set_cell_attribute(x2 + 1, i, shade);
    }
    for (j = x1 + 1; x2 + 2 > j; j++) {
      set_cell_attribute(j, y2 + 1, shade);
    }
  }
  if (style == -1) { /* the frame of double lines */
    attr--;          /* the frame is one shade darker */
    for (j = x1; x2 + 1 > j; j++) {
      write_screen_cell(j, y1 - 1, 0xCD, attr);
      write_screen_cell(j, y2 + 1, 0xCD, attr);
    }
    for (i = y1 - 1; y2 + 2 > i; i++) { /* the side lines */
      write_screen_cell(x1 - 1, i, 0xBA, attr);
      write_screen_cell(x2 + 1, i, 0xBA, attr);
    }
    write_screen_cell(x1 - 1, y1 - 1, 0xC9, attr); /* the corners */
    write_screen_cell(x1 - 1, y2 + 1, 0xC8, attr);
    write_screen_cell(x2 + 1, y1 - 1, 0xBB, attr);
    write_screen_cell(x2 + 1, y2 + 1, 0xBC, attr);
  }
}

/*
Draws one rectangle from (x1,y1) to (x2,y2), both corners included, in
the character ch and colour attr: filled when mode is 0, otherwise only its
outline.
Original address: 02E3:1EFA.
*/
void draw_filled_or_outline_rect(/* draw a filled or hollow rectangle    */
                                 int x1,   /*   left column   */
                                 int y1,   /*   top row   */
                                 int x2,   /*   right column   */
                                 int y2,   /*   bottom row   */
                                 int attr, /*   colour attribute */
                                 int ch,   /*   character   */
                                 int mode) /*   0 filled, else outline */
{
  int x, y;

  if (mode == 0) {
    for (y = y1; y2 + 1 > y; y++) {
      for (x = x1; x2 + 1 > x; x++) {
        write_screen_cell(x, y, ch, attr);
      }
    }
  } else {
    for (x = x1; x2 + 1 > x; x++) {
      write_screen_cell(x, y1, ch, attr);
      write_screen_cell(x, y2, ch, attr);
    }
    for (y = y1; y2 + 1 > y; y++) {
      write_screen_cell(x1, y, ch, attr);
      write_screen_cell(x2, y, ch, attr);
    }
  }
}

/*
Sets the colour attribute (only) of the cell in column x, row y.  On a
monochrome adapter (video segment 0xB000) the attribute is first turned
into one it can show: above 8 reverse video (0x70), 8 itself bright (10),
any other non-zero value underlined (9).
Original address: 02E3:1F91.
*/
void set_cell_attribute(          /* set the colour of one cell           */
                        int x,    /*   column                             */
                        int y,    /*   row                                */
                        int attr) /*   wanted colour attribute            */
{
  if (video_segment == 0xB000) {
    if (attr > 8) {
      attr = 0x70;
    } else if (attr == 8) {
      attr = 10;
    } else if (attr != 0) {
      attr = 9;
    }
  }
  pokeb(video_segment, x * 2 + y * 160 + 1, attr);
}
