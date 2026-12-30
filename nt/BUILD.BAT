@echo off
rem Native Windows NT (Win32) build script for mutants (MJWMUT.DLL)
rem No Python required. Override tool paths via environment variables:
rem   set BC5_DIR=C:\BC5
rem   set WG_INC=C:\WGSDEV\INC
rem   set WG_LIB=C:\WGSDEV\LIB

if "%BC5_DIR%"=="" set BC5_DIR=C:\BC5
if "%WG_INC%"=="" set WG_INC=vendor\inc
if "%WG_LIB%"=="" set WG_LIB=vendor\lib

if not exist obj mkdir obj
if not exist out mkdir out

echo Building NT target MJWMUT.DLL using %BC5_DIR%\BIN\BCC32.EXE ...
%BC5_DIR%\BIN\BCC32.EXE -c -w- -3 -a8 -WM -D_RTLDLL -DGCWINNT -d -K -k- -N- -Od -Isrc -I%WG_INC% -I%BC5_DIR%\INCLUDE -nobj src\calibration.c
if errorlevel 1 goto fail
%BC5_DIR%\BIN\BCC32.EXE -c -w- -3 -a8 -WM -D_RTLDLL -DGCWINNT -d -K -k- -N- -Od -Isrc -I%WG_INC% -I%BC5_DIR%\INCLUDE -nobj src\nt_add_menu_button.c
if errorlevel 1 goto fail
%BC5_DIR%\BIN\BCC32.EXE -c -w- -3 -a8 -WM -D_RTLDLL -DGCWINNT -d -K -k- -N- -Od -Isrc -I%WG_INC% -I%BC5_DIR%\INCLUDE -nobj src\nt_add_to_attack_list.c
if errorlevel 1 goto fail
%BC5_DIR%\BIN\BCC32.EXE -c -w- -3 -a8 -WM -D_RTLDLL -DGCWINNT -d -K -k- -N- -Od -Isrc -I%WG_INC% -I%BC5_DIR%\INCLUDE -nobj src\nt_announce_light_lit.c
if errorlevel 1 goto fail
%BC5_DIR%\BIN\BCC32.EXE -c -w- -3 -a8 -WM -D_RTLDLL -DGCWINNT -d -K -k- -N- -Od -Isrc -I%WG_INC% -I%BC5_DIR%\INCLUDE -nobj src\nt_announce_noise.c
if errorlevel 1 goto fail
%BC5_DIR%\BIN\BCC32.EXE -c -w- -3 -a8 -WM -D_RTLDLL -DGCWINNT -d -K -k- -N- -Od -Isrc -I%WG_INC% -I%BC5_DIR%\INCLUDE -nobj src\nt_appraise_item.c
if errorlevel 1 goto fail
%BC5_DIR%\BIN\BCC32.EXE -c -w- -3 -a8 -WM -D_RTLDLL -DGCWINNT -d -K -k- -N- -Od -Isrc -I%WG_INC% -I%BC5_DIR%\INCLUDE -nobj src\nt_armour_rating_of_user.c
if errorlevel 1 goto fail
%BC5_DIR%\BIN\BCC32.EXE -c -w- -3 -a8 -WM -D_RTLDLL -DGCWINNT -d -K -k- -N- -Od -Isrc -I%WG_INC% -I%BC5_DIR%\INCLUDE -nobj src\nt_attack_target.c
if errorlevel 1 goto fail
%BC5_DIR%\BIN\BCC32.EXE -c -w- -3 -a8 -WM -D_RTLDLL -DGCWINNT -d -K -k- -N- -Od -Isrc -I%WG_INC% -I%BC5_DIR%\INCLUDE -nobj src\nt_blank_menu_buttons.c
if errorlevel 1 goto fail
%BC5_DIR%\BIN\BCC32.EXE -c -w- -3 -a8 -WM -D_RTLDLL -DGCWINNT -d -K -k- -N- -Od -Isrc -I%WG_INC% -I%BC5_DIR%\INCLUDE -nobj src\nt_broadcast_to_room.c
if errorlevel 1 goto fail
%BC5_DIR%\BIN\BCC32.EXE -c -w- -3 -a8 -WM -D_RTLDLL -DGCWINNT -d -K -k- -N- -Od -Isrc -I%WG_INC% -I%BC5_DIR%\INCLUDE -nobj src\nt_build_new_character.c
if errorlevel 1 goto fail
%BC5_DIR%\BIN\BCC32.EXE -c -w- -3 -a8 -WM -D_RTLDLL -DGCWINNT -d -K -k- -N- -Od -Isrc -I%WG_INC% -I%BC5_DIR%\INCLUDE -nobj src\nt_bury_character.c
if errorlevel 1 goto fail
%BC5_DIR%\BIN\BCC32.EXE -c -w- -3 -a8 -WM -D_RTLDLL -DGCWINNT -d -K -k- -N- -Od -Isrc -I%WG_INC% -I%BC5_DIR%\INCLUDE -nobj src\nt_buy_credits.c
if errorlevel 1 goto fail
%BC5_DIR%\BIN\BCC32.EXE -c -w- -3 -a8 -WM -D_RTLDLL -DGCWINNT -d -K -k- -N- -Od -Isrc -I%WG_INC% -I%BC5_DIR%\INCLUDE -nobj src\nt_buy_ions.c
if errorlevel 1 goto fail
%BC5_DIR%\BIN\BCC32.EXE -c -w- -3 -a8 -WM -D_RTLDLL -DGCWINNT -d -K -k- -N- -Od -Isrc -I%WG_INC% -I%BC5_DIR%\INCLUDE -nobj src\nt_buy_item.c
if errorlevel 1 goto fail
%BC5_DIR%\BIN\BCC32.EXE -c -w- -3 -a8 -WM -D_RTLDLL -DGCWINNT -d -K -k- -N- -Od -Isrc -I%WG_INC% -I%BC5_DIR%\INCLUDE -nobj src\nt_cast_spell.c
if errorlevel 1 goto fail
%BC5_DIR%\BIN\BCC32.EXE -c -w- -3 -a8 -WM -D_RTLDLL -DGCWINNT -d -K -k- -N- -Od -Isrc -I%WG_INC% -I%BC5_DIR%\INCLUDE -nobj src\nt_challenge_timer.c
if errorlevel 1 goto fail
%BC5_DIR%\BIN\BCC32.EXE -c -w- -3 -a8 -WM -D_RTLDLL -DGCWINNT -d -K -k- -N- -Od -Isrc -I%WG_INC% -I%BC5_DIR%\INCLUDE -nobj src\nt_check_sum_answer.c
if errorlevel 1 goto fail
%BC5_DIR%\BIN\BCC32.EXE -c -w- -3 -a8 -WM -D_RTLDLL -DGCWINNT -d -K -k- -N- -Od -Isrc -I%WG_INC% -I%BC5_DIR%\INCLUDE -nobj src\nt_clear_menu_buttons.c
if errorlevel 1 goto fail
%BC5_DIR%\BIN\BCC32.EXE -c -w- -3 -a8 -WM -D_RTLDLL -DGCWINNT -d -K -k- -N- -Od -Isrc -I%WG_INC% -I%BC5_DIR%\INCLUDE -nobj src\nt_close_door.c
if errorlevel 1 goto fail
%BC5_DIR%\BIN\BCC32.EXE -c -w- -3 -a8 -WM -D_RTLDLL -DGCWINNT -d -K -k- -N- -Od -Isrc -I%WG_INC% -I%BC5_DIR%\INCLUDE -nobj src\nt_convert_item.c
if errorlevel 1 goto fail
%BC5_DIR%\BIN\BCC32.EXE -c -w- -3 -a8 -WM -D_RTLDLL -DGCWINNT -d -K -k- -N- -Od -Isrc -I%WG_INC% -I%BC5_DIR%\INCLUDE -nobj src\nt_count_demo_logon.c
if errorlevel 1 goto fail
%BC5_DIR%\BIN\BCC32.EXE -c -w- -3 -a8 -WM -D_RTLDLL -DGCWINNT -d -K -k- -N- -Od -Isrc -I%WG_INC% -I%BC5_DIR%\INCLUDE -nobj src\nt_create_account_characters.c
if errorlevel 1 goto fail
%BC5_DIR%\BIN\BCC32.EXE -c -w- -3 -a8 -WM -D_RTLDLL -DGCWINNT -d -K -k- -N- -Od -Isrc -I%WG_INC% -I%BC5_DIR%\INCLUDE -nobj src\nt_credit_playing_users.c
if errorlevel 1 goto fail
%BC5_DIR%\BIN\BCC32.EXE -c -w- -3 -a8 -WM -D_RTLDLL -DGCWINNT -d -K -k- -N- -Od -Isrc -I%WG_INC% -I%BC5_DIR%\INCLUDE -nobj src\nt_cure_poison.c
if errorlevel 1 goto fail
%BC5_DIR%\BIN\BCC32.EXE -c -w- -3 -a8 -WM -D_RTLDLL -DGCWINNT -d -K -k- -N- -Od -Isrc -I%WG_INC% -I%BC5_DIR%\INCLUDE -nobj src\nt_deliver_stored_notes.c
if errorlevel 1 goto fail
%BC5_DIR%\BIN\BCC32.EXE -c -w- -3 -a8 -WM -D_RTLDLL -DGCWINNT -d -K -k- -N- -Od -Isrc -I%WG_INC% -I%BC5_DIR%\INCLUDE -nobj src\nt_deposit_takings.c
if errorlevel 1 goto fail
%BC5_DIR%\BIN\BCC32.EXE -c -w- -3 -a8 -WM -D_RTLDLL -DGCWINNT -d -K -k- -N- -Od -Isrc -I%WG_INC% -I%BC5_DIR%\INCLUDE -nobj src\nt_describe_place.c
if errorlevel 1 goto fail
%BC5_DIR%\BIN\BCC32.EXE -c -w- -3 -a8 -WM -D_RTLDLL -DGCWINNT -d -K -k- -N- -Od -Isrc -I%WG_INC% -I%BC5_DIR%\INCLUDE -nobj src\nt_direction_from_word.c
if errorlevel 1 goto fail
%BC5_DIR%\BIN\BCC32.EXE -c -w- -3 -a8 -WM -D_RTLDLL -DGCWINNT -d -K -k- -N- -Od -Isrc -I%WG_INC% -I%BC5_DIR%\INCLUDE -nobj src\nt_draw_rip_character_menu.c
if errorlevel 1 goto fail
%BC5_DIR%\BIN\BCC32.EXE -c -w- -3 -a8 -WM -D_RTLDLL -DGCWINNT -d -K -k- -N- -Od -Isrc -I%WG_INC% -I%BC5_DIR%\INCLUDE -nobj src\nt_draw_rip_main_menu.c
if errorlevel 1 goto fail
%BC5_DIR%\BIN\BCC32.EXE -c -w- -3 -a8 -WM -D_RTLDLL -DGCWINNT -d -K -k- -N- -Od -Isrc -I%WG_INC% -I%BC5_DIR%\INCLUDE -nobj src\nt_drink_potion.c
if errorlevel 1 goto fail
%BC5_DIR%\BIN\BCC32.EXE -c -w- -3 -a8 -WM -D_RTLDLL -DGCWINNT -d -K -k- -N- -Od -Isrc -I%WG_INC% -I%BC5_DIR%\INCLUDE -nobj src\nt_drop_item.c
if errorlevel 1 goto fail
%BC5_DIR%\BIN\BCC32.EXE -c -w- -3 -a8 -WM -D_RTLDLL -DGCWINNT -d -K -k- -N- -Od -Isrc -I%WG_INC% -I%BC5_DIR%\INCLUDE -nobj src\nt_drop_items_on_death.c
if errorlevel 1 goto fail
%BC5_DIR%\BIN\BCC32.EXE -c -w- -3 -a8 -WM -D_RTLDLL -DGCWINNT -d -K -k- -N- -Od -Isrc -I%WG_INC% -I%BC5_DIR%\INCLUDE -nobj src\nt_echo_repeat_command.c
if errorlevel 1 goto fail
%BC5_DIR%\BIN\BCC32.EXE -c -w- -3 -a8 -WM -D_RTLDLL -DGCWINNT -d -K -k- -N- -Od -Isrc -I%WG_INC% -I%BC5_DIR%\INCLUDE -nobj src\nt_end_memorized_spell.c
if errorlevel 1 goto fail
%BC5_DIR%\BIN\BCC32.EXE -c -w- -3 -a8 -WM -D_RTLDLL -DGCWINNT -d -K -k- -N- -Od -Isrc -I%WG_INC% -I%BC5_DIR%\INCLUDE -nobj src\nt_end_spell.c
if errorlevel 1 goto fail
%BC5_DIR%\BIN\BCC32.EXE -c -w- -3 -a8 -WM -D_RTLDLL -DGCWINNT -d -K -k- -N- -Od -Isrc -I%WG_INC% -I%BC5_DIR%\INCLUDE -nobj src\nt_end_spell_dexterity.c
if errorlevel 1 goto fail
%BC5_DIR%\BIN\BCC32.EXE -c -w- -3 -a8 -WM -D_RTLDLL -DGCWINNT -d -K -k- -N- -Od -Isrc -I%WG_INC% -I%BC5_DIR%\INCLUDE -nobj src\nt_end_spell_hide.c
if errorlevel 1 goto fail
%BC5_DIR%\BIN\BCC32.EXE -c -w- -3 -a8 -WM -D_RTLDLL -DGCWINNT -d -K -k- -N- -Od -Isrc -I%WG_INC% -I%BC5_DIR%\INCLUDE -nobj src\nt_end_spell_invisibility.c
if errorlevel 1 goto fail
%BC5_DIR%\BIN\BCC32.EXE -c -w- -3 -a8 -WM -D_RTLDLL -DGCWINNT -d -K -k- -N- -Od -Isrc -I%WG_INC% -I%BC5_DIR%\INCLUDE -nobj src\nt_end_spell_light.c
if errorlevel 1 goto fail
%BC5_DIR%\BIN\BCC32.EXE -c -w- -3 -a8 -WM -D_RTLDLL -DGCWINNT -d -K -k- -N- -Od -Isrc -I%WG_INC% -I%BC5_DIR%\INCLUDE -nobj src\nt_end_spell_strength.c
if errorlevel 1 goto fail
%BC5_DIR%\BIN\BCC32.EXE -c -w- -3 -a8 -WM -D_RTLDLL -DGCWINNT -d -K -k- -N- -Od -Isrc -I%WG_INC% -I%BC5_DIR%\INCLUDE -nobj src\nt_find_command_by_name.c
if errorlevel 1 goto fail
%BC5_DIR%\BIN\BCC32.EXE -c -w- -3 -a8 -WM -D_RTLDLL -DGCWINNT -d -K -k- -N- -Od -Isrc -I%WG_INC% -I%BC5_DIR%\INCLUDE -nobj src\nt_find_held_item.c
if errorlevel 1 goto fail
%BC5_DIR%\BIN\BCC32.EXE -c -w- -3 -a8 -WM -D_RTLDLL -DGCWINNT -d -K -k- -N- -Od -Isrc -I%WG_INC% -I%BC5_DIR%\INCLUDE -nobj src\nt_find_player_here.c
if errorlevel 1 goto fail
%BC5_DIR%\BIN\BCC32.EXE -c -w- -3 -a8 -WM -D_RTLDLL -DGCWINNT -d -K -k- -N- -Od -Isrc -I%WG_INC% -I%BC5_DIR%\INCLUDE -nobj src\nt_find_room_item.c
if errorlevel 1 goto fail
%BC5_DIR%\BIN\BCC32.EXE -c -w- -3 -a8 -WM -D_RTLDLL -DGCWINNT -d -K -k- -N- -Od -Isrc -I%WG_INC% -I%BC5_DIR%\INCLUDE -nobj src\nt_find_user_record.c
if errorlevel 1 goto fail
%BC5_DIR%\BIN\BCC32.EXE -c -w- -3 -a8 -WM -D_RTLDLL -DGCWINNT -d -K -k- -N- -Od -Isrc -I%WG_INC% -I%BC5_DIR%\INCLUDE -nobj src\nt_find_year_record.c
if errorlevel 1 goto fail
%BC5_DIR%\BIN\BCC32.EXE -c -w- -3 -a8 -WM -D_RTLDLL -DGCWINNT -d -K -k- -N- -Od -Isrc -I%WG_INC% -I%BC5_DIR%\INCLUDE -nobj src\nt_fix_cost_quote.c
if errorlevel 1 goto fail
%BC5_DIR%\BIN\BCC32.EXE -c -w- -3 -a8 -WM -D_RTLDLL -DGCWINNT -d -K -k- -N- -Od -Isrc -I%WG_INC% -I%BC5_DIR%\INCLUDE -nobj src\nt_fix_item.c
if errorlevel 1 goto fail
%BC5_DIR%\BIN\BCC32.EXE -c -w- -3 -a8 -WM -D_RTLDLL -DGCWINNT -d -K -k- -N- -Od -Isrc -I%WG_INC% -I%BC5_DIR%\INCLUDE -nobj src\nt_flush_starred_output.c
if errorlevel 1 goto fail
%BC5_DIR%\BIN\BCC32.EXE -c -w- -3 -a8 -WM -D_RTLDLL -DGCWINNT -d -K -k- -N- -Od -Isrc -I%WG_INC% -I%BC5_DIR%\INCLUDE -nobj src\nt_get_item.c
if errorlevel 1 goto fail
%BC5_DIR%\BIN\BCC32.EXE -c -w- -3 -a8 -WM -D_RTLDLL -DGCWINNT -d -K -k- -N- -Od -Isrc -I%WG_INC% -I%BC5_DIR%\INCLUDE -nobj src\nt_give_gold.c
if errorlevel 1 goto fail
%BC5_DIR%\BIN\BCC32.EXE -c -w- -3 -a8 -WM -D_RTLDLL -DGCWINNT -d -K -k- -N- -Od -Isrc -I%WG_INC% -I%BC5_DIR%\INCLUDE -nobj src\nt_hatch_monster.c
if errorlevel 1 goto fail
%BC5_DIR%\BIN\BCC32.EXE -c -w- -3 -a8 -WM -D_RTLDLL -DGCWINNT -d -K -k- -N- -Od -Isrc -I%WG_INC% -I%BC5_DIR%\INCLUDE -nobj src\nt_heal_spell.c
if errorlevel 1 goto fail
%BC5_DIR%\BIN\BCC32.EXE -c -w- -3 -a8 -WM -D_RTLDLL -DGCWINNT -d -K -k- -N- -Od -Isrc -I%WG_INC% -I%BC5_DIR%\INCLUDE -nobj src\nt_hit_with_weapon.c
if errorlevel 1 goto fail
%BC5_DIR%\BIN\BCC32.EXE -c -w- -3 -a8 -WM -D_RTLDLL -DGCWINNT -d -K -k- -N- -Od -Isrc -I%WG_INC% -I%BC5_DIR%\INCLUDE -nobj src\nt_ing_form_of_word.c
if errorlevel 1 goto fail
%BC5_DIR%\BIN\BCC32.EXE -c -w- -3 -a8 -WM -D_RTLDLL -DGCWINNT -d -K -k- -N- -Od -Isrc -I%WG_INC% -I%BC5_DIR%\INCLUDE -nobj src\nt_init__mutants.c
if errorlevel 1 goto fail
%BC5_DIR%\BIN\BCC32.EXE -c -w- -3 -a8 -WM -D_RTLDLL -DGCWINNT -d -K -k- -N- -Od -Isrc -I%WG_INC% -I%BC5_DIR%\INCLUDE -nobj src\nt_init_rip.c
if errorlevel 1 goto fail
%BC5_DIR%\BIN\BCC32.EXE -c -w- -3 -a8 -WM -D_RTLDLL -DGCWINNT -d -K -k- -N- -Od -Isrc -I%WG_INC% -I%BC5_DIR%\INCLUDE -nobj src\nt_init_user_map_grid.c
if errorlevel 1 goto fail
rem (176 additional source files omitted; see build.py for full list)

