/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   rev_rotate.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: kadamczy <kadamczy@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/06 17:33:01 by kadamczy          #+#    #+#             */
/*   Updated: 2026/10/21 12:31:08 by kadamczy         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

t_stack	*rev_rotate(t_stack *stack)
{
	t_stack	*last;
	t_stack	*second_last;

	if (stack == NULL || stack->next == NULL)
		return (stack);
	second_last = NULL;
	last = stack;
	while (last->next != NULL)
	{
		second_last = last;
		last = last->next;
	}
	second_last->next = NULL;
	last->next = stack;
	stack = last;
	return (stack);
}

void	rra(t_all *strct, t_bench *benchmark)
{
	strct->a = rev_rotate(strct->a);
	ft_putendl_fd("rra", 1, 1);
	benchmark->rev_rotate[0]++;
	benchmark->total++;
}

void	rrb(t_all *strct, t_bench *benchmark)
{
	strct->b = rev_rotate(strct->b);
	ft_putendl_fd("rrb", 1, 1);
	benchmark->rev_rotate[1]++;
	benchmark->total++;
}

void	rrr(t_all *strct, t_bench *benchmark)
{
	strct->a = rev_rotate(strct->a);
	strct->b = rev_rotate(strct->b);
	ft_putendl_fd("rrr", 1, 1);
	benchmark->rev_rotate[2]++;
	benchmark->total++;
}
