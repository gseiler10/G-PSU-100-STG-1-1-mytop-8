/*
** EPITECH PROJECT, 2025
** my_put_unsigned
** File description:
** print unsigned integers
*/

void my_putnbr_base(unsigned long nb, const char *base);

void my_put_unsigned(unsigned int nb)
{
    my_putnbr_base((unsigned long)nb, "0123456789");
}
