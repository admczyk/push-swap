#ifndef PUSH_SWAP_H
# define PUSH_SWAP_H

# include <stdio.h>
# include <stdlib.h>
# include <unistd.h>
# include <string.h>
# include <stdint.h>

typedef struct s_stack
{
    int             num;
	struct s_stack   *next;
}					t_stack;

typedef struct s_all
{
    t_stack  *A;
    t_stack  *B;
    struct s_all    *next;
}                   t_all;

#endif