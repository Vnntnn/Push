#include <ncurses.h>

int main() {
    initscr();
    noecho();
    cbreak();

    printw("Welcome to your C++ Editor! (Press 'q' to quit)");
    
    int ch;
    while((ch = getch()) != 'q') {
        move(2, 0);
        printw("You pressed: %c", ch);
        refresh();
    }

    endwin();
    return 0;
}