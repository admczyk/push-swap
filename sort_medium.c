/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   sort_medium.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: kadamczy <kadamczy@student.42warsaw.pl>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/08/28 14:36:44 by mirychel          #+#    #+#             */
/*   Updated: 2026/10/18 05:25:07 by kadamczy         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static int	min_position(t_stack *stack)
{
	int	min;
	int	position;
	int	min_pos;

	min = stack->num;
	position = 0;
	min_pos = 0;
	while (stack != NULL)
	{
		if (stack->num < min)
		{
			min = stack->num;
			min_pos = position;
		}
		stack = stack->next;
		position++;
	}
	return (min_pos);
}

static void	bring_min_to_top(t_all *stacks, int size, t_bench *benchmark)
{
	int	position;

	position = min_position(stacks->A);
	if (position <= size / 2)
	{
		while (position-- > 0)
			stacks = ra(stacks, benchmark);
	}
	else
	{
		while (position++ < size)
			stacks = rra(stacks, benchmark);
	}
}

void	sort_medium(t_all *stacks, t_bench *benchmark)
{
	int	size;

	size = stack_size(stacks->A);
	while (size > 3)
	{
		bring_min_to_top(stacks, size, benchmark);
		stacks = pb(stacks, benchmark);
		size--;
	}
	sort_short(stacks, benchmark);
	while (stacks->B != NULL)
		stacks = pa(stacks, benchmark);
}
