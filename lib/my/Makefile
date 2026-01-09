##
## EPITECH PROJECT, 2025
## makefile
## File description:
## makefile
##

CFLAGS += -g

SRC	=	my_getnbr.c	\
		my_putchar.c	\
		my_putstr.c	\
		my_strlen.c	\
		my_strcmp.c	\
		my_strcpy.c	\
		my_strncpy.c	\
		my_isneg.c	\
		my_swap.c	\
		my_revstr.c	\
		my_put_nbr.c	\
		my_sort_int_array.c	\
		my_is_prime.c	\
		my_strupcase.c	\
		my_strlowcase.c	\
		my_strcapitalize.c	\
		my_str_isalpha.c	\
		my_str_isnum.c	\
		my_str_islower.c	\
		my_str_isupper.c	\
		my_str_isprintable.c	\

OBJ	=	$(SRC:.c=.o)

all:	compilation

compilation: $(OBJ)
	ar rc libmy.a $(OBJ)

clean:
	rm -f $(OBJ)

fclean:	clean
	rm -f libmy.a

re: fclean all

