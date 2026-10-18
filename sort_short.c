/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   sort_short.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: marvin <marvin@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/08/28 14:36:44 by mirychel          #+#    #+#             */
/*   Updated: 2026/10/18 21:23:58 by marvin           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	sort_short(t_all *stacks)
{
	int	a;
	int	b;
	int	c;

	a = stacks->A->num;
	b = stacks->A->next->num;
	c = stacks->A->next->next->num;
	if (a > b && b < c && a < c)
		sa(&stacks->A);
	else if (a > b && b > c)
	{
		sa(&stacks->A);
		rra(stacks);
	}
	else if (a > b && a > c)
		ra(stacks);
	else if (a < b && a > c)
		rra(stacks);
	else if (b > c)
	{
		sa(&stacks->A);
		ra(stacks);
	}
}
