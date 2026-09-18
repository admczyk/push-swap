/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   stack.c                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: kadamczy <kadamczy@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/08/30 15:56:34 by kadamczy          #+#    #+#             */
/*   Updated: 2026/09/11 17:27:15 by kadamczy         ###   ########.fr       */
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

void	add_node_front(t_stack **stack, t_stack *node)
{
	node->next = *stack;
	*stack = node;
}

t_stack	*last_node(t_stack *stack)
{
	while (stack->next != NULL)
		stack = stack->next;
	return (stack);
}

void	free_node(t_stack *stack)
{
	free(stack);
}

void	print_stack(t_stack *stack)
{
	t_stack	*current;

	if (stack == NULL)
		printf("| NULL |\n");
	else
	{
		current = stack;
		while (current != NULL)
		{
			printf("| %d |\n", current->num);
			current = current->next;
		}
	}
}

size_t	stack_size(t_stack *stack)
{
	size_t	size;
	t_stack	*current;

	current = stack;
	while (current != NULL)
	{
		size++;
		current = current->next;
	}
	return (size);
}
