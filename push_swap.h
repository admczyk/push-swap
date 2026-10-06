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

void	sa(t_stack **stack_A);
void	sb(t_stack **stack_B);
void	ss(t_stack **stack_A, t_stack **stack_B);

void	pa(t_stack **stack_A);
void	pb(t_stack **stack_B);

void	ra(t_stack **stack_A);
void	rb(t_stack **stack_B);
void	rr(t_stack **stack_A, t_stack **stack_B);

void	rra(t_stack **stack_A);
void	rrb(t_stack **stack_B);
void	rrr(t_stack **stack_A, t_stack **stack_B);

size_t	stack_size(t_stack *stack);

double	compute_disorder(t_stack *stack)

void	simple_sort(t_stack **a);
void	medium_sort(t_stack **a, t_stack **b);
void	complex_sort(t_stack **a, t_stack **b);
void	adaptive_sort(t_stack **a, t_stack **b);

#endif