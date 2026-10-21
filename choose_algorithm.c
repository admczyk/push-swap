/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   choose_algorithm.c                                 :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mirychel <mirychel@student.42warsaw.pl>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/18 01:56:58 by kadamczy          #+#    #+#             */
/*   Updated: 2026/10/21 21:06:59 by mirychel         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	adaptive_sort(t_all *stacks, t_bench *benchmark)
{
	if (benchmark->disorder < 20)
		simple_sort(stacks, benchmark);
	else if (benchmark->disorder < 50)
		medium_sort(stacks, benchmark);
	else
		complex(stacks, benchmark);
}

void	choose_algorithm(t_all *stacks, t_confg *config, t_bench *benchmark)
{
	if (!stacks || !stacks->a || stack_size(stacks->a) <= 1 || !benchmark)
		return ;
	if (benchmark->disorder == 0)
		return ;
	if (stack_size(stacks->a) <= 2)
		sort_two(stacks, benchmark);
	else if (stack_size(stacks->a) <= 5)
		sort_five(stacks, benchmark);
	else if (config->simple_flag == 1)
		simple_sort(stacks, benchmark);
	else if (config->medium_flag == 1)
		medium_sort(stacks, benchmark);
	else if (config->complex_flag == 1)
		complex(stacks, benchmark);
	else if (config->adaptive_flag == 1)
		adaptive_sort(stacks, benchmark);
}
