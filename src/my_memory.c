/*
** EPITECH PROJECT, 2025
** My_top_test
** File description:
** my_memory.c
*/
#include <ncurses.h>
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <unistd.h>
#include "struct.h"
#include "my.h"

int my_strncmp(char *s1, char *s2, int n)
{
    int i;

    for (i = 0; i < n; i++) {
        if (s1[i] != s2[i])
            return s1[i] - s2[i];
        if (s1[i] == 0)
            return 0;
    }
    return 0;
}

void read_meminfo(t_memory *mem, char *line)
{
    if (strncmp(line, "MemTotal:", 9) == 0)
        sscanf(line, "MemTotal: %ld", &mem->total);
    else if (strncmp(line, "MemFree:", 8) == 0)
        sscanf(line, "MemFree: %ld", &mem->free);
    else if (strncmp(line, "MemAvailable:", 13) == 0)
        sscanf(line, "MemAvailable: %ld", &mem->available);
    else if (strncmp(line, "Buffers:", 8) == 0)
        sscanf(line, "Buffers: %ld", &mem->buffers);
    else if (strncmp(line, "Cached:", 7) == 0)
        sscanf(line, "Cached: %ld", &mem->cached);
    else if (strncmp(line, "SwapTotal:", 10) == 0)
        sscanf(line, "SwapTotal: %ld", &mem->swap_total);
    else if (strncmp(line, "SwapFree:", 9) == 0)
        sscanf(line, "SwapFree: %ld", &mem->swap_free);
}

void get_memory(t_memory *mem)
{
    FILE *file;
    char line[256];

    file = fopen("/proc/meminfo", "r");
    if (file == NULL)
        return;

    memset(mem, 0, sizeof(t_memory));

    while (fgets(line, sizeof(line), file)) {
        read_meminfo(mem, line);
    }
    fclose(file);
}

void print_memory(void)
{
    t_memory mem;
    long used;

    get_memory(&mem);
    used = mem.total - mem.free;

    mvprintw(3, 0,
             "MiB Mem: %.1f total, %.1f free, %.1f used",
             mem.total / 1024.0,
             mem.free / 1024.0,
             used / 1024.0);
}
