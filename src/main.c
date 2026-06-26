#include <ncurses.h>

int main(void) {
    initscr();
    printw("Password Manager");
    refresh();
    getch();
    endwin();

    return 0;
}
