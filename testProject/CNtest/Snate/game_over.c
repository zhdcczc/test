#include "./index.h"

static const char *die_title = "GAME OVER";
static const char *die_subtitle = "SCORE: %d\n";
static const char *die_tip = "PLEASE PRESS ENTER TO  RETURN";

void draw_die_info(int score){
    init_wrap();

    int init_left = Width / 2;
    int init_top = Height / 2;

    set_cursor_pos(init_left - strlen(die_title) / 2, init_top - 2);
    puts(die_title);
    set_cursor_pos(init_left - strlen(die_title) / 2, init_top);
    printf(die_subtitle, score);
    set_cursor_pos(init_left - strlen(die_tip) / 2,init_top + 2);
    puts(die_tip);
}


void game_over_update(){
    enum Pressed_key pressed_key = get_pressed_key();
    if (pressed_key == KEY_ENTER)
    {
        switch_to_menu();
    }
}

void switch_to_game_over(int score){
    board_update = game_over_update;
    draw_die_info(score);
}