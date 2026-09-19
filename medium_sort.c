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
	int		bucket_size;
	int		count_rrb;	

	count_rrb = size - position;
	current = a;
	count = 0;
	while (current != NULL)
		{
			if (current->num < num)
				count++;
			current = current->next;
		}	
		rank = count + 1;

		pętla bucketowa
		while (pushed < bucket_size)
		{
		if (rank >= min_rank && rank <= max_rank)
			pb(a, b);
		else if
			ra(a);
		pushed++;
		}
			
		szukanie po kolei w b i przenoszenie do a
		liczenie pozycji
		
		{
			if (current->num == szukana_wartosc)
				return (position);
			position++;
			current = current->next;
		}
		if (position <= size / 2)
			while (position-- > 0)
				rb(b);
		else
			while (count_rrb-- > 0)
				rrb(b);
}
