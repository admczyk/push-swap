/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   complex_algorithm.c                                :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: kadamczy <kadamczy@student.42warsaw.pl>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/06 17:32:41 by kadamczy          #+#    #+#             */
/*   Updated: 2026/10/06 17:32:41 by kadamczy         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void sort_A(t_all *strct, int left, int right, int sorted_count);
void sort_B(t_all *strct, int left, int right, int sorted_count);

int find_pivot(t_stack *stack, size_t p)
{
    t_stack *node;
    size_t i;    

    node = stack;
    i = 0;

    while (i < p)
    {
        node = node->next;
        i++;
    }
    return (node->num);
}

void sort_B(t_all *strct, int left, int right, int sorted_count)
{
    int pivot;
    int i;

    pivot = strct->B->num;

    i = 0; 
    if (right == 1)
    {
        strct = pa(strct);
        printf("pa\n");
        
        sort_A(strct, stack_size(strct->A), stack_size(strct->B), sorted_count);
    }
    else
    {   
        while (i <= right)
        {
            if (strct->B->num > pivot)
            {
                strct = pa(strct);
                printf("pa\n");
            }
            else if (stack_size(strct->B) > 1)
            {
                strct = rb(strct);
                printf("rb\n");
            }
            i++;
        }
        
        sort_A(strct, stack_size(strct->A), stack_size(strct->B), sorted_count);
    }
}

void sort_A(t_all *strct, int left, int right, int sorted_count)
{
    int pivot;
    int i;
    int ra_counter;
    int pb_counter;

    pivot = strct->A->num;

    if ((left - sorted_count) == 0)
        if (right != 0)
            sort_B(strct, left, right, sorted_count);
        else
            printf("Koniec");
    else if (left == 1)
    {
        sorted_count++;
        sort_B(strct, left, right, sorted_count);
    }
    else if ((left - sorted_count) == 1)
    {
        if (strct->A->num > strct->A->next->num)
        {
            sa(&strct->A);
            printf("sa\n");
        }
        sorted_count += 1;

        sort_A(strct, left, right, sorted_count);
    }
    else if ((left - sorted_count) == 2)
    {
        if (strct->A->num > strct->A->next->num)
        {
            sa(&strct->A);
            printf("sa\n");
        }
        sorted_count += 2;

        sort_B(strct, left, right, sorted_count);
    }
    else
    {
        i = 0; 
        ra_counter = 0;
        pb_counter = 0;
        while (i <= (left - sorted_count))
        {
            if (strct->A->num < pivot)
            {
                strct = pb(strct);
                printf("pb\n");
                pb_counter++;
            }
            else
            {
                strct = ra(strct);
                printf("ra\n");
                ra_counter++;
            }
            i++;
        }
        if (pb_counter == 0)
        {
            strct = rra(strct);
            printf("rra\n");
            strct = pb(strct);
            printf("pb\n");
            ra_counter--;
        }
        while (ra_counter--)
        {
            strct = rra(strct);
            printf("rra\n");
        }

        sort_A(strct, stack_size(strct->A), stack_size(strct->B), sorted_count);
    }
}

void complex(t_all *strct)
{
    sort_A(strct, stack_size(strct->A), stack_size(strct->B), 0);
}