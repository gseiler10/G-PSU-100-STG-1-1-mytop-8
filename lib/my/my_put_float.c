/*
** EPITECH PROJECT, 2025
** tset
** File description:
** test
*/

#include "../../include/my.h"
#include <stdio.h>
#include <unistd.h>

void my_put_float(double f, int precision)
{
    int i = f;

    my_put_nbr(f);
    f = f - i;
    my_putchar('.');
    if (f < 0)
        f = f * -1;
    while (precision > 1) {
        f = f * 10;
        i = f;
        my_put_nbr(i);
        f = f - i;
        precision--;
    }
    f = f * 10;
    i = f;
    if ((f - i) * 10 >= 5)
        i++;
    my_put_nbr(i);
}
