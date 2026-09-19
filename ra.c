/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ra.c                                               :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: marvin <marvin@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/08/30 15:56:34 by kadamczy          #+#    #+#             */
/*   Updated: 2026/09/19 13:05:42 by marvin           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static	void	rotate(t_stack **stack)
{
	int		temp;
	t_stack	*current_node;

	if (stack_size(*stack) > 1)
	{
		current_node = *stack;
		temp = current_node->num;
		while (current_node->next != NULL)
		{
			current_node->num = current_node->next->num;
			current_node = current_node->next;
		}
		current_node->num = temp;
	}
}

void	ra(t_stack **stack_A)
{
	rotate(stack_A);
}
