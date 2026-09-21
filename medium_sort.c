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

void	medium_sort(t_stack **a, t_stack **b)
{
	t_stack	*current;
	int		rank;
	int		count;
	int		pushed;
	int		count_rrb;
	int		position;
	int		size;
	int		size_p;
	int		bucket_size;
	int		min_rank;
	int		max_rank;
	
	
	size = stack_size(*a);
	size_p = size;
	
		//sqrt wielkość bucketu
		bucket_size = 1;
		while (bucket_size * bucket_size <= size)
			bucket_size++;
		return(bucket_size - 1);
	
		min_rank = 1;
	max_rank = bucket_size;
		//pętla bucketowa
	while (min_rank <= size)
	{
		pushed = 0;
		while (pushed <= max_rank - min_rank)
		{
			current = *a;
			count = 0;
			while (current != NULL)
			{
				if (current->num < (*a)->num)
					count++;
				current = current->next;
			}	
		rank = count + 1;
		
			if (rank >= min_rank && rank <= max_rank)
			{	
				pb(a, b);
				pushed++;
			}
			else
				ra(a);
		}
		min_rank = max_rank + 1;
	if (max_rank + bucket_size > size)
		max_rank = size;
	else
		max_rank = max_rank + bucket_size;
	}
			//szukanie po kolei w b i przenoszenie do a
		//liczenie pozycji
		while(size_p > 0 )
		{
		current = *b;
		position = 0;
		while (current != NULL)
		{
			if (current->num == size_p)
				return (position);
			position++;
			current = current->next;
		}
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
		size_p--;
		size--;
		}
}
