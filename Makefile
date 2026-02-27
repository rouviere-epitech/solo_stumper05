##
## EPITECH PROJECT, 2026
## Makefile
## File description:
## Create a makefile
##

NAME = rostring

CC	=	epiclang
CFLAGS = -W -Wall -Wextra -Werror -Iinclude

SRC 	= 	src/main.c \
		src/print_array.c \
		src/rotate_string.c \
		lib/my_put_nbr.c \
		lib/my_putchar.c \
		lib/my_putstr.c \
		lib/my_strlen.c \
		lib/str_to_word_array.c

OBJ = 	$(SRC:.c=.o)

all:	$(NAME)

$(NAME): $(OBJ)
	$(CC) -o $@ $(OBJ)

clean:
	$(RM) $(OBJ)

fclean:		clean
	$(RM) $(NAME)

re:		fclean all

%.o: %.c
	$(CC) -c $(CFLAGS) $< -o $@

.PHONY: all clean fclean re
