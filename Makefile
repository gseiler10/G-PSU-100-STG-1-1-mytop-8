##
## EPITECH PROJECT, 2025
## G-PSU-100-STG-1-1-mytop-8
## File description:
## Makefile
##

SRC	=	src/main.c	\
		src/uptime.c	\
		src/loadavg.c	\
		src/ncurses.c	\
		src/cpu.c	\
		src/my_memory.c	\
        src/pid.c \
		src/print_process.c \

OBJ	=	main.o	\
		uptime.o \
		loadavg.o	\
		ncurses.o	\
		cpu.o	\
		my_memory.o	\
		print_process.o \
        pid.o

NAME =	my_top

CFLAGS	=	-W -Wall -Wextra -I./include -g

all:	exe

$(OBJ):	$(SRC)
	epiclang -c $(SRC) -lncurses -g -Wall

exe:	$(OBJ)
	epiclang -o $(NAME) $(OBJ) $(LDFLAGS) -lncurses
clean:
	rm -f $(OBJ)

fclean:	clean
	rm -f $(NAME)

re:	fclean all

.PHONY:	all clean fclean re