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
#include "struct.h"
#include "my.h"

void get_uptime_seconds(double *sec)
{
    FILE *file = fopen("/proc/uptime", "r");
    if (file == NULL)
        return;
    fscanf(file, "%lf", sec);
    fclose(file);
}

void convert_uptime(double sec, t_time *uptime)
{
    uptime->heures = (int)sec / 3600;
    uptime->minutes = ((int)sec % 3600) / 60;
}

void get_users(t_time *uptime)
{
    uptime->users = 1;
}

void display_uptime(void)
{
    double up_sec;
    t_time uptime;
    get_uptime_seconds(&up_sec);
    convert_uptime(up_sec, &uptime);
    get_users(&uptime);

    mvprintw(0, 5, "up %d:%02d, %d user",
        uptime.heures, uptime.minutes, uptime.users);
}
