/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mirychel <mirychel@student.42warsaw.pl>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/06 17:32:59 by kadamczy          #+#    #+#             */
/*   Updated: 2026/10/21 18:40:48 by mirychel         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	pa(t_all *stacks, t_bench *benchmark)
{
	t_stack	*temp;

	if (stacks->b == NULL)
		return ;
	temp = stacks->b;
	stacks->b = stacks->b->next;
	temp->next = stacks->a;
	stacks->a = temp;
	ft_putendl_fd("pa", 1, 1);
	benchmark->push[0]++;
	benchmark->total++;
}

void	pb(t_all *stacks, t_bench *benchmark)
{
	t_stack	*temp;

	if (stacks->a == NULL)
		return ;
	temp = stacks->a;
	stacks->a = stacks->a->next;
	temp->next = stacks->b;
	stacks->b = temp;
	ft_putendl_fd("pb", 1, 1);
	benchmark->push[1]++;
	benchmark->total++;
}
