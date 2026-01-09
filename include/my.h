/*
** EPITECH PROJECT, 2025
** my_ls
** File description:
** my
*/

#ifndef MY_H_
    #define MY_H_
    #include <stdbool.h>
    #include <dirent.h>
    #include <sys/stat.h>
    #include <stdio.h>
    #include <stdlib.h>
    #include <unistd.h>
    #include <string.h>
    #include <time.h>
    #include <grp.h>
    #include <sys/stat.h>
    #include <fcntl.h>
    #include <stdarg.h>
    #include <ncurses.h>

int my_strlen(const char *str);
void my_putchar(char c);
void my_putstr(const char *str);
void my_put_nbr(int nb);
void my_put_unsigned(unsigned int nb);
void my_putnbr_base(unsigned long nb, const char *base);
void my_put_float(double nb, int precision);
char **my_str_to_word_array(const char *str);
char *my_strcat(char *dest, const char *src);
int my_strcmp(const char *s1, const char *s2);
int my_putnewstr(char const *str);
char *my_strdup(const char *src);
char *readfile(char *argv);

typedef struct flag_s {
    username;
    seconds;
    frames;
} flag_t;

#endif
