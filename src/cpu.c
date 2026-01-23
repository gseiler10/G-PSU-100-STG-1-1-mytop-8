/*
** EPITECH PROJECT, 2025
** My_top_test
** File description:
** cpu.c
*/
#include <ncurses.h>
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <unistd.h>
#include "../include/struct.h"
#include "../include/my.h"

void get_cpu(cpu_t *cpu)
{
    FILE *file = fopen("/proc/stat", "r");
    char line[256];

    if (file == NULL)
        return;
    fgets(line, sizeof(line), file);
    sscanf(line, "cpu %ld %ld %ld %ld %ld %ld %ld %ld",
        &cpu->user, &cpu->nice, &cpu->system, &cpu->idle,
        &cpu->iowait, &cpu->irq, &cpu->softirq, &cpu->steal);
    fclose(file);
}

void calculate_cpu_percentages(cpu_t *cpu, long total, double *vals)
{
    vals[0] = (cpu->user * 100.0) / total;
    vals[1] = (cpu->system * 100.0) / total;
    vals[2] = (cpu->nice * 100.0) / total;
    vals[3] = (cpu->idle * 100.0) / total;
    vals[4] = (cpu->iowait * 100.0) / total;
    vals[5] = (cpu->irq * 100.0) / total;
    vals[6] = (cpu->softirq * 100.0) / total;
    vals[7] = (cpu->steal * 100.0) / total;
}

void print_cpu(void)
{
    cpu_t cpu;
    long total;
    double vals[8];

    memset(&cpu, 0, sizeof(cpu));
    get_cpu(&cpu);
    total = cpu.user + cpu.nice + cpu.system + cpu.idle;
    if (total == 0)
        total = 1;
    calculate_cpu_percentages(&cpu, total, vals);
    mvprintw(2, 0, "%%Cpu(s): %.1f us, %.1f sy, %.1f ni, "
        "%.1f id, %.1f wa, %.1f hi, %.1f si, %.1f st",
        vals[0], vals[1], vals[2], vals[3],
        vals[4], vals[5], vals[6], vals[7]);
}
