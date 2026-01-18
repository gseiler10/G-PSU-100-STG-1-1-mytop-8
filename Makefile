##
## EPITECH PROJECT, 2025
## G-PSU-100-STG-1-1-mytop-8
## File description:
## Makefile
##

SRC	=	src/main.c	\
		src/uptime.c \
		src/loadavg.c	\
		src/ncurses.c	\
		src/cpu.c	\
		src/memory.c	\
        src/pid.c	\
		task.cc	\

NAME =	my_top

OBJ	=	$(SRC:.c=.o)

CFLAGS	=	-W -Wall -Wextra -I./include -g

all:	$(NAME)
$(NAME):	$(OBJ)
	epiclang -o $(NAME) $(OBJ) $(LDFLAGS) -lncurses
clean:
	rm -f $(OBJ)

fclean:	clean
	rm -f $(NAME)

re:	fclean all

.PHONY:	all clean fclean re