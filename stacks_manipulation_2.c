/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   stack_utils.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
<<<<<<<< HEAD:stacks_manipulation_2.c
/*   By: mirychel <mirychel@student.42warsaw.pl>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/08/30 15:56:34 by kadamczy          #+#    #+#             */
/*   Updated: 2026/09/19 13:06:25 by mirychel         ###   ########.fr       */
========
/*   By: kadamczy <kadamczy@student.42warsaw.pl>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/08/30 15:56:34 by kadamczy          #+#    #+#             */
/*   Updated: 2026/10/20 06:27:52 by kadamczy         ###   ########.fr       */
>>>>>>>> a46b35a22f709be10e41a4811e241e1a57800f3c:stack_utils.c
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

<<<<<<<< HEAD:stacks_manipulation_2.c
void	add_node_front(t_stack **stack, t_stack *node)
{
	node->next = *stack;
	*stack = node;
========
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
>>>>>>>> a46b35a22f709be10e41a4811e241e1a57800f3c:stack_utils.c
}

void	free_node(t_stack *stack)
{
	free(stack);
}

<<<<<<<< HEAD:stacks_manipulation_2.c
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
========
size_t	stack_size(t_stack *stack)
{
	size_t	size;

	size = 0;
	while (stack != NULL)
	{
		size++;
		stack = stack->next;
	}
	return (size);
>>>>>>>> a46b35a22f709be10e41a4811e241e1a57800f3c:stack_utils.c
}
