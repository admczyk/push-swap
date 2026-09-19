/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ss.c                                               :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: marvin <marvin@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/08/30 15:56:34 by kadamczy          #+#    #+#             */
/*   Updated: 2026/09/19 12:58:48 by marvin           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static void	swap(t_stack **stack)
{
	int		temp;
	t_stack	*current_node;
	t_stack	*next_node;

	if (stack_size(*stack) > 1)
	{
		current_node = *stack;
		next_node = current_node->next;
		temp = current_node->num;
		current_node->num = next_node->num;
		next_node->num = temp;
	}
}

void	ss(t_stack **stack_A, t_stack **stack_B)
{
	swap(stack_A);
	swap(stack_B);
}
