/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap.h                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: marvin <marvin@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/08/28 14:36:44 by mirychel          #+#    #+#             */
/*   Updated: 2026/09/19 12:59:53 by marvin           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef PUSH_SWAP_H
# define PUSH_SWAP_H

# include <stdio.h>
# include <stdlib.h>
# include <unistd.h>
# include <string.h>
# include <stdint.h>

typedef struct s_config {
    int simple_flag;
    int medium_flag;
    int complex_flag;
    int adaptive_flag;
    int *numbers;
    int count;
}                   t_config;

typedef struct s_stack
{
	int				num;
	struct s_stack	*next;
}					t_stack;

typedef struct s_all
{
    t_stack  *A;
    t_stack  *B;
    struct s_all    *next;
}                   t_all;

char	**parse_args(int argc, char **argv);
int		check_duplicates(char **result, int count);

t_all *pa(t_all *strct);
t_all *pb(t_all *strct);

void	swap(t_stack **stack);
void	sa(t_stack **stack_A);
void	sb(t_stack **stack_B);
void	ss(t_stack **stack_A, t_stack **stack_B);

t_stack *rotate(t_stack *stack);
t_all *ra(t_all *strct);
t_all *rb(t_all *strct);
t_all *rr(t_all *strct);

t_stack *rev_rotate(t_stack *stack);
t_all *rra(t_all *strct);
t_all *rrb(t_all *strct);
t_all *rrr(t_all *strct);

size_t	stack_size(t_stack *stack);

double	compute_disorder(t_stack *stack);

void	simple_sort(t_stack **a);
void	medium_sort(t_stack **a, t_stack **b);
void	complex_sort(t_stack **a, t_stack **b);
void	adaptive_sort(t_stack **a, t_stack **b);

#endif