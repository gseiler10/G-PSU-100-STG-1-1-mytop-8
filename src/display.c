/*
** EPITECH PROJECT, 2025
** My_top_test
** File description:
** display.c
*/

#include <ncurses.h>
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <unistd.h>
#include "../include/struct.h"
#include "../include/my.h"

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
