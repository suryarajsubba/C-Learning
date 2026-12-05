#include <ncurses.h>

int main()
{
  initscr(); // initialise ncurses

  cbreak();             // no waiting for Enter
  noecho();             // disables automatic display of the input that we type
  keypad(stdscr, TRUE); // enable recognition of special keys

  while (true)
  {
    int ch = getch(); // waits for input and immediately returns int

    clear(); // clear the screen

    if (ch == KEY_UP)
    {
      printw("You pressed: UP");
    }
    else if (ch == KEY_DOWN)
    {
      printw("You pressed: DOWN");
    }
    else if (ch == KEY_LEFT)
    {
      printw("You pressed: LEFT");
    }
    else if (ch == KEY_RIGHT)
    {
      printw("You pressed: RIGHT");
    }
    else
    {
      printw("You pressed: %c", ch);
    }

    refresh(); // makes the message visible

    if (ch == 'Q' || ch == 'q') // exit
    {
      break;
    }
  }

  endwin(); // restores your terminal

  return 0;
}
