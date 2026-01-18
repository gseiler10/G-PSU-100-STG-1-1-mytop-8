/*
** EPITECH PROJECT, 2025
** My_top_test
** File description:
** pid.c
*/

#include <ncurses.h>
#include <stdio.h>
#include <dirent.h>
#include <stdlib.h>
#include <string.h>
#include <unistd.h>
#include "struct.h"
#include "my.h"

void get_process_stat(int pid, t_process *proc)
{
    char path[256];
    FILE *file;

    sprintf(path, "/proc/%d/stat", pid);
    file = fopen(path, "r");
    if (file == NULL)
        return;
    proc->pid = pid;
    fscanf(file, "%d %s %c %*d %*d %*d %*d %*d "
           "%*u %*u %*u %*u %*u %lu %lu %*d %*d %d %d",
           &proc->pid, proc->comm, &proc->state,
           &proc->utime, &proc->stime,
           &proc->priority, &proc->nice);
    fclose(file);
}

void clean_comm(char *comm)
{
    size_t len;

    if (comm[0] == '(') {
        len = strlen(comm);
        memmove(comm, comm + 1, len);
        if (len > 0 && comm[len - 2] == ')')
            comm[len - 2] = '\0';
    }
}

void get_process_status(int pid, t_process_status *st)
{
    char path[256];
    FILE *file;
    char line[256];

    sprintf(path, "/proc/%d/status", pid);
    file = fopen(path, "r");
    if (file == NULL)
        return;
    st->pid = pid;
    st->vmsize = 0;
    st->vmrss = 0;
    st->threads = 1;
    while (fgets(line, sizeof(line), file)) {
        if (strncmp(line, "Name:", 5) == 0)
            sscanf(line, "Name: %s", st->name);
        else if (strncmp(line, "VmSize:", 7) == 0)
            sscanf(line, "VmSize: %ld", &st->vmsize);
        else if (strncmp(line, "VmRSS:", 6) == 0)
            sscanf(line, "VmRSS: %ld", &st->vmrss);
    }
    fclose(file);
}

int get_all_pids(int *pids, int max)
{
    DIR *dir;
    struct dirent *entry;
    int count;
    int pid;

    count = 0;
    dir = opendir("/proc");
    if (dir == NULL)
        return 0;
    while ((entry = readdir(dir)) != NULL && count < max) {
        pid = atoi(entry->d_name);
        if (pid > 0)
            pids[count++] = pid;
    }
    closedir(dir);
    return count;
}

void print_process_header(void)
{
    mvprintw(5, 0,
             "  PID USER   PR NI  VIRT   RES "
             "S %%CPU %%MEM  TIME+ COMMAND");
}

void print_one_process(t_process *p, t_process_status *s, int line)
{
    clean_comm(p->comm);
    mvprintw(6 + line, 0,
             "%5d %-6s %2d %2d %6ld %5ld %c "
             "%4.1f %4.1f %6lu %s",
             p->pid, "user", p->priority, p->nice,
             s->vmsize, s->vmrss, p->state,
             0.0, 0.0, p->utime + p->stime,
             s->name[0] ? s->name : p->comm);
}

void print_processes(void)
{
    int pids[MAX_PROCESSES];
    int count;
    int i;
    t_process proc;
    t_process_status status;

    count = get_all_pids(pids, MAX_PROCESSES);
    for (i = 0; i < count && i < 15; i++) {
        memset(&proc, 0, sizeof(proc));
        memset(&status, 0, sizeof(status));
        get_process_stat(pids[i], &proc);
        get_process_status(pids[i], &status);
        print_one_process(&proc, &status, i);
    }
}
