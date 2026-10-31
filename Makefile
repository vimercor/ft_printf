CC = cc
CFLAGS = -Wall -Werror -Wextra
NAME = libftprintf.a
SRC = ft_printf_nb.c ft_printf_str.c ft_printf.c 

OBJ = $(SRC:.c=.o)

all: $(NAME)

$(NAME):$(OBJ)
	ar rcs $(NAME) $(OBJ)

%.o: %.c
	$(CC) -c $(CFLAGS) $< -o $@

main:
	make all
	$(CC) $(CFLAGS) main.c -L. -lftprintf -o main
clean:
	rm -f $(OBJ)

fclean: clean
	rm -f $(NAME) 

re: fclean all

.PHONY: all clean fclean re