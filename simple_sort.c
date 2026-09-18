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

static  int count_h(t_stack *current)
{
    int count_h;

    count_h = 0;
  while (current != NULL)
    {
        current = current->next;
        count_h++;
    }
    return (count_h);
}

void    simple_sort(t_stack **a)
{
    int     count;
    t_stack *current;
    int i;
    int j;

    i = 0;
    current = *a;
    count = count_h(current);
    if (count < 2)
    return;
        while (i < count - 1)
    {
        j = 0;
        while (j < count - i - 1)
        {
        if((*a)->num < (*a)->next->num)
             sa(a);
        ra(a);
        j++;
       }
       pb(a);
       i++;
    }
    while (count != 0 )
    {
        pa(a);
        count--;
    }
}