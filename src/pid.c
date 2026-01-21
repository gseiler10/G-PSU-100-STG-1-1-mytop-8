/*
** EPITECH PROJECT, 2025
** My_top_test
** File description:
** pid.c
*/

#include <ncurses.h>
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <unistd.h>
#include "../include/struct.h"
#include "../include/my.h"

void get_process_stat(int pid, process_t *proc)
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

static void get_process_status_loop(process_status_t *st,
    FILE *file, char *line)
{
    while (fgets(line, sizeof(line), file)) {
        if (strncmp(line, "Name:", 5) == 0)
            sscanf(line, "Name: %s", st->name);
        if (strncmp(line, "VmSize:", 7) == 0)
            sscanf(line, "VmSize: %ld", &st->vmsize);
        if (strncmp(line, "VmRSS:", 6) == 0)
            sscanf(line, "VmRSS: %ld", &st->vmrss);
    }
}

void get_process_status(int pid, process_status_t *st)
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
    get_process_status_loop(st, file, line);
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
    entry = readdir(dir);
    for (; entry != NULL && count < max; entry = readdir(dir)) {
        pid = atoi(entry->d_name);
        if (pid > 0) {
            pids[count] = pid;
            count++;
        }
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
