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

void get_memory(t_memory *mem)
{
    FILE *file = fopen("/proc/meminfo", "r");
    char line[256];

    if (file == NULL)
        return;

    while (fgets(line, sizeof(line), file)) {
        sscanf(line, "MemTotal: %ld", &mem->total);
        sscanf(line, "MemFree: %ld", &mem->free);
        sscanf(line, "MemAvailable: %ld", &mem->available);
        sscanf(line, "Buffers: %ld", &mem->buffers);
        sscanf(line, "Cached: %ld", &mem->cached);
        sscanf(line, "SwapTotal: %ld", &mem->swap_total);
        sscanf(line, "SwapFree: %ld", &mem->swap_free);
    }
    fclose(file);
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
