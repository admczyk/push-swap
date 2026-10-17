/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: kadamczy <kadamczy@student.42warsaw.pl>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/06 17:32:59 by kadamczy          #+#    #+#             */
/*   Updated: 2026/10/17 17:14:35 by kadamczy         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

t_all *pa(t_all *stacks)
{
    t_stack *temp;

    if (stacks->B == NULL)
        return (stacks);
    
    temp = stacks->B;
    stacks->B = stacks->B->next;

    temp->next = stacks->A;
    stacks->A = temp;

    printf("pa\n");
    return (stacks);
}

t_all *pb(t_all *stacks)
{
    t_stack *temp;

    if (stacks->A == NULL)
        return (stacks);
    
    temp = stacks->A;
    stacks->A = stacks->A->next;

    temp->next = stacks->B;
    stacks->B = temp;

    printf("pb\n");
    return (stacks);
}
