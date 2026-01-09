/*
** EPITECH PROJECT, 2025
** my_putnbr_base
** File description:
** convert and print numbers in given base
*/

#include <unistd.h>

static unsigned long my_strlen_safe(const char *s)
{
    unsigned long i = 0;
    if (!s)
        return 0;
    while (s[i])
        i++;
    return i;
}

void my_putnbr_base(unsigned long nb, const char *base)
{
    unsigned long base_len = my_strlen_safe(base);
    char c;

    if (base_len < 2)
        return;
    if (nb >= base_len)
        my_putnbr_base(nb / base_len, base);
    c = base[nb % base_len];
    write(1, &c, 1);
}
