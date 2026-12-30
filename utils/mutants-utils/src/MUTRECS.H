/***************************************************************************
 *                                                                         *
 *   MUTRECS.H                                                             *
 *                                                                         *
 *   The records of the game files that more than one program of           *
 *   Mutants! reads: the room and the shop record (the game module and     *
 *   the map designer) and the item and the monster record (the game       *
 *   module and the editor).  MUTANTS.H, MUTMAP.H and MUTEDIT.H include    *
 *   it.                                                                   *
 *                                                                         *
 **************************************************************************/

#ifndef MUTRECS_H
#define MUTRECS_H

/*
The record of the room file MJWMUTR.DAT (record length 150).  Key 0 is
the room's place as a text of nine characters, "+00+00+00" and its NUL,
made from a player's x, y and year (the game module's room_key_text);
keys 1 and 2 are words with duplicates, and key 3 is the two together.
The release ships 15,290 records.  The game module reads them into
room_buf; the map designer edits the rooms of a level.
*/
struct mutr_rec {        /* room record, 150                    */
  char key0[10];         /* +0x00  key 0 of MJWMUTR.DAT,    */
                         /*   the room key: nine characters */
                         /*   "+00+00+00" and the NUL       */
                         /*   (string 10)                   */
#ifdef MUTMAP6
  long number;           /* +0x0A  key 1 in Mutants! 2.30:  */
                         /*   the running number of the room */
#else
  unsigned key1;         /* +0x0A  key 1 of MJWMUTR.DAT     */
                         /*   (uint, duplicates; first      */
                         /*   segment of key 3)             */
  unsigned key2;         /* +0x0C  key 2 of MJWMUTR.DAT     */
                         /*   (uint, duplicates; second     */
                         /*   segment of key 3); also read  */
                         /*   as element -1 of the array at */
                         /*   +0x0E (the game module stores */
                         /*   10 there)                     */
#endif
  int exits[5];          /* +0x0E  exit word per direction */
  int sale_state;        /* +0x18  0 none, 1 owned, 2 for sale */
  int maint_center;      /* +0x1A  1 = maintenance centre */
  int darkness;          /* +0x1C  darkness left, 0 = light */
  int items[6];          /* +0x1E  six item numbers, -1 = empty */
  int item_extra[6];     /* +0x2A  extra word of each item */
  char portal_key[10];   /* +0x36  key text of the portal target */
  char allowed_name[30]; /* +0x40  only this player may enter */
  char street[50];       /* +0x5E  street address of the room */
  char unk_0x90[6];      /* +0x90  not reached by any code; */
                         /*   zero in the shipped records   */
};

/*
The record of the shop file MJWMUTS.DAT (record length 150).  Key 0 is
the same nine-character text as the room key, key 1 the shop's name
("Village Shop").  The release ships 2,589 records.  The game module
reads them into shop_buf; the map designer adds one when it makes a
room a shop for sale.
*/
struct muts_rec {     /* shop record, 150                    */
  char key0[10];      /* +0x00  key 0 of MJWMUTS.DAT,    */
                      /*   the coordinate text (string   */
                      /*   10)                           */
  char key1[30];      /* +0x0A  key 1 of MJWMUTS.DAT,    */
                      /*   the name (string 30,          */
                      /*   duplicates)                   */
  int items[20];      /* +0x28  item numbers on sale, -1 */
  int item_extra[20]; /* +0x50  extra word of each item */
  long markup;        /* +0x78  selling markup rate, percent */
  long markdown;      /* +0x7C  buying markup rate, percent */
  long safe_riblets;  /* +0x80  riblets in the safes  */
  long tax_rate;      /* +0x84  tax per day, in riblets */
  long sale_price;    /* +0x88  price when for sale   */
  long security_ions; /* +0x8C  Security Ion-R, in ions */
  char unk_0x90[6];   /* +0x90  not reached by any code; */
                      /*   zero in the shipped records   */
};

/*
The record of the item file MJWMUTI.DAT (record length 50): one item.
The release ships 575 records, one per item number ("Skull", "Scroll",
"Rusty-Spade"); the game module reads them into item_table, indexed by
the item number.  The fields are named after the labels of the
editor's item screen (Item Dam/Pro +0x18, Special Power +0x1A, Item
Type +0x1C, Item Statistic +0x1E, Item Value +0x20, Repair Cost +0x24,
Item Wieght +0x28).  The type word is 0 weapon, 1 remains of a
creature, 2 armour, 3 staff, 5 scroll, 6 potion, 7 regenerated (the
codes the game module tests).
*/
struct muti_rec {     /* item record, 50                     */
  unsigned long key0; /* +0x00  key 0 of MJWMUTI.DAT,    */
                      /*   the item number (uint of 4    */
                      /*   bytes)                        */
  char key1[20];      /* +0x04  key 1 of MJWMUTI.DAT,    */
                      /*   the item name (string 20,     */
                      /*   duplicates)                   */
  int dam_pro;        /* +0x18  damage or protection rating */
  int special_power;  /* +0x1A  special power of a staff */
  int item_type;      /* +0x1C  0 weapon, 2 armour, 3 staff */
  int statistic;      /* +0x1E  condition or charges when new */
  long value;         /* +0x20  value of the item     */
  long repair_cost;   /* +0x24  cost to fix one point */
  int weight;         /* +0x28  weight of the item    */
  char unk_0x2A[8];   /* +0x2A  not reached by any code; */
                      /*   zero in the shipped records   */
};

/*
The record of the monster file MJWMUTM.DAT (record length 130): the
release ships 378 records with names.  The game module reads them into
monster_table, indexed by number; a player's class number (+0x1E of the
player record) indexes it too, so the first entries are the player
classes.  The fields are named after the labels of the editor's monster
screen (Way of Talking +0x18, Battle Phrase +0x2C, Carrying Item 1 to 3
and Wearing Armor +0x4A, Monster Level +0x52, Special Attack Phrase
+0x54, Damage +0x72, Chance +0x74, Spell Monster Has +0x76, Bonus To
First Item +0x78).
*/
struct mutm_rec {         /* monster record, 130                 */
  unsigned long key0;     /* +0x00  key 0 of MJWMUTM.DAT     */
                          /*   (uint of 4 bytes)             */
  char key1[20];          /* +0x04  key 1 of MJWMUTM.DAT,    */
                          /*   the name (string 20,          */
                          /*   duplicates); the game module  */
                          /*   prints it with "%s-%d"        */
  char talk_verb[20];     /* +0x18  how it talks: scream, roar */
  char battle_phrase[30]; /* +0x2C  phrase said when attacking */
  int carried[4];         /* +0x4A  three items and armour (-1 none) */
  int level;              /* +0x52  monster level         */
  char attack_phrase[30]; /* +0x54  special attack phrase */
  int attack_damage;      /* +0x72  special attack damage */
  int attack_chance;      /* +0x74  one in this many      */
  int spell;              /* +0x76  spell the monster has, -1 */
  int item_bonus;         /* +0x78  bonus to first item   */
  int births;             /* +0x7A  births counted        */
  char unk_0x7C[6];       /* +0x7C  not reached by any code; */
                          /*   zero in the shipped records   */
};

#endif /* MUTRECS_H */
