/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   simple_sort.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mirychel <mirychel@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/08/28 14:36:44 by mirychel          #+#    #+#             */
/*   Updated: 2026/09/10 16:17:51 by mirychel         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"
#include "libt.h"

void    simple_sort(t_stack **a)
{
    int     count;
    t_stack *current;

    count = 0;
    current = *a;
    while (current != NULL)
    {
        current = current->next;
        count++;
    }
        while (current != NULL)
    {
        if((*a)-> next != NULL)
        {
            if((*a)->num > (*a)->next->num)
            {
                sa(a);
            }
            ra(a);
        }
        count ++;
    }
}