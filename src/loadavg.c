/*
** EPITECH PROJECT, 2025
** G-PSU-100-STG-1-1-mytop-8
** File description:
** my_getloadavg.c
*/

#include <ncurses.h>
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <unistd.h>
#include "../include/struct.h"
#include "../include/my.h"

void get_loadavg(loadavg_t *load)
{
    FILE *file;

    file = fopen("/proc/loadavg", "r");
    if (file == NULL)
        return;
    if (
        fscanf(file, "%lf %lf %lf %d/%d",
            &load->load1, &load->load5, &load->load15,
            &load->running, &load->total) != 5) {
        fclose(file);
        return;
    }
    fclose(file);
}

void print_loadavg(void)
{
    loadavg_t load;

    memset(&load, 0, sizeof(load));
    get_loadavg(&load);
    mvprintw(0, 40, "load average: %.2f, %.2f, %.2f",
        load.load1, load.load5, load.load15);
}

void print_tasks(void)
{
    loadavg_t load;
    int sleeping;

    memset(&load, 0, sizeof(load));
    get_loadavg(&load);
    sleeping = load.total - load.running;
    mvprintw(1, 0,
        "Tasks: %d total, %d running, %d sleeping, %d stopped, %d zombie",
        load.total, load.running, sleeping, 0, 0);
}
