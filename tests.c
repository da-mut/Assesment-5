#include <ncurses/ncurses.h>

typedef struct 
{
    int x;
    int y;
}Position;

typedef struct 
{
    int input_char;
    Position delta_p;
}MoveDirection;


int main()
{
    int x = 5;
    int y = 5;

    MoveDirection directions[4] = 
    {
        {.input_char = KEY_LEFT, {.x = -1, .y = 0}},
        {.input_char = KEY_RIGHT, {.x = 1, .y = 0}},
        {.input_char = KEY_UP, {.x = 0, .y = 1}},
        {.input_char = KEY_DOWN, {.x = 0, .y = -1}}
    };
    initscr();

    raw();
    keypad(stdscr, TRUE);
    noecho();
    int prev_x = x;
    int prev_y = y;
    while(true)
    {
        
        int input = getch();
        if(input == 27)
            break;
        for(int i = 0; i < 4; i++)
        {
            if(input == directions[i].input_char)
            {
                x += directions[i].delta_p.x;
                y += directions[i].delta_p.y;

                x = x < 0? 0 : x;
                y = y < 0? 0 : y;
                break;
            }
        }
        if(prev_x != x || prev_y != y)
        {
            addch(' ');
            mvaddch(y, x, 'X');
        }
    }
    endwin();
}