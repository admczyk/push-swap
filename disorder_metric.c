/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   disorder_metric.c                                  :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: kadamczy <kadamczy@student.42warsaw.pl>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/06 17:33:10 by kadamczy          #+#    #+#             */
/*   Updated: 2026/10/06 17:33:10 by kadamczy         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

double compute_disorder(t_stack *stack)
{
    t_stack *current;
    t_stack *next;
    double mistakes;
    double total_pairs;

    mistakes = 0;
    total_pairs = 0;
    current = stack;
    while (current != NULL)
    {
        next = current->next;
        while (next != NULL)
        {
            total_pairs++;
            if (current->num > next->num)
                mistakes++;
            next = next->next;
        }
        current = current->next;
    }

    /*
        Do usunięcia pod koniec, na razie zostawiam w razie jakby
        coś miało się popsuć jakimś cudem :)
    */
    printf("Total pairs: %.0f\n", total_pairs);
    printf("Mistakes: %.0f\n", mistakes);
    return (mistakes / total_pairs);
}