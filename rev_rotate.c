/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   rev_rotate.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: kadamczy <kadamczy@student.42warsaw.pl>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/06 17:33:01 by kadamczy          #+#    #+#             */
/*   Updated: 2026/10/18 04:47:25 by kadamczy         ###   ########.fr       */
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

t_all	*rra(t_all *strct, t_bench *benchmark)
{
	strct->A = rev_rotate(strct->A);
	ft_putendl_fd("rra", 1, 1);
    benchmark->rev_rotate[0]++;
    benchmark->total++;
	return (strct);
}

t_all	*rrb(t_all *strct, t_bench *benchmark)
{
	strct->B = rev_rotate(strct->B);
	ft_putendl_fd("rrb", 1, 1);
    benchmark->rev_rotate[1]++;
    benchmark->total++;
	return (strct);
}

t_all	*rrr(t_all *strct, t_bench *benchmark)
{
	strct->A = rev_rotate(strct->A);
	strct->B = rev_rotate(strct->B);
	ft_putendl_fd("rrr", 1, 1);
    benchmark->rev_rotate[2]++;
    benchmark->total++;
	return (strct);
}
