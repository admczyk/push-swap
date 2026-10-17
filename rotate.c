/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   rotate.c                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: kadamczy <kadamczy@student.42warsaw.pl>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/08/30 15:56:34 by kadamczy          #+#    #+#             */
/*   Updated: 2026/10/17 04:21:36 by kadamczy         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

t_stack *rotate(t_stack *stack)
{
    t_stack *head;
    t_stack *last;

    if (stack == NULL || stack->next == NULL)
        return (stack);

    head = stack;
    stack = stack->next;
    
    last = last_node(stack);
    last->next = head;
    head->next = NULL;
    
    return (head);
}


t_all *ra(t_all *strct)
{
    strct->A = rotate(strct->A);
    printf("ra\n");
    return (strct);
}

t_all *rb(t_all *strct)
{
    strct->B = rotate(strct->B);
    printf("rb\n");
    return (strct);
}

t_all *rr(t_all *strct)
{
    strct->A = rotate(strct->A);
    strct->B = rotate(strct->B);
    printf("rr\n");
    return (strct);
}
