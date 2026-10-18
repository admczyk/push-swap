/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   swap.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: kadamczy <kadamczy@student.42warsaw.pl>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/08/30 15:56:34 by kadamczy          #+#    #+#             */
/*   Updated: 2026/10/18 04:48:28 by kadamczy         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	swap(t_stack *stack)
{
	int		temp;
	t_stack	*current_node;
	t_stack	*next_node;

	if (stack_size(stack) > 1)
	{
		current_node = stack;
		next_node = current_node->next;
		temp = current_node->num;
		current_node->num = next_node->num;
		next_node->num = temp;
	}
}

void	sa(t_all *stacks, t_bench *benchmark)
{
	swap(stacks->A);
	ft_putendl_fd("sa", 1, 1);
	benchmark->swap[0]++;
    benchmark->total++;
}

void	sb(t_all *stacks, t_bench *benchmark)
{
	swap(stacks->B);
	ft_putendl_fd("sb", 1, 1);
	benchmark->swap[1]++;
    benchmark->total++;
}

void	ss(t_all *stacks, t_bench *benchmark)
{
	swap(stacks->A);
	swap(stacks->B);
	ft_putendl_fd("ss", 1, 1);
	benchmark->swap[2]++;
    benchmark->total++;
}
