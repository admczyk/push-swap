/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   medium_sort.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mirychel <mirychel@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/08/28 14:36:44 by mirychel          #+#    #+#             */
/*   Updated: 2026/09/10 16:17:51 by mirychel         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"
#include <stdlib.h>

static int	stack_size(t_stack *stack)
{
	int		size;
	t_stack	*current;

	size = 0;
	current = stack;
	while (current != NULL)
	{
		size++;
		current = current->next;
	}
	return (size);
}

static int	*copy_sorted(t_stack *stack, int size)
{
	int		*sorted;
	int		value;
	int		i;
	int		j;

	sorted = malloc(sizeof(int) * size);
	if (sorted == NULL)
		return (NULL);
	i = 0;
	while (stack != NULL)
	{
		sorted[i++] = stack->num;
		stack = stack->next;
	}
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
	return (sorted);
}

static int	get_rank(int num, int *sorted, int size)
{
	int	low;
	int	high;
	int	mid;

	low = 0;
	high = size - 1;
	while (low <= high)
	{
		mid = low + (high - low) / 2;
		if (sorted[mid] == num)
			return (mid);
		if (sorted[mid] < num)
			low = mid + 1;
		else
			high = mid - 1;
	}
	return (-1);
}

static void	push_chunks(t_all *strct, t_bench *benchmark,
		int *sorted, int size)
{
	int	rank;
	int	chunk_size;
	int	pushed;

	chunk_size = 1;
	while (chunk_size * chunk_size < size)
		chunk_size++;
	pushed = 0;
	while (strct->A != NULL)
	{
		rank = get_rank(strct->A->num, sorted, size);
		if (rank <= pushed + chunk_size)
		{
			pb(strct, benchmark);
			pushed++;
			if (rank < pushed - chunk_size / 2)
				rb(strct, benchmark);
		}
		else
			ra(strct, benchmark);
	}
}

static int	find_max_pos(t_stack *stack, int *sorted, int size)
{
	int		max_rank;
	int		rank;
	int		pos;
	int		max_pos;

	max_rank = -1;
	max_pos = 0;
	pos = 0;
	while (stack != NULL)
	{
		rank = get_rank(stack->num, sorted, size);
		if (rank > max_rank)
		{
			max_rank = rank;
			max_pos = pos;
		}
		stack = stack->next;
		pos++;
	}
	return (max_pos);
}

static void	restore_stack(t_all *strct, t_bench *benchmark,
		int *sorted, int size)
{
	int	stack_len;
	int	max_pos;
	int	i;

	while (strct->B != NULL)
	{
		stack_len = stack_size(strct->B);
		max_pos = find_max_pos(strct->B, sorted, size);
		if (max_pos <= stack_len / 2)
		{
			i = 0;
			while (i++ < max_pos)
				rb(strct, benchmark);
		}
		else
		{
			i = 0;
			while (i++ < stack_len - max_pos)
				rrb(strct, benchmark);
		}
		pa(strct, benchmark);
	}
}

void	medium_sort(t_all *strct, t_bench *benchmark)
{
	int		size;
	int		*sorted;

	if (strct == NULL || strct->A == NULL)
		return ;
	size = stack_size(strct->A);
	if (size < 2)
		return ;
	sorted = copy_sorted(strct->A, size);
	if (sorted == NULL)
		return ;
	push_chunks(strct, benchmark, sorted, size);
	restore_stack(strct, benchmark, sorted, size);
	free(sorted);
}
