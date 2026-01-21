/*
** EPITECH PROJECT, 2025
** G-PSU-100-STG-1-1-mytop-8
** File description:
** init_ncurse.c
*/

#include <ncurses.h>
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <unistd.h>
#include "../include/struct.h"
#include "../include/my.h"

void debut_ncurse(void)
{
    if (initscr() == NULL) {
        fprintf(stderr, "Erreur: Terminal non compatible\n");
        exit(ERREUR);
    }
    cbreak();
    noecho();
    keypad(stdscr, TRUE);
    curs_set(0);
    timeout(TEMPS_ATTENTE);
}

void fin_ncurses(void)
{
    endwin();
}

void display_all(void)
{
    clear();
    mvprintw(0, 0, "top -");
    display_uptime();
    print_loadavg();
    print_tasks();
    print_cpu();
    print_memory();
    print_process_header();
    print_processes();
    refresh();
}
