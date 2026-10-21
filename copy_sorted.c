/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   copy_sorted.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mirychel <mirychel@student.42warsaw.pl>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/21 16:59:54 by mirychel          #+#    #+#             */
/*   Updated: 2026/10/21 17:14:59 by mirychel         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static void	inside_loop(int *sorted, int size)
{
	int	i;
	int	j;
	int	value;

	i = 1;
	while (i < size)
	{
		value = sorted[i];
		j = i - 1;
		while (j >= 0 && sorted[j] > value)
		{
			sorted[j + 1] = sorted[j];
			j--;
		}
		sorted[j + 1] = value;
		i++;
	}
}

int	*copy_sorted(t_stack *stack, int size)
{
	int		*sorted;
	int		i;

	sorted = malloc(sizeof(int) * size);
	if (sorted == NULL)
		return (NULL);
	i = 0;
	while (stack != NULL)
	{
		sorted[i++] = stack->num;
		stack = stack->next;
	}
	inside_loop(sorted, size);
	return (sorted);
}
