/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   simple_sort.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mirychel <mirychel@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/08/28 14:36:44 by mirychel          #+#    #+#             */
/*   Updated: 2026/09/18 16:17:51 by mirychel         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"
#include "libt.h"

static int	count_h(t_stack *current)
{
	int	count_h;

	count_h = 0;
	while (current != NULL)
	{
		current = current->next;
		count_h++;
	}
	return (count_h);
}

static void	come_back(t_all *strct, int count)
{
	while (count != 0)
	{
		pa(strct);
		count--;
	}
}

void	simple_sort(t_all *strct)
{
	int		count;
	t_stack	*current;
	int		i;
	int		j;

	i = 0;
	current = strct->A;
	count = count_h(current);
	if (count < 2)
		return ;
	while (i < count - 1)
	{
		j = 0;
		while (j < count - i - 1)
		{
			if (strct->A->num < strct->A->next->num)
				sa(strct);
			ra(strct);
			j++;
		}
		pb(strct);
		i++;
	}
	come_back (strct, count);
}
