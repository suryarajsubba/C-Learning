#include <ncurses.h>

int main()
{
 initscr();	// initialise ncurses

 cbreak();	// no waiting for Enter
 noecho();	// disables automatic display of the input that we type

 while(true)
 {
   int ch = getch();	// waits for input and immediately returns int

   clear();	// clear the screen

   printw("You pressed: %c\n", ch);		// display the message in the ncurses screen buffer

   refresh();	// makes the message visible

   if(ch == 'Q' || ch == 'q') 	// exit 
   {
     break;
   }
 }


 endwin();	// restores your terminal

 return 0;
}
