/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   complex_algorithm_2.c                              :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: kadamczy <kadamczy@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/20 23:56:05 by mirychel          #+#    #+#             */
/*   Updated: 2026/10/21 12:30:54 by kadamczy         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

t_all	*replace_nums(t_all *stacks, int *norm_nums)
{
	t_stack	*temp;
	int		i;

	if (stacks == NULL || stacks->a == NULL || norm_nums == NULL)
		return (stacks);
	i = 0;
	temp = stacks->a;
	while (temp != NULL)
	{
		temp->num = norm_nums[i];
		temp = temp->next;
		i++;
	}
	return (stacks);
}

void	complex(t_all *stacks, t_bench *benchmark)
{
	int	size;
	int	*num;
	int	*norm;

	size = stack_size(stacks->a);
	num = normalization_sort(stacks, size);
	norm = normalized_nums(stacks, num, size);
	stacks = replace_nums(stacks, norm);
	complex_radix(stacks, benchmark);
	free(num);
	free(norm);
}
