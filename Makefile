NAME = push_swap
CHECK = checker

SRCS = src/algos.c \
       src/linked_list.c \
       src/main.c \
       src/moves.c \
       src/parsing.c \
       src/push_swap.c \
       src/radix.c \
       src/utils.c \
       src/utils2.c

CHECK_SRCS = src/utils.c \
             src/utils2.c

OBJS = ${SRCS:.c=.o}


CC = gcc
CFLAGS = -Wall -Wextra -Werror

RM = rm -rf


LIBFT = ./libft_printf/libftprintf.a

all: ${NAME}

${NAME}: ${OBJS}
	@${MAKE} -C ./libft_printf
	${CC} ${CFLAGS} ${OBJS} ${LIBFT} -no-pie -o ${NAME}


%.o: %.c includes/push_swap.h
	${CC} ${CFLAGS} ${INCLUDES} -c $< -o $@


clean: 
	@${MAKE} -C ./libft_printf fclean
	@${RM} ${OBJS}
# 	@${RM} ${CHECK_OBJS}

fclean: clean
	@${RM} ${NAME}
# 	@${RM} ${CHECK}

re: fclean all

.PHONY: all clean fclean re