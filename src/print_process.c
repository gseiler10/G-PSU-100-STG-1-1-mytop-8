/*
** EPITECH PROJECT, 2025
** G-PSU-100-STG-1-1-mytop-8
** File description:
** print_process.c
*/

#include "../include/struct.h"
#include "../include/my.h"

void format_time(char *time_str, unsigned long time_total)
{
    unsigned long minutes;
    unsigned long seconds;
    unsigned long centis;

    minutes = (time_total / 100) / 60;
    seconds = (time_total / 100) % 60;
    centis = time_total % 100;
    sprintf(time_str, "%lu:%02lu.%02lu", minutes, seconds, centis);
}

void print_one_process(process_t *p, process_status_t *s, int line)
{
    char time_str[20];

    format_time(time_str, p->utime + p->stime);
    clean_comm(p->comm);
    mvprintw(6 + line, 0, "%5d %-6s %2d %2d %6ld %5ld %c "
        "%4.1f %4.1f %s %s", p->pid, "user", p->priority,
        p->nice, s->vmsize, s->vmrss, p->state, 0.0, 0.0,
        time_str, s->name[0] ? s->name : p->comm);
}

void print_processes(void)
{
    int pids[MAX_PROCESSES];
    int count;
    int i;
    process_t proc;
    process_status_t status;

    count = get_all_pids(pids, MAX_PROCESSES);
    for (i = 0; i < count && i < 15; i++) {
        memset(&proc, 0, sizeof(proc));
        memset(&status, 0, sizeof(status));
        get_process_stat(pids[i], &proc);
        get_process_status(pids[i], &status);
        print_one_process(&proc, &status, i);
    }
}
