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
    void get_loadavg(t_loadavg *load);
    void read_meminfo(t_memory *mem, char *line);
    void get_memory(t_memory *mem);
    int my_strncmp(char *s1, char *s2, int n);
    void get_cpu(t_cpu *cpu);
    void clean_comm(char *comm);
    void get_process_stat(int pid, t_process *proc);
    void get_process_status(int pid, t_process_status *st);
    int get_all_pids(int *pids, int max);
    void print_one_process(t_process *p, t_process_status *s, int line);

    #endif /* !MY_H_ */