/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   create_stacks.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mirychel <mirychel@student.42warsaw.pl>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/18 01:57:41 by kadamczy          #+#    #+#             */
/*   Updated: 2026/10/21 18:34:37 by mirychel         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

t_all	*create_stacks(t_confg *config)
{
	t_all	*stacks;
	t_stack	*new_node;
	int		i;

	stacks = malloc(sizeof(t_all));
	if (stacks == NULL)
		return (NULL);
	stacks->a = NULL;
	stacks->b = NULL;
	stacks->next = NULL;
	i = 0;
	while (i < config->count)
	{
		new_node = create_new_node(config->numbers[i]);
		if (new_node == NULL)
		{
			free(stacks);
			return (NULL);
		}
		add_node_back(&stacks->a, new_node);
		i++;
	}
	return (stacks);
}

void	add_node_back(t_stack **stack, t_stack *new)
{
	t_stack	*head;
	t_stack	*last;

	if (stack == NULL || new == NULL)
		return ;
	if (*stack == NULL)
		*stack = new;
	else
	{
		head = *stack;
		last = last_node(head);
		last->next = new;
	}
}

size_t	stack_size(t_stack *stack)
{
	size_t	size;
	t_stack	*current;

	size = 0;
	current = stack;
	while (current != NULL)
	{
		size++;
		current = current->next;
	}
	return (size);
}