echo Generating TLINK32 response file obj\link32.rsp ...
echo -Tpd -ap -c -m -V3.10 %BC5_DIR%\LIB\c0d32.obj + > obj\link32.rsp
echo obj\calibration.obj + >> obj\link32.rsp
echo obj\nt_add_menu_button.obj + >> obj\link32.rsp
echo obj\nt_add_to_attack_list.obj + >> obj\link32.rsp
echo obj\nt_announce_light_lit.obj + >> obj\link32.rsp
echo obj\nt_announce_noise.obj + >> obj\link32.rsp
echo obj\nt_appraise_item.obj + >> obj\link32.rsp
echo obj\nt_armour_rating_of_user.obj + >> obj\link32.rsp
echo obj\nt_attack_target.obj + >> obj\link32.rsp
echo obj\nt_blank_menu_buttons.obj + >> obj\link32.rsp
echo obj\nt_broadcast_to_room.obj + >> obj\link32.rsp
echo obj\nt_build_new_character.obj + >> obj\link32.rsp
echo obj\nt_bury_character.obj + >> obj\link32.rsp
echo obj\nt_buy_credits.obj + >> obj\link32.rsp
echo obj\nt_buy_ions.obj + >> obj\link32.rsp
echo obj\nt_buy_item.obj + >> obj\link32.rsp
echo obj\nt_cast_spell.obj + >> obj\link32.rsp
echo obj\nt_challenge_timer.obj + >> obj\link32.rsp
echo obj\nt_check_sum_answer.obj + >> obj\link32.rsp
echo obj\nt_clear_menu_buttons.obj + >> obj\link32.rsp
echo obj\nt_close_door.obj + >> obj\link32.rsp
echo obj\nt_convert_item.obj + >> obj\link32.rsp
echo obj\nt_count_demo_logon.obj + >> obj\link32.rsp
echo obj\nt_create_account_characters.obj + >> obj\link32.rsp
echo obj\nt_credit_playing_users.obj + >> obj\link32.rsp
echo obj\nt_cure_poison.obj + >> obj\link32.rsp
echo obj\nt_deliver_stored_notes.obj + >> obj\link32.rsp
echo obj\nt_deposit_takings.obj + >> obj\link32.rsp
echo obj\nt_describe_place.obj + >> obj\link32.rsp
echo obj\nt_direction_from_word.obj + >> obj\link32.rsp
echo obj\nt_draw_rip_character_menu.obj + >> obj\link32.rsp
echo obj\nt_draw_rip_main_menu.obj + >> obj\link32.rsp
echo obj\nt_drink_potion.obj + >> obj\link32.rsp
echo obj\nt_drop_item.obj + >> obj\link32.rsp
echo obj\nt_drop_items_on_death.obj + >> obj\link32.rsp
echo obj\nt_echo_repeat_command.obj + >> obj\link32.rsp
echo obj\nt_end_memorized_spell.obj + >> obj\link32.rsp
echo obj\nt_end_spell.obj + >> obj\link32.rsp
echo obj\nt_end_spell_dexterity.obj + >> obj\link32.rsp
echo obj\nt_end_spell_hide.obj + >> obj\link32.rsp
echo obj\nt_end_spell_invisibility.obj + >> obj\link32.rsp
echo obj\nt_end_spell_light.obj + >> obj\link32.rsp
echo obj\nt_end_spell_strength.obj + >> obj\link32.rsp
echo obj\nt_find_command_by_name.obj + >> obj\link32.rsp
echo obj\nt_find_held_item.obj + >> obj\link32.rsp
echo obj\nt_find_player_here.obj + >> obj\link32.rsp
echo obj\nt_find_room_item.obj + >> obj\link32.rsp
echo obj\nt_find_user_record.obj + >> obj\link32.rsp
echo obj\nt_find_year_record.obj + >> obj\link32.rsp
echo obj\nt_fix_cost_quote.obj + >> obj\link32.rsp
echo obj\nt_fix_item.obj + >> obj\link32.rsp
echo obj\nt_flush_starred_output.obj + >> obj\link32.rsp
echo obj\nt_get_item.obj + >> obj\link32.rsp
echo obj\nt_give_gold.obj + >> obj\link32.rsp
echo obj\nt_hatch_monster.obj + >> obj\link32.rsp
echo obj\nt_heal_spell.obj + >> obj\link32.rsp
echo obj\nt_hit_with_weapon.obj + >> obj\link32.rsp
echo obj\nt_ing_form_of_word.obj + >> obj\link32.rsp
echo obj\nt_init__mutants.obj + >> obj\link32.rsp
echo obj\nt_init_rip.obj + >> obj\link32.rsp
echo obj\nt_init_user_map_grid.obj + >> obj\link32.rsp
echo , out\MJWMUT.DLL, out\MJWMUT.map, %WG_LIB%\wgserver.lib %WG_LIB%\galgsbl.lib %BC5_DIR%\LIB\import32.lib %BC5_DIR%\LIB\cw32mti.lib >> obj\link32.rsp
%BC5_DIR%\BIN\TLINK32.EXE @obj\link32.rsp
if errorlevel 1 goto fail
echo SUCCESS: Built out\MJWMUT.DLL
goto end

:fail
echo ERROR: NT build of MJWMUT.DLL failed.
exit /b 1

:end
