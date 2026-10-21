NAME = push_swap

SRC = functions_checker.c \
	  complex_algorithm.c \
	  disorder_metric.c \
	  ft_putend_fd.c \
	  ft_split.c \
	  ft_str_utils.c \
	  ft_num_conv.c \
	  ft_isdigit.c \
	  check_input.c \
	  create_benchmark.c \
	  choose_algorithm.c \
	  create_config.c \
	  display_benchmark.c \
	  create_stacks.c \
	  sort_three.c \
	  sort_five.c \
	  main.c \
	  medium_sort.c \
	  parse_args.c \
	  push.c \
	  rev_rotate.c \
	  rotate.c \
	  simple_sort.c \
	  stack_utils.c \
	  swap.c \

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