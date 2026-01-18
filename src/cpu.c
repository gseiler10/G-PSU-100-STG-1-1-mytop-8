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
#include "struct.h"
#include "my.h"

void get_cpu(t_cpu *cpu)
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

void print_cpu(void)
{
    t_cpu cpu;
    long total;
    double user, syst, id;

    memset(&cpu, 0, sizeof(cpu));
    get_cpu(&cpu);

    total = cpu.user + cpu.nice + cpu.system + cpu.idle;
    if (total == 0)
        total = 1;

    user = (cpu.user * 100.0) / total;
    syst = (cpu.system * 100.0) / total;
    id = (cpu.idle * 100.0) / total;

    mvprintw(2, 0, "%%Cpu(s): %.1f us, %.1f sy, %.1f id",
             user, syst, id);
}

    //double user_pct, sys_pct, nice_pct, idle_pct, wa_pct, hi_pct, si_pct, st_pct;
    //user_pct = (cpu.user * 100.0) / total;
    //sys_pct = (cpu.system * 100.0) / total;
    //nice_pct = (cpu.nice * 100.0) / total;
    //idle_pct = (cpu.idle * 100.0) / total;
    //wa_pct = (cpu.iowait * 100.0) / total;
    //hi_pct = (cpu.irq * 100.0) / total;
    //si_pct = (cpu.softirq * 100.0) / total;
    //st_pct = (cpu.steal * 100.0) / total;
//