/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   swap.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: kadamczy <kadamczy@student.42warsaw.pl>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/06 17:33:26 by kadamczy          #+#    #+#             */
/*   Updated: 2026/10/06 17:33:26 by kadamczy         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void swap(t_stack **stack)
{
    int temp;
    t_stack *current_node;
    t_stack *next_node;

    if (stack_size(*stack) > 1)
    {
        current_node = *stack;
        next_node = current_node->next;
        temp = current_node->num;
        current_node->num = next_node->num;
        next_node->num = temp;
    }
}

/*
    Swaps the first two elements at the top of stack A.
    Does nothing if there is only one or no elements.
*/
void sa(t_stack **stack_A)
{
    swap(stack_A);
}

/*
    Swaps the first two elements at the top of stack B.
    Does nothing if there is only one or no elements.
*/
void sb(t_stack **stack_B)
{
    swap(stack_B);
}

/*
    Does swap_a() and swap_b() at the same time.
*/
void ss(t_stack **stack_A, t_stack **stack_B)
{
    swap(stack_A);
    swap(stack_B);
}