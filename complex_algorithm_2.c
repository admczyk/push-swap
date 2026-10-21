/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   complex_algorithm_2.c                              :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mirychel <mirychel@student.42warsaw.pl>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/20 23:56:05 by mirychel          #+#    #+#             */
/*   Updated: 2026/10/21 00:49:41 by mirychel         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

t_all	*replace_nums(t_all *stacks, int *norm_nums)
{
	t_stack	*temp;
	int		i;

	if (stacks == NULL || stacks->A == NULL || norm_nums == NULL)
		return (stacks);
	i = 0;
	temp = stacks->A;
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

	size = stack_size(stacks->A);
	num = normalization_sort(stacks, size);
	norm = normalized_nums(stacks, num, size);
	stacks = replace_nums(stacks, norm);
	complex_radix(stacks, benchmark);
	free(num);
	free(norm);
}
