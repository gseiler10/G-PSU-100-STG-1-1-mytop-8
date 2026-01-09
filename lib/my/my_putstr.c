/*
** EPITECH PROJECT, 2024
** putstr
** File description:
** delivery
*/

#include <unistd.h>

static int len_str(char const *str)
{
    int i = 0;

    for (; str[i] != '\0'; i++);
    return i;
}

int my_putstr(char const *str)
{
    write(1, str, len_str(str));
    return 0;
}
