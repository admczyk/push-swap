/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   stack.c                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: kadamczy <kadamczy@student.42warsaw.pl>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/06 17:32:48 by kadamczy          #+#    #+#             */
/*   Updated: 2026/10/06 17:32:48 by kadamczy         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

# include "push_swap.h"

t_stack *create_new_node(int num)
{
    t_stack *node;

    node = malloc(sizeof(t_stack));
    if (node == NULL)
        return (NULL);
    node->num = num;
    node->next = NULL;
    return (node);
}

t_stack *last_node(t_stack *stack)
{
    while (stack->next != NULL)
        stack = stack->next;
    return (stack);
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

void add_node_front(t_stack **stack, t_stack *node)
{
        node->next = *stack;
        *stack = node;
}

void free_node(t_stack *stack)
{
    free(stack);
}


void print_stack(t_stack **stack)
{
    t_stack *current;

    if (stack == NULL)
        printf("| NULL |\n");
    current = *stack;
    while(current != NULL)
    {
        printf("| %d |\n", current->num);
        current = current->next;
    }

}

size_t stack_size(t_stack *stack)
{
    size_t size;

    size = 0;
    while(stack != NULL)
    {
        size++;
        stack = stack->next;
    }
    return (size);
}