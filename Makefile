NAME = push_swap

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
	  sort_short.c \
	  sort_medium.c \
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