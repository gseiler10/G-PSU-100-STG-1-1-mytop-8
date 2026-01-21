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

typedef struct uptime_s {
    int hours;
    int minutes;
    int users;
} uptime_t;

typedef struct loadavg_s {
    double load1;
    double load5;
    double load15;
    int running;
    int total;
} loadavg_t;

typedef struct memory_s {
    long total;
    long free;
    long available;
    long buffers;
    long cached;
    long swap_total;
    long swap_free;
} memory_t;

typedef struct cpu_s {
    long user;
    long nice;
    long system;
    long idle;
    long iowait;
    long irq;
    long softirq;
    long steal;
} cpu_t;

typedef struct process_s {
    int pid;
    char state;
    char comm[256];
    long utime;
    long stime;
    long vsize;
    long rss;
    int priority;
    int nice;
} process_t;

typedef struct process_status_s {
    int pid;
    char name[256];
    long vmsize;
    long vmrss;
    int threads;
    char state[32];
} process_status_t;

#endif
