/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   sa.c                                               :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: marvin <marvin@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/08/30 15:56:34 by kadamczy          #+#    #+#             */
/*   Updated: 2026/09/19 13:06:03 by marvin           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */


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

void	sa(t_stack **stack_A)
{
	swap(stack_A);
}
