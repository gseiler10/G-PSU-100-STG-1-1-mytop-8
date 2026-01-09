/*
** EPITECH PROJECT, 2026
** G-PSU-100-STG-1-1-mytop-8
** File description:
** readfile
*/

#include "../include/my.h"

char *readfile(char *argv)
{
    struct stat st;
    int fd;
    char *buff;

    if (stat(argv, &st) == -1)
        return NULL;
    buff = malloc(st.st_size + 1);
    fd = open(argv, O_RDONLY);
    if (fd == -1 || buff == NULL)
        return NULL;
    read(fd, buff, st.st_size);
    buff[st.st_size] = '\0';
    close(fd);
    return buff;
}
