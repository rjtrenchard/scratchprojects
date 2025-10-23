#include <ncurses.h>

int main(int argc, char** argv) {

    initscr();

    char c = '\0', last = '\0';
    while (c != 'e') {
        c = getch();
        if (last != c) {
            clear();
            printw("%c = %d\n", c, c);
            last = c;
        }
        
        refresh();
    }

    endwin();

    return 0;
}