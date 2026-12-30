#ifndef MUTANTS_NT_H
#define MUTANTS_NT_H
/* Address-bearing declarations name observed PE storage and call targets. */
typedef struct player_spell_view {
  /* +0x00 */ char prefix[30];
  /* +0x1E */ short class_id;
  /* +0x20 */ short x;
  /* +0x22 */ short y;
  /* +0x24 */ short z;
  /* +0x26 */ char gap26[4];
  /* +0x2A */ short level;
  /* +0x2C */ char gap2a[56];
  /* +0x64 */ short inventory[20];
  /* +0x8C */ char gap8c[12];
  /* +0x98 */ short other;
} player_spell_view;
extern player_spell_view *current_player_view;
extern unsigned char article_vowels[],empty_utility_text[],decimal_number_format_view[],decimal_format_terminator[];
extern unsigned char empty_status_text[],unowned_shop_text[];
extern unsigned char article_buffer[],signed_number_buffer[],spell_table_view[][64];
extern char shop_key_view[],shop_owner_view[];
extern int shop_file_view,shop_markup_view,shop_markdown_view,default_markup_view,default_markdown_view,item_count_view;
typedef struct item_rating_view {
  /* +0x00 */ char prefix[24];
  /* +0x18 */ short a;
  /* +0x1A */ short b;
  /* +0x1C */ char rest[16];
} item_rating_view;
extern item_rating_view *item_table_view;
char *room_key_text_call(int,int,int);
void *memset_call(void *,int,unsigned);
void *strcpy_call(void *,const void *);
void *strncpy_call(void *,const void *,unsigned);
int toupper_call(int);
char *format_text_call(const char *,...);
void show_console_status_call(const void *,const void *);
void dfa_set_block_call(int);
short dfa_query_call(const void *,int,int);
int dfa_absolute_position_call(void);
void dfa_get_absolute_lock_call(void *,int,int,int);
short same_as_call(const void *,const void *);
short same_in_call(const void *,const void *);
#endif
