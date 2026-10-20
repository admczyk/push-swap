/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   stacks_manipulation.c                              :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: kadamczy <kadamczy@student.42warsaw.pl>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/18 01:57:41 by kadamczy          #+#    #+#             */
/*   Updated: 2026/10/18 04:23:57 by kadamczy         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

t_all	*create_stacks(t_config *config)
{
	t_all	*stacks;
	t_stack	*new_node;
	int		i;

	stacks = malloc(sizeof(t_all));
	if (stacks == NULL)
		return (NULL);
	stacks->A = NULL;
	stacks->B = NULL;
	stacks->next = NULL;
	i = 0;
	while (i < config->count)
	{
		new_node = create_new_node(config->numbers[i]);
		// if (new_node == NULL)
		//     free_stacks(stacks);
		add_node_back(&stacks->A, new_node);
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
