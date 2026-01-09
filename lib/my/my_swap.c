/*
** EPITECH PROJECT, 2024
** swap
** File description:
** delivery
*/

void my_swap(int *a, int *b)
{
    int temp = *a;

    *a = *b;
    *b = temp;
}
