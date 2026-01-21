/*
** EPITECH PROJECT, 2025
** My_top_test
** File description:
** uptime.C
*/

#include <ncurses.h>
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <unistd.h>
#include "../include/struct.h"
#include "../include/my.h"

void convert_uptime(double sec, uptime_t *uptime)
{
    uptime->hours = (int)sec / 3600;
    uptime->minutes = ((int)sec % 3600) / 60;
}

void get_users(uptime_t *uptime)
{
    uptime->users = 1;
}

void display_uptime(void)
{
    double up_sec;
    uptime_t uptime;
    FILE *file = fopen("/proc/uptime", "r");

    if (!file) {
        uptime.hours = 0;
        uptime.minutes = 0;
        uptime.users = 0;
    }
    fscanf(file, "%lf", &up_sec);
    fclose(file);
    convert_uptime(up_sec, &uptime);
    get_users(&uptime);
    mvprintw(0, 5, "up %d:%02d, %d user",
        uptime.hours, uptime.minutes, uptime.users);
}
