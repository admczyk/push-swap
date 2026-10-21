/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   sort_little.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mirychel <mirychel@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/21 14:23:15 by mirychel          #+#    #+#             */
/*   Updated: 2026/10/21 14:23:23 by mirychel         ###   ########.fr       */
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

	position = min_position(stacks->a);
	if (position <= size / 2)
	{
		while (position-- > 0)
			ra(stacks, benchmark);
	}
	else
	{
		while (position++ < size)
			rra(stacks, benchmark);
	}
}

void	sort_two(t_all *stacks, t_bench *benchmark)
{
	int	a;
	int	b;

	a = stacks->a->num;
	b = stacks->a->next->num;
	if (a > b)
		sa(stacks, benchmark);
}

void	sort_three(t_all *stacks, t_bench *benchmark)
{
	int	a;
	int	b;
	int	c;

	a = stacks->a->num;
	b = stacks->a->next->num;
	c = stacks->a->next->next->num;
	if (a > b && b < c && a < c)
		sa(stacks, benchmark);
	else if (a > b && b > c)
	{
		sa(stacks, benchmark);
		rra(stacks, benchmark);
	}
	else if (a > b && a > c)
		ra(stacks, benchmark);
	else if (a < b && a > c)
		rra(stacks, benchmark);
	else if (b > c)
	{
		sa(stacks, benchmark);
		ra(stacks, benchmark);
	}
}

void	sort_five(t_all *stacks, t_bench *benchmark)
{
	int	size;

	size = stack_size(stacks->a);
	while (size > 3)
	{
		bring_min_to_top(stacks, size, benchmark);
		pb(stacks, benchmark);
		size--;
	}
	sort_three(stacks, benchmark);
	while (stacks->b != NULL)
		pa(stacks, benchmark);
}
