#include "./index.h"

static int menu_init_x = 0;
static int menu_init_y = 0;
static int menu_ptr = 0;

void start_game(){
    switch_to_game();
}
void game_config(){
    switch_to_config();
}
void exit_game(){
    set_curcor_por(0, Height + 2);
    puts("Game exited");
    set_cursor_por(0, Height + 4);
    ExitPreocess(0);
}
struct Menu menus[] = {
    {
        .name = "Start Game",
        .fn = start_game,
    },
    {
        .name = "Game Config",
        .fn = game_config,
    },
    {
        .name = "Exit Game",
        .fn = exit_game,
    }
};

const size_t menu_mun = sizeof(menus) / sizeof(menus[0]); 

void init_menu(){
    menu_ptr = 0;
    menu_init_x = Width / 2 - strlen(menus[0].name) / 2;
    menu_init_y = Height / 2 - 2;
}

void draw_menu(){
    for (int i = 0; i < menu_mun; ++i)
    {
        int y = menu_init_y + i * 2;
        set_cursor_por(menu_init_x, y);
        puts(menus[i].name);
    }
}

void draw_menu_ptr(){
    for (int i = 0; i < menu_mun; ++i)
    {
        set_cursor_pos(menu_init_x - 3, menu_init_y + i * 2);
        printf(" ");
    }
    set_cursor_pos(menu_init_x - 3, menu_init_y + menu_ptr * 2);
    printf("->");
}

void move_menu_ptr(enum Menu_move_direction direction){
    switch (direction)
    {
    case  MENU_UP:
        menu_ptr = (menu_ptr == 0 ? menu_mun - 1 : menu_ptr - 1);
        break;
    case MENU_DOWN:
        menu_ptr = (menu_ptr + 1) % menu_mun;
        break;
    }
    draw_menu_ptr();
}

void menu_update(){
    enum Pressed_key pressed_key = get_pressed_key();
    if(pressed_key == KEY_NONE){
        return ;
    }if (pressed_key == KEY_UP)
    {
        move_menu_ptr(MENU_UP);
        return;
    }if (pressed_key == KEY_DOWN)
    {
        move_menu_ptr(MENU_DOWN);
        return;
    }if (pressed_key == KEY_ENTER && menus[menu_ptr].fn != NULL)
    {
        menus[menu_ptr].fn();
    }
}

void switch_to_menu(){
    board_update = menu_update;

    init_wrap();
    init_menu();
    draw_menu();
    draw_menu_ptr();
}