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
#include "../include/struct.h"
#include "../include/my.h"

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

void read_meminfo2(memory_t *mem, char *line)
{
    if (strncmp(line, "Cached:", 7) == 0) {
        sscanf(line, "Cached: %ld", &mem->cached);
        return;
    }
    if (strncmp(line, "SwapTotal:", 10) == 0) {
        sscanf(line, "SwapTotal: %ld", &mem->swap_total);
        return;
    } else if (strncmp(line, "SwapFree:", 9) == 0) {
        sscanf(line, "SwapFree: %ld", &mem->swap_free);
    }
}

void read_meminfo(memory_t *mem, char *line)
{
    if (strncmp(line, "MemTotal:", 9) == 0) {
        sscanf(line, "MemTotal: %ld", &mem->total);
        return;
    }
    if (strncmp(line, "MemFree:", 8) == 0) {
        sscanf(line, "MemFree: %ld", &mem->free);
        return;
    }
    if (strncmp(line, "MemAvailable:", 13) == 0) {
        sscanf(line, "MemAvailable: %ld", &mem->available);
        return;
    }
    if (strncmp(line, "Buffers:", 8) == 0) {
        sscanf(line, "Buffers: %ld", &mem->buffers);
        return;
    } else {
        read_meminfo2(mem, line);
        return;
    }
}

void get_memory(memory_t *mem)
{
    FILE *file;
    char line[256];

    file = fopen("/proc/meminfo", "r");
    if (file == NULL)
        return;
    memset(mem, 0, sizeof(memory_t));
    while (fgets(line, sizeof(line), file)) {
        read_meminfo(mem, line);
    }
    fclose(file);
}

void print_memory(void)
{
    memory_t mem;
    long used;
    long swap_used;

    get_memory(&mem);
    used = mem.total - mem.free;
    swap_used = mem.swap_total - mem.swap_free;
    mvprintw(3, 0, "MiB Mem: %.1f total, %.1f free, %.1f used",
        mem.total / 1024.0, mem.free / 1024.0, used / 1024.0);
    mvprintw(4, 0, "MiB Swap: %.1f total, %.1f free, %.1f used",
        mem.swap_total / 1024.0, mem.swap_free / 1024.0,
        swap_used / 1024.0);
}
