/*
** EPITECH PROJECT, 2025
** G-PSU-100-STG-1-1-mytop-8
** File description:
** my_getloadavg.c
*/
#include <curses.h>
#include "my.h"
#include <stdlib.h>

int my_getloadavg(double load[], int nb)
{
    FILE *files = fopen("/proc/loadavg", "r");

    if (files == NULL) {
        return -1;
    }
    if (fscanf(files, "%lf", &load[i]) != 1) {
        fclose(files);
    }
    return -1;
}