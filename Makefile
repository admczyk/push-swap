NAME = push_swap

SRC = functions_checker.c \
	  complex_algorithm.c \
	  complex_algorithm_2.c \
	  copy_sorted.c \
	  disorder_metric.c \
	  ft_split.c \
	  libft_hepler.c \
	  libft_helper_counting.c \
	  libft_helper_counting_2.c \
	  create_benchmark.c \
	  choose_algorithm.c \
	  create_config.c \
	  display_benchmark.c \
	  create_stacks.c \
	  sort_little.c \
	  main.c \
	  medium_sort.c \
	  parse_args.c \
	  push.c \
	  rev_rotate.c \
	  rotate.c \
	  simple_sort.c \
	  stack_utils.c \
	  swap.c \
	  free_memory.c \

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