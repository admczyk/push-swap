/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   sort_medium.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: marvin <marvin@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/08/28 14:36:44 by mirychel          #+#    #+#             */
/*   Updated: 2026/10/18 21:23:57 by marvin           ###   ########.fr       */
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

static void	bring_min_to_top(t_all *stacks, int size)
{
	int	position;

	position = min_position(stacks->A);
	if (position <= size / 2)
	{
		while (position-- > 0)
			ra(stacks);
	}
	else
	{
		while (position++ < size)
			rra(stacks);
	}
}

void	sort_medium(t_all *stacks)
{
	int	size;

	size = stack_size(stacks->A);
	while (size > 3)
	{
		bring_min_to_top(stacks, size);
		pb(stacks);
		size--;
	}
	sort_three(stacks);
	while (stacks->B != NULL)
		pa(stacks);
}
