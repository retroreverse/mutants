/***************************************************************************
 *                                                                         *
 *   MUTEDIT.H                                                             *
 *                                                                         *
 *   Mutants! Monster and Item Editor, the offline editor of the monster   *
 *   file MJWMUTM.DAT and the item file MJWMUTI.DAT of the Mutants! game   *
 *   module.  The program is built from two source files: MUTEDIT.C the    *
 *   editor itself and BTVFILE.C the Btrieve file layer (shared with the   *
 *   map designer).  This header declares the program entry and the names  *
 *   that differ between the releases.  The Btrieve file block, the        *
 *   layer's routines and the record layouts of the monster and item files *
 *   are in BTVFILE.H and MUTRECS.H, which it includes.                    *
 *                                                                         *
 *   Include order for the C files: the Turbo C headers, then "mutedit.h". *
 *                                                                         *
 ***************************************************************************/

#ifndef MUTEDIT_H
#define MUTEDIT_H

#include "btvfile.h" /* the Btrieve file layer */
#include "mutrecs.h" /* the game's record layouts */

/*--- the data files of each release ----------------------------------------*/

#if defined(MTTEDIT) /* Mutants Twin 3.01a */
#define MONSTER_FILE "MJWMTMO.DAT"
#define ITEM_FILE "MJWMTIT.DAT"
#define YEAR_AND_VENDOR "1994 MajorWare"
#define VENDOR "MajorWare"
#elif defined(MUTEDIT6) /* Mutants! 2.30 */
#define MONSTER_FILE "MJSMONS.DAT"
#define ITEM_FILE "MJSITEM.DAT"
#define YEAR_AND_VENDOR "1992 MajorSoft"
#define VENDOR "MajorSoft"
#else /* Mutants! 3.10 to 4.00 */
#define MONSTER_FILE "MJWmutm.DAT"
#define ITEM_FILE "MJWmuti.DAT"
#define YEAR_AND_VENDOR "1994 MajorWare"
#define VENDOR "MajorWare"
#endif

/*--- routines called from another file -------------------------------------*/

/* MUTEDIT.C: the program entry, called from the start-up code */
void main(void);

#endif /* MUTEDIT_H */
