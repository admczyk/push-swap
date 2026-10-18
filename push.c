/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: kadamczy <kadamczy@student.42warsaw.pl>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/06 17:32:59 by kadamczy          #+#    #+#             */
/*   Updated: 2026/10/18 04:46:43 by kadamczy         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

t_all	*pa(t_all *stacks, t_bench *benchmark)
{
	t_stack	*temp;

	if (stacks->B == NULL)
		return (stacks);
	temp = stacks->B;
	stacks->B = stacks->B->next;
	temp->next = stacks->A;
	stacks->A = temp;
	ft_putendl_fd("pa", 1, 1);
    benchmark->push[0]++;
    benchmark->total++;
	return (stacks);
}

t_all	*pb(t_all *stacks, t_bench *benchmark)
{
	t_stack	*temp;

	if (stacks->A == NULL)
		return (stacks);
	temp = stacks->A;
	stacks->A = stacks->A->next;
	temp->next = stacks->B;
	stacks->B = temp;
	ft_putendl_fd("pb", 1, 1);
    benchmark->push[1]++;
    benchmark->total++;
	return (stacks);
}
