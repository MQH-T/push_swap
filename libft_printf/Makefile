NAME = libftprintf.a
SRC = ft_putchar.c ft_unsigned.c ft_putstr.c ft_putnbr.c ft_printf.c ft_upperhexa.c ft_lowerhexa.c ft_pointer.c ft_test_format.c 
OBJ = $(SRC:.c=.o)

cc = cc
CFLAGS = -Wall -Wextra -Werror

all: $(NAME)

$(NAME): $(OBJ)
	ar rcs $(NAME) $(OBJ) 

clean:
	rm -f $(OBJ) $(OBJB)

fclean: clean
	rm -f $(NAME)

re: fclean all

.PHONY: clean all fclean