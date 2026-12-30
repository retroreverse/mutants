/***************************************************************************
 *                                                                         *
 *   MUTMAP.H                                                              *
 *                                                                         *
 *   Mutants! Map Designer, the offline map editor of the Mutants! game    *
 *   module.  The program is built from three source files: MUTMAP.C the   *
 *   editor itself, BTVFILE.C the Btrieve file layer (in ..\SHARED, one    *
 *   text with the monster and item editor) and TXTWIN.C the text-mode     *
 *   windows, boxes and input fields.  This header holds the prototypes    *
 *   of the routines of MUTMAP.C and TXTWIN.C that another file calls;     *
 *   the Btrieve file block, the layer's routines and the record layouts   *
 *   of the room and shop files are in ..\SHARED (BTVFILE.H and            *
 *   MUTRECS.H), which it includes.                                        *
 *                                                                         *
 *   Include order for the C files: the Turbo C headers, then "mutmap.h".  *
 *                                                                         *
 ***************************************************************************/

#ifndef MUTMAP_H
#define MUTMAP_H

#include "btvfile.h" /* the Btrieve file layer (SHARED) */
#include "mutrecs.h" /* the game's record layouts (SHARED) */

/*--- routines called from another file -------------------------------------*/

/* the routines of MUTMAP.C and TXTWIN.C that another file calls */

/* MUTMAP.C: the program entry, called from the start-up code */
void main(void);

/* TXTWIN.C: screen routines */
void write_screen_string(int x, int y, char* s, int attr);
void draw_box(int x1, int y1, int x2, int y2, int attr, int kind, int fill,
              int shadow);
char* edit_line_in_box(int x, int y, char* prompt, int width, char* initial);

#endif /* MUTMAP_H */
