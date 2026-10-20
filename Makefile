NAME = push_swap

SRC = choose_algorithm.c \
		complex_algorithm.c \
		complex_algorithm_2.c \
		create_benchmark.c \
		create_config.c \
		disorder_metric.c \
		display_benchmark.c \
		ft_split.c \
		functions_checker.c \
		libft_helper.c \
		libft_helper_counting.c \
		libft_helper_counting_2.c \
		medium_sort.c \
		parse_args.c \
		push.c \
		rev_rotate.c \
		rotate.c \
		simple_sort.c \
		sort_little.c \
		stack_manipulation.c \
		stack_manipulation_2.c \
		swap.c \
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