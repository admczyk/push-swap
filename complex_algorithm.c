/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   complex_algorithm.c                                :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mirychel <mirychel@student.42warsaw.pl>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/20 23:56:05 by mirychel          #+#    #+#             */
/*   Updated: 2026/10/23 18:26:51 by mirychel         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int	get_max_bit_size(int size)
{
	int	max_val;
	int	max_bits;

	if (size <= 1)
		return (0);
	max_val = size - 1;
	max_bits = 0;
	while (max_val >> max_bits != 0)
		max_bits++;
	return (max_bits);
}

void	complex_radix(t_all *stacks, t_bench *benchmark)
{
	int	size;
	int	max_bit_size;
	int	i;
	int	j;

	if (!stacks || !stacks->a || !benchmark)
		return ;
	size = stack_size(stacks->a);
	max_bit_size = get_max_bit_size(size);
	i = -1;
	while (++i < max_bit_size)
	{
		j = -1;
		while (++j < size)
		{
			if (!stacks->a)
				break ;
			if (((stacks->a->num >> i) & 1) == 0)
				pb(stacks, benchmark);
			else
				ra(stacks, benchmark);
		}
		while (stack_size(stacks->b) > 0)
			pa(stacks, benchmark);
	}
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
