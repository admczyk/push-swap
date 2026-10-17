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
#include "libft.h"

static int	get_rank(t_stack *node, t_stack *stack)
{
	t_stack	*current;
	int		count;
	int		rank;

	current = stack;
	count = 0;
	while (current != NULL)
	{
		if (current->num < node->num)
			count++;
		current = current->next;
	}
	rank = count + 1;
	return (rank);
}

static void	first_sort(t_stack **a, t_stack **b, int min_rank, int max_rank)
{
	t_stack	*current;
	int		pushed;
	int		rank;

	pushed = 0;
	while (pushed <= max_rank - min_rank)
	{
		current = *a;
		rank = get_rank(current, *a);
		if (rank >= min_rank && rank <= max_rank)
		{
			pb(a, b);
			pushed++;
		}
		else
			ra(a);
	}
}

static int	back_a(t_stack **a, t_stack **b, int size)
{
	int		position;
	int		count_rrb;
	t_stack	*current;

	current = *b;
	position = get_position(current, *b, size);
	count_rrb = size - position;
	if (position <= size / 2)
	{
		while (position-- > 0)
			rb(b);
	}
	else
	{
		while (count_rrb-- > 0)
			rrb(b);
	}
	pa(a, b);
	size--;
	return (size);
}

static int	get_position(t_stack *current, t_stack *b, int size)
{
	int	position;
	int	rank;

	position = 0;
	while (current != NULL)
	{
		rank = get_rank(current, b);
		if (size == rank)
			return (position);
		position++;
		current = current->next;
	}
	return (-1);
}

void	medium_sort(t_stack **a, t_stack **b)
{
	int		size;
	int		bucket_size;
	int		min_rank;
	int		max_rank;

	size = stack_size(*a);
	bucket_size = 1;
	while (bucket_size * bucket_size <= size)
		bucket_size++;
	bucket_size = bucket_size - 1;
	min_rank = 1;
	max_rank = bucket_size;
	while (min_rank <= size)
	{
		first_sort(a, b, min_rank, max_rank);
		min_rank = max_rank + 1;
		if (max_rank + bucket_size > size)
			max_rank = size;
		else
			max_rank = max_rank + bucket_size;
	}
	while (size > 0)
		size = back_a(a, b, size);
}
