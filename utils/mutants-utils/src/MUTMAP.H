/***************************************************************************
 *                                                                         *
 *   MUTMAP.H                                                              *
 *                                                                         *
 *   Mutants! Map Designer, the offline map editor of the Mutants! game    *
 *   module.  The program is built from three source files: MUTMAP.C the   *
 *   editor itself, BTVFILE.C the Btrieve file layer (shared with the      *
 *   monster and item editor) and TXTWIN.C the text-mode windows, boxes    *
 *   and input fields.  This header holds the prototypes of the routines   *
 *   of MUTMAP.C and TXTWIN.C that another file calls, and the names that  *
 *   differ between the releases.  The Btrieve file block, the layer's     *
 *   routines and the record layouts of the room and shop files are in     *
 *   BTVFILE.H and MUTRECS.H, which it includes.                           *
 *                                                                         *
 *   Include order for the C files: the Turbo C headers, then "mutmap.h".  *
 *                                                                         *
 ***************************************************************************/

#ifndef MUTMAP_H
#define MUTMAP_H

#include "btvfile.h" /* the Btrieve file layer */
#include "mutrecs.h" /* the game's record layouts */

/*--- the data files of each release ----------------------------------------*/

#ifdef MUTMAP6
#define CITY_CHANCE 6  /* one new shop in six is a City Trading Centre */
#define HELP_SPACE " " /* a blank that the later help text lacks (sic) */
#else
#define CITY_CHANCE 4
#define HELP_SPACE ""
#endif

#if defined(MTTMAP) /* Mutants Twin 3.01a */
#define ROOM_FILE "MJWMTRM.DAT"
#define SHOP_FILE "MJWMTSL.DAT"
#define OPTION_FILE "MJWMTTX.MSG"
#define INDEX_FILE "MTTMAP.IXX"
#define INDEX_NAME "MTTMAP.IDX"
#define TOO_MANY_WORDS 6000 /* words of the option file read */
#elif defined(MUTMAP6) /* Mutants! 2.30, of April 1993 */
#define ROOM_FILE "MJSROOM.DAT"
#define SHOP_FILE "MJSSALE.DAT"
#define OPTION_FILE "MJSMUTX.MSG"
#else /* Mutants! 3.10a to 4.00 */
#define ROOM_FILE "MJWMUTR.DAT"
#define SHOP_FILE "MJWMUTS.DAT"
#define OPTION_FILE "MJWMUTX.MSG"
#ifdef MUTMAP310 /* the MUTMAP.EXE of 3.10a names its index file differently */
#define INDEX_FILE "MUTMAP.IXX"
#define INDEX_NAME "MUTMAP.IDX"
#else
#define INDEX_FILE "MJWMUT.IXX"
#define INDEX_NAME "MJWMUT.IDX"
#endif
#define TOO_MANY_WORDS 26000 /* words of the option file read */
#endif

/*--- routines called from another file -------------------------------------*/

/* the routines of MUTMAP.C and TXTWIN.C that another file calls */

/* MUTMAP.C: the program entry, called from the start-up code */
void main(void);

/* TXTWIN.C: screen routines */
void write_screen_string(int x, int y, char* s, int attr);
void draw_box(int x1, int y1, int x2, int y2, int attr, int kind, int fill,
              int shadow);
#ifdef MUTMAP6
char* edit_line_in_box(int x, int y, char* prompt, int width);
#else
char* edit_line_in_box(int x, int y, char* prompt, int width, char* initial);
#endif

#endif /* MUTMAP_H */
