/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   rev_rotate.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: kadamczy <kadamczy@student.42warsaw.pl>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/06 17:33:01 by kadamczy          #+#    #+#             */
/*   Updated: 2026/10/06 17:33:01 by kadamczy         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

t_stack *rev_rotate(t_stack *stack)
{
    t_stack *last;
    t_stack *second_last;

    if (stack_size(stack) > 1)
    {
        last = last_node(stack);
        second_last = stack;
        add_node_front(&stack, create_new_node(last->num));
        while (second_last->next->next != NULL)
            second_last = second_last->next;
        free_node(second_last->next);
        second_last->next = NULL;
    }
    return (stack);
}

/*
    Shift down all elements of stack A by one.
    The last element becomes the first one.
*/
t_all *rra(t_all *strct)
{
    strct->A = rev_rotate(strct->A);
    return (strct);
}

/*
    Shift down all elements of stack B by one.
    The last element becomes the first one.
*/
t_all *rrb(t_all *strct)
{
    strct->B = rev_rotate(strct->B);
    return (strct);
}

/*
    Does rra() and rrb() at the same time.
*/
t_all *rrr(t_all *strct)
{
    strct->A = rev_rotate(strct->A);
    strct->B = rev_rotate(strct->B);
    return (strct);
}