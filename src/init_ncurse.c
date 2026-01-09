/*
** EPITECH PROJECT, 2025
** G-PSU-100-STG-1-1-mytop-8
** File description:
** init_ncurse.c
*/

#include <curses.h>
#include "my.h"
#include <stdlib.h>

void debut_ncurse(void)
{
    if (initscr() == NULL) {
        fprintf(stderr, "Erreur: Terminal est non compatible à ncurses\n");
        exit(ERREUR);
    }
    curs_set(0);
    timeout(TEMPS_ATTENTE);
}

void fin_ncurses(void)
{
    endwin();
}

