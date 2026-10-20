/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   stack.c                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mirychel <mirychel@student.42warsaw.pl>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/08/30 15:56:34 by kadamczy          #+#    #+#             */
/*   Updated: 2026/09/19 13:06:25 by mirychel         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

t_stack	*create_new_node(int num)
{
	t_stack	*node;

	node = malloc(sizeof(t_stack));
	if (node == NULL)
		return (NULL);
	node->num = num;
	node->next = NULL;
	return (node);
}

t_stack	*last_node(t_stack *stack)
{
	while (stack->next != NULL)
		stack = stack->next;
	return (stack);
}

void	add_node_front(t_stack **stack, t_stack *node)
{
	node->next = *stack;
	*stack = node;
}

void	free_node(t_stack *stack)
{
	free(stack);
}

void	print_stack(t_stack **stack)
{
	t_stack	*current;

	if (stack == NULL)
		printf("| NULL |\n");
	current = *stack;
	while (current != NULL)
	{
		printf("| %d |\n", current->num);
		current = current->next;
	}
}
