/*
** EPITECH PROJECT, 2025
** my_put_nbr
** File description:
** delivery
*/

#include "../../include/my.h"

void my_put_nbr(int nb)
{
    long n = nb;

    if (n < 0) {
        my_putchar('-');
        n = -n;
    }
    if (n / 10)
        my_put_nbr((int)(n / 10));
    my_putchar('0' + (n % 10));
}
