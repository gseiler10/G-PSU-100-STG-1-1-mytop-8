## EPITECH PROJECT, 2025
## my_sudo
## File description:
## Makefile for my_sudo project
##

NAME = my_top

SRC =	src/main.c

OBJ = $(SRC:.c=.o)

CC = epiclang

CFLAGS = -Wall -Wextra -I./include

LIB_DIR = lib/my
LIB = $(LIB_DIR)/libmy.a

all: $(NAME)

$(NAME): $(OBJ)
		$(MAKE) -C $(LIB_DIR)
		$(CC) $(OBJ) -o $(NAME) $(LIB) -lncurses
clean:
		rm -f $(OBJ)
		$(MAKE) -C $(LIB_DIR) clean

fclean: clean
		rm -f $(NAME)
		$(MAKE) -C $(LIB_DIR) fclean

re: fclean all

.PHONY: all clean fclean re