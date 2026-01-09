/*
** EPITECH PROJECT, 2025
** epi
** File description:
** epi
*/

#include <stdlib.h>
#include <stdio.h>

static int delimiter(char c)
{
    return (c == ' ');
}

static int count_words(const char *str)
{
    int cmpt = 0;

    for (int i = 0; str[i] != '\0'; i++)
        if (delimiter(str[i]) && str[i + 1] != '\0')
            cmpt++;
    return cmpt + 1;
}

static char *copy_word(const char *src, int *index)
{
    int len = 0;
    int start = *index;
    char *word;

    while (src[*index] && !delimiter(src[*index])){
        (*index)++;
        len++;
    }
    word = malloc((len + 1) * sizeof(char));
    if (!word)
        return NULL;
    for (int i = 0; i < len; i++)
        word[i] = src[start + i];
    word[len] = '\0';
    return word;
}

static int process_word(const char *str, char **array, int *i, int *j)
{
    while (str[*i] && delimiter(str[*i]))
        (*i)++;
    if (str[*i]) {
        array[*j] = copy_word(str, i);
        if (!array[*j])
            return -1;
        (*j)++;
    }
    return 0;
}

static int fill_array(const char *str, char **array)
{
    int i = 0;
    int j = 0;

    while (str[i]) {
        if (process_word(str, array, &i, &j) == -1)
            return -1;
    }
    array[j] = NULL;
    return 0;
}

char **my_str_to_word_array(const char *str)
{
    int word_count = count_words(str);
    char **array = malloc((word_count + 1) * sizeof(char *));

    if (!str)
        return NULL;
    if (!array)
        return NULL;
    if (fill_array(str, array) == -1)
        return NULL;
    return array;
}

