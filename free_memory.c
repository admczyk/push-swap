/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   free_memory.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: kadamczy <kadamczy@student.42warsaw.pl>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/22 20:12:16 by kadamczy          #+#    #+#             */
/*   Updated: 2026/10/22 20:44:25 by kadamczy         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	free_config(t_confg *config)
{
	if (!config)
		return ;
	free(config->numbers);
	free(config);
}

void	free_benchmark(t_bench *benchmark)
{
	if (!benchmark)
		return ;
	free(benchmark);
}

void	free_node(t_stack *stack)
{
	free(stack);
}

void	free_stack(t_stack *stack)
{
	t_stack	*temp;

	if (!stack)
		return ;
	temp = NULL;
	while (stack != NULL)
	{
		temp = stack;
		stack = stack->next;
		free_node(temp);
	}
}

void	free_stack_struct(t_all *stacks)
{
	free_stack(stacks->a);
	free_stack(stacks->b);
	free(stacks);
}
