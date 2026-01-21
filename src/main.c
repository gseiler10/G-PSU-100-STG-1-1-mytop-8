/*
** EPITECH PROJECT, 2025
** G-PSU-100-STG-1-1-mytop-8
** File description:
** main.c
*/
#include <ncurses.h>
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <unistd.h>
#include "ncurses.h"
#include "../include/my.h"
#include "../include/struct.h"

int check_ncurses_init(void)
{
    if (initscr() == NULL) {
        fprintf(stderr, "Error: ncurses init failed\n");
        return 84;
    }
    cbreak();
    noecho();
    keypad(stdscr, TRUE);
    curs_set(0);
    timeout(TEMPS_ATTENTE);
    return 0;
}

void run_display_loop(void)
{
    int inputs[1024];
    int index;
    int current;

    index = 0;
    current = 0;
    while (current != 'q' && current != 'Q') {
        display_all();
        current = getch();
        inputs[index] = current;
        index++;
        if (index >= 1024)
            index = 0;
    }
}

int main(void)
{
    if (check_ncurses_init() != 0)
        return 84;
    run_display_loop();
    endwin();
    return 0;
}
