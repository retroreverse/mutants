/***************************************************************************
 *                                                                         *
 *   MUTEDIT.H                                                             *
 *                                                                         *
 *   Mutants! Monster and Item Editor, the offline editor of the monster   *
 *   file MJWMUTM.DAT and the item file MJWMUTI.DAT of the Mutants! game   *
 *   module.  The program is built from two source files: MUTEDIT.C the    *
 *   editor itself and BTVFILE.C the Btrieve file layer (in ..\SHARED,     *
 *   one text with the map designer).  This header declares the program    *
 *   entry; the Btrieve file block, the layer's routines and the record    *
 *   layouts of the monster and item files are in ..\SHARED (BTVFILE.H     *
 *   and MUTRECS.H), which it includes.                                    *
 *                                                                         *
 *   Include order for the C files: the Turbo C headers, then "mutedit.h". *
 *                                                                         *
 ***************************************************************************/

#ifndef MUTEDIT_H
#define MUTEDIT_H

#include "btvfile.h" /* the Btrieve file layer (SHARED) */
#include "mutrecs.h" /* the game's record layouts (SHARED) */

/*--- routines called from another file -------------------------------------*/

/* MUTEDIT.C: the program entry, called from the start-up code */
void main(void);

#endif /* MUTEDIT_H */
