/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   rotate.c                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: kadamczy <kadamczy@student.42warsaw.pl>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/08/30 15:56:34 by kadamczy          #+#    #+#             */
/*   Updated: 2026/10/18 04:47:51 by kadamczy         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

t_stack	*rotate(t_stack *stack)
{
	t_stack	*head;
	t_stack	*last;

	if (stack == NULL || stack->next == NULL)
		return (stack);
	head = stack;
	stack = stack->next;
	last = last_node(stack);
	last->next = head;
	head->next = NULL;
	return (stack);
}

t_all	*ra(t_all *strct, t_bench *benchmark)
{
	strct->A = rotate(strct->A);
	ft_putendl_fd("ra", 1, 1);
    benchmark->rotate[0]++;
    benchmark->total++;
	return (strct);
}

t_all	*rb(t_all *strct, t_bench *benchmark)
{
	strct->B = rotate(strct->B);
	ft_putendl_fd("rb", 1, 1);
    benchmark->rotate[1]++;
    benchmark->total++;
	return (strct);
}

t_all	*rr(t_all *strct, t_bench *benchmark)
{
	strct->A = rotate(strct->A);
	strct->B = rotate(strct->B);
	ft_putendl_fd("rr", 1, 1);
    benchmark->rotate[2]++;
    benchmark->total++;
	return (strct);
}
