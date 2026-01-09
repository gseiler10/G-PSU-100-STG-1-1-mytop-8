/*
** EPITECH PROJECT, 2025
** organized
** File description:
** utils functions
*/

#include "include/organized.h"
#include "include/my.h"

// ... (get_type et get_type_name inchangés)

char *my_strdup(const char *src)
{
    char *dest;
    int i = 0;
    int len;

    if (!src)
        return NULL; // Empêche le crash dans my_strlen si src est NULL.

    len = my_strlen(src);
    dest = malloc(sizeof(char) * (len + 1));
    if (!dest)
        return NULL;
    while (src[i]) {
        dest[i] = src[i];
        i++;
    }
    dest[i] = '\0';
    return dest;
}