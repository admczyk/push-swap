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
    printf("Pivot stos B: %d\n", pivot);

    i = 0; 
    if (right == 1)
    {
        strct = pa(strct);
        
        printf("^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^\n");
        printf("        STOS PO x KROKU        \n");
        printf("^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^\n");
        print_stack(&strct->A);
        printf("--A--\n\n");
        print_stack(&strct->B);
        printf("--B--\n\n");
        printf("Posortowane:\t\t%d\n", sorted_count);
        printf("Stos A:\t%d\t\tStos B:\t%d\n", stack_size(strct->A), stack_size(strct->B));

        
        sort_A(strct, stack_size(strct->A), stack_size(strct->B), sorted_count);
    }
    else
    {   
        while (i <= right)
        {
            if (strct->B->num > pivot)
                strct = pa(strct);
            else if (stack_size(strct->B) > 1)
                strct = rb(strct);
            i++;
        }

        printf("^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^\n");
        printf("        STOS PO x KROKU        \n");
        printf("^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^\n");
        print_stack(&strct->A);
        printf("--A--\n\n");
        print_stack(&strct->B);
        printf("--B--\n\n");
        printf("Posortowane:\t\t%d\n", sorted_count);
        printf("Stos A:\t%d\t\tStos B:\t%d\n", stack_size(strct->A), stack_size(strct->B));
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
    printf("Pivot stos A: %d\n", pivot);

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
            sa(&strct->A);
        sorted_count += 1;

        printf("^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^\n");
        printf("        STOS PO x KROKU        \n");
        printf("^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^\n");
        print_stack(&strct->A);
        printf("--A--\n\n");
        print_stack(&strct->B);
        printf("--B--\n\n");
        printf("Posortowane:\t\t%d\n", sorted_count);
        printf("Stos A:\t%d\t\tStos B:\t%d\n", stack_size(strct->A), stack_size(strct->B));

        sort_A(strct, left, right, sorted_count);
    }
    else if ((left - sorted_count) == 2)
    {
        if (strct->A->num > strct->A->next->num)
            sa(&strct->A);
        sorted_count += 2;

        printf("^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^\n");
        printf("        STOS PO x KROKU        \n");
        printf("^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^\n");
        print_stack(&strct->A);
        printf("--A--\n\n");
        print_stack(&strct->B);
        printf("--B--\n\n");
        printf("Posortowane:\t\t%d\n", sorted_count);
        printf("Stos A:\t%d\t\tStos B:\t%d\n", stack_size(strct->A), stack_size(strct->B));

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
                pb_counter++;
            }
            else
            {
                strct = ra(strct);
                ra_counter++;
            }
            i++;
        }
        if (pb_counter == 0)
        {
            strct = rra(strct);
            strct = pb(strct);
            ra_counter--;
        }
        while (ra_counter--)
        {
            strct = rra(strct);
        }

        printf("^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^\n");
        printf("        STOS PO x KROKU        \n");
        printf("^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^\n");
        print_stack(&strct->A);
        printf("--A--\n\n");
        print_stack(&strct->B);
        printf("--B--\n\n");
        printf("Posortowane:\t\t%d\n", sorted_count);
        printf("Stos A:\t%d\t\tStos B:\t%d\n", stack_size(strct->A), stack_size(strct->B));

        sort_A(strct, stack_size(strct->A), stack_size(strct->B), sorted_count);
    }
}


void complex(t_all *strct)
{
    sort_A(strct, stack_size(strct->A), stack_size(strct->B), 0);
}