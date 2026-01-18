/*
** EPITECH PROJECT, 2025
** My_top_test
** File description:
** struct.h
*/

#include <ncurses.h>
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <unistd.h>

#ifndef STRUCT_H_
    #define STRUCT_H_


#define ERREUR 1
#define TEMPS_ATTENTE 1000
#define MAX_PROCESSES 100

typedef struct s_time {
    int heures;
    int minutes;
    int users;
} t_time;

typedef struct s_loadavg {
    double load1;
    double load5;
    double load15;
    int running;
    int total;
} t_loadavg;

typedef struct s_memory {
    long total;
    long free;
    long available;
    long buffers;
    long cached;
    long swap_total;
    long swap_free;
} t_memory;

typedef struct s_cpu {
    long user;
    long nice;
    long system;
    long idle;
    long iowait;
    long irq;
    long softirq;
    long steal;
} t_cpu;

typedef struct s_process {
    int pid;
    char state;
    char comm[256];
    long utime;
    long stime;
    long vsize;
    long rss;
    int priority;
    int nice;
} t_process;

typedef struct s_process_status {
    int pid;
    char name[256];
    long vmsize;
    long vmrss;
    int threads;
    char state[32];
} t_process_status;

#endif