/*
** EPITECH PROJECT, 2025
** G-PSU-100-STG-1-1-mytop-8
** File description:
** my.h
*/

#define MY_H_
    #define My_TOP_

    #include <ncurses.h>
    #define NBR_S 3
    #define SUCCESS 0
    #define ERREUR 84
    #define TEMPS_ATTENTE 1000

    void debut_ncurses(void);
    void fin_ncurses(void);

    int main();
    int my_getloadavg (double load[], int nb);


#endif
