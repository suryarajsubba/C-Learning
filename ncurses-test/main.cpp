#include <ncurses.h>

int main()
{
 initscr();	// initialise ncurses

 cbreak();	// no waiting for Enter
 noecho();	// disables automatic display of the input that we type

 int ch = getch();	// waits for input and immediately returns int
 printw("You pressed: %c", ch);		// display the message in the ncurses screen buffer

 refresh();	// makes the message visible

 getch();	// keeps the message on screen until you press another key

 endwin();	// restores your terminal

 return 0;
}
