/*
** EPITECH PROJECT, 2025
** my_sort_int_array
** File description:
** delivery
*/

static void swap_element(int *tab, int j)
{
    int temp;

    if (tab[j] > tab[j + 1]) {
        temp = tab[j];
        tab[j] = tab[j + 1];
        tab[j + 1] = temp;
    }
}

void my_sort_int_array(int *tab, int size)
{
    int i = 0;
    int j = 0;

    while (i < size - 1) {
        j = 0;
        while (j < size - i - 1) {
            swap_element(tab, j);
            j++;
        }
        i++;
    }
}
