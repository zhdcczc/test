#ifndef SNAKE_INDEX

#define Height 25
#define Width 40

#include <stdio.h>
#include <windows.h>
#include <conio.h>
#include <stdlib.h>
#include <time.h>

enum Pressed_key{
    KEY_NONE,
    KEY_UP,
    KEY_dDOWN,
    KEY_LEFT,
    KEY_RIGHT,
    KEY_ENTER,
};

enum Config_move_direction{
    CONFIG_UP,
    CONFIG_DOEN,
};

enum Wall_type{
    WALL_NORMAL,
    WALL_BORDERLESS,
};

struct Menu
{
    char name[20];
    void (*fn)(void);
};

struct Config
{
    enum Wall_type wall_type;

    unsigned char speed;

    unsigned char food_retent;
};

struct Config_item
{
    char name[20];
    void (*display_fn)(int index);
    void (*opearte_fn)(int index, enum Pressed_key pressed_key);
};

enum Snake_direction{
    SNAKE_TO_UP,
    SNAKE_TO_DOWN,
    SNAKE_TO_LEFT,
    SNAKE_TORIGHT,
};

extern void(*board_update)();

void set_cursor_pos(int x, int y);

enum Pressed_key get_pressed_key();

void init_wrap(void);

void init_config_data();

struct Config get_config();

char food_is_ever(const struct Config *config);

void switch_to_menu();

void menu_update();

void switch_to_game();

void game_update();

void switch_to_game_over(int score);

void game_over_update();

void switch_to_config();

void config_update();

#endif