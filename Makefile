NAME = push_swap

<<<<<<< HEAD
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
=======
SRC = check_duplicates.c\
	  complex_algorithm.c \
	  disorder_metric.c \
	  ft_memcpy.c \
	  ft_putend_fd.c \
	  ft_split.c \
	  ft_strdup.c \
	  ft_strlen.c \
	  ft_substr.c \
	  ft_atoi.c \
	  ft_dtoa.c \
	  ft_itoa.c \
	  ft_isdigit.c \
	  ft_strcmp.c \
	  check_input.c \
	  create_benchmark.c \
	  choose_algorithm.c \
	  create_config.c \
	  display_benchmark.c \
	  stacks_manipulation.c \
	  sort_three.c \
	  sort_five.c \
	  main.c \
	  medium_sort.c \
	  parse_args.c \
	  push.c \
	  rev_rotate.c \
	  rotate.c \
	  simple_sort.c \
	  stack_size.c \
	  stack.c \
	  swap.c \
>>>>>>> a46b35a22f709be10e41a4811e241e1a57800f3c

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