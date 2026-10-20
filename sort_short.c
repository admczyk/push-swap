/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   sort_short.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: kadamczy <kadamczy@student.42warsaw.pl>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/08/28 14:36:44 by mirychel          #+#    #+#             */
/*   Updated: 2026/10/20 03:37:20 by kadamczy         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	sort_short(t_all *stacks, t_bench *benchmark)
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
