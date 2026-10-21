/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
<<<<<<<< HEAD:sort_little.c
/*   sort_little.c                                      :+:      :+:    :+:   */
========
/*   sort_five.c                                        :+:      :+:    :+:   */
>>>>>>>> a46b35a22f709be10e41a4811e241e1a57800f3c:sort_five.c
/*                                                    +:+ +:+         +:+     */
/*   By: mirychel <mirychel@student.42warsaw.pl>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/08/28 14:36:44 by mirychel          #+#    #+#             */
<<<<<<<< HEAD:sort_little.c
/*   Updated: 2026/10/20 03:56:39 by mirychel         ###   ########.fr       */
========
/*   Updated: 2026/10/20 06:32:51 by kadamczy         ###   ########.fr       */
>>>>>>>> a46b35a22f709be10e41a4811e241e1a57800f3c:sort_five.c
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
			ra(stacks, benchmark);
	}
	else
	{
		while (position++ < size)
			rra(stacks, benchmark);
	}
}

<<<<<<<< HEAD:sort_little.c
void	sort_three(t_all *stacks, t_bench *benchmark)
{
	int	a;
	int	b;
	int	c;

	a = stacks->A->num;
	b = stacks->A->next->num;
	c = stacks->A->next->next->num;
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

========
>>>>>>>> a46b35a22f709be10e41a4811e241e1a57800f3c:sort_five.c
void	sort_five(t_all *stacks, t_bench *benchmark)
{
	int	size;

	size = stack_three(stacks->A);
	while (size > 3)
	{
		bring_min_to_top(stacks, size, benchmark);
		pb(stacks, benchmark);
		size--;
	}
	sort_three(stacks, benchmark);
	while (stacks->B != NULL)
		pa(stacks, benchmark);
}
