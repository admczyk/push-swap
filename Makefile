NAME = push_swap

SRC = push.c swap.c rotate.c rev_rotate.c \
		parse_args.c check_duplicates.c disorder_metric.c \
		stack.c \
		complex_algorithm.c simple_sort.c medium_sort.c \
		ft_split.c ft_strdup.c ft_substr.c ft_strlen.c ft_memcpy.c ft_putend_fd.c ft_atoi.c ft_isdigit.c ft_dtoa.c ft_itoa.c \
		main.c 

OBJ = ${SRC:.c=.o}

CC = cc
CFLAGS = -Wall -Wextra -Werror

all:	${NAME}

$(NAME): ${OBJ}
		$(CC) $(CFLAGS) ${OBJ} -o ${NAME}

clean:
		rm -f ${OBJ}

fclean: clean
		rm -f ${NAME}

re: fclean all

.PHONY: all clean fclean re