/*
** EPITECH PROJECT, 2026
** G-PSU-100-STG-1-1-mytop-24
** File description:
** main
*/

#include "../include/my.h"

int my_getloadavg(double loadavg[], int nelem)
{
    FILE *fd = fopen("/proc/loadavg", "r");
    for (int i = 0; i < nelem; i++){
        fscanf(fd, "%lf", &loadavg[i]);
    }
    return 0;
}

void put_in_center(double nb[], int nelem)
{
   int x;
   int y;

   move(y/2, x/2);
   for (int i = 0; i < nelem; i++){
       mvprintw(y/2, x/2, "%f", nb[i]);
       refresh();
   }
}

int main(void) 
{
    int ch;
    int nelem = 3;
    double loadavg[nelem];
   
    initscr();
    int c = getch();
    my_getloadavg(loadavg, nelem);
    put_in_center(loadavg, nelem);
    refresh();
    mvprintw(0, 0, "%d", c);
    refresh();
    clear();
    getch();
    endwin();
    return 0;
}
