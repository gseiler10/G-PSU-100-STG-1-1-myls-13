##
## EPITECH PROJECT, 2025
## makefile
## File description:
## makefile
##

SRC =   my_ls.c \
        main.c  \
		src/utils.c \
        src/flag_l.c \
        src/flag_a.c \
        src/flag_R.c \
		lib/my/my_putchar.c \
		lib/my/my_putstr.c \
		lib/my/my_put_nbr.c \
		lib/my/my_strlen.c \
        src/flag_d.c

OBJ = $(SRC:.c=.o)

NAME = my_ls

CC = gcc

LIB_DIR = lib/my
LIB = $(LIB_DIR)/libmy.a

all: $(NAME)

$(NAME): $(OBJ)
	$(MAKE) -C $(LIB_DIR)
	$(CC) $(OBJ) -o $(NAME) $(LIB)
clean:
	rm -f $(OBJ)

fclean: clean
	rm -f $(NAME)
	$(MAKE) -C $(LIB_DIR) fclean

re: fclean all

.PHONY: all clean fclean re