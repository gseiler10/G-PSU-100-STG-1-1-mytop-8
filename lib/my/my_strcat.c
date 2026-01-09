/*
** EPITECH PROJECT, 2025
** my_strcat
** File description:
** concatenate two strings
*/

#include "../../include/my.h"

char *my_strcat(char *dest, const char *src)
{
    int i = 0;
    int j = 0;

    while (dest[i])
        i++;
    while (src[j]) {
        dest[i + j] = src[j];
        j++;
    }
    dest[i + j] = '\0';
    return dest;
}