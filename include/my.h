/*
** EPITECH PROJECT, 2025
** G-PSU-100-STG-1-1-mytop-8
** File description:
** my.h
*/

#ifndef MY_H_
    #define MY_H_

    #include <ncurses.h>
    #include <ncurses.h>
    #include <stdio.h>
    #include <stdlib.h>
    #include <string.h>
    #include <unistd.h>
    #include <dirent.h>
    #include <sys/types.h>
    #include "struct.h"
    #include <time.h>

void display_uptime(void);
void print_loadavg(void);
void print_tasks(void);
void print_cpu(void);
void print_memory(void);
void print_process_header(void);
void print_processes(void);
void debut_ncurse(void);
void fin_ncurses(void);
void display_all(void);
void get_loadavg(loadavg_t *load);
void read_meminfo(memory_t *mem, char *line);
void get_memory(memory_t *mem);
int my_strncmp(char *s1, char *s2, int n);
void get_cpu(cpu_t *cpu);
void clean_comm(char *comm);
void get_process_stat(int pid, process_t *proc);
void get_process_status(int pid, process_status_t *st);
int get_all_pids(int *pids, int max);
void print_one_process(process_t *p, process_status_t *s, int line);
void calculate_cpu_percentages(cpu_t *cpu, long total, double *vals);
void format_time(char *time_str, unsigned long time_total);
void get_current_time(struct tm **timeinfo);

#endif
