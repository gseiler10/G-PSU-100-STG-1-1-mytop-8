/*
** EPITECH PROJECT, 2024
** mystrlen
** File description:
** delivery
*/

int my_strlen(char const *str)
{
    int i = 0;

    for (; str[i] != '\0'; i++);
    return i;
}
