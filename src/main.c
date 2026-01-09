/*
** EPITECH PROJECT, 2025
** G-PSU-100-STG-1-1-mytop-8
** File description:
** main.c
*/
#include <curses.h>
#include "my.h"
#include <stdlib.h>


//Main inutile juste pour un ancien test calcule pas.
int main(void)
{
    initscr();
    printw("Mon Top est en cours d'exécution");
    refresh();
    int c = getch();
    printw("%d", c);
    refresh();
    getch();
    endwin();
    return 0;
}