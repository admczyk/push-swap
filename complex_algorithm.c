/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   complex_algorithm.c                                :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: kadamczy <kadamczy@student.42warsaw.pl>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/06 17:32:41 by kadamczy          #+#    #+#             */
/*   Updated: 2026/10/17 20:57:53 by kadamczy         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int get_max_bit_size(int size)
{
    int max_val;
    int max_bits;

    if (size <= 1)
        return (0);

    max_val = size - 1;
    max_bits = 0;
    while (max_val >> max_bits != 0)
        max_bits++;
    return (max_bits);
}


t_bench *complex_radix(t_all *stacks, t_bench *benchmark)
{
    int size;
    int max_bit_size;
    int i;
    int j;

    if (!stacks || !stacks->A || !benchmark)
        return (NULL);

    size = 0;
    max_bit_size = 0;
    size = stack_size(stacks->A);
    max_bit_size = get_max_bit_size(size);

    i = 0;
    while (i < max_bit_size)
    {
        j = 0;
        while (j < size)
        {
            if (!stacks->A)
                break ;
            if (((stacks->A->num >> i) & 1) == 0)
            {
                stacks = pb(stacks);
                benchmark->push[1]++;
            }
            else
            {
                stacks = ra(stacks);
                benchmark->rotate[0]++;
            }
            benchmark->total++;
            j++;
        }

        while (stack_size(stacks->B) > 0)
        {
            stacks = pa(stacks);
            benchmark->push[0] += 1;
            benchmark->total++;
        }
        i++;
    }
    return (benchmark);
}

int *normalization_sort(t_all *stacks, int size)
{
    t_stack *temp;
    int *sorted_nums;
    int i;
    int j;
    int tmp;

    sorted_nums = malloc(sizeof(int) * size);
    if (sorted_nums == NULL)
        return (NULL);

    i = 0;
    temp = stacks->A;
    while (temp != NULL && i < size)
    {
        sorted_nums[i] = temp->num;
        temp = temp->next;
        i++;
    }

    i = 0;
    while (i < size)
    {
        j = 0;
        while (j < size )
        {
            if (sorted_nums[i] < sorted_nums[j])
                {
                    tmp = sorted_nums[j];
                    sorted_nums[j] = sorted_nums[i];
                    sorted_nums[i] = tmp;
                }
            j++;
        }
        i++;
    }

    return (sorted_nums);
}

int *normalized_nums(t_all *stacks, int *sorted_nums, int size)
{
    t_stack *temp;
    int *norm_nums;
    int i;
    int j;

    if (sorted_nums == NULL)
        return (NULL);

    norm_nums = malloc(sizeof(int) * size);
    if (norm_nums == NULL)
        return (NULL);

    i = 0;
    temp = stacks->A;
    while (temp != NULL && i < size)
    {
        j = 0;
        while (j < size)
        {
            if (temp->num == sorted_nums[j])
            {
                norm_nums[i] = j;
                j = size - 1;
            }
            j++;
        }
        temp = temp->next;
        i++;
    }

    return (norm_nums);
}

t_all *replace_nums(t_all *stacks, int *norm_nums)
{
    t_stack *temp;
    int i;

    if (stacks == NULL || stacks->A == NULL || norm_nums == NULL)
        return (stacks);

    i = 0;
    temp = stacks->A;
    while (temp != NULL)
    {
        temp->num = norm_nums[i];
        temp = temp->next;
        i++;
    }

    return (stacks);
}


t_bench *complex(t_all *stacks, t_bench *benchmark)
{
    int size;
    int *num;
    int *norm;

    size = stack_size(stacks->A);
    num = normalization_sort(stacks, size);
    norm = normalized_nums(stacks, num, size);

    stacks = replace_nums(stacks, norm);

    benchmark = complex_radix(stacks, benchmark);

    free(num);
    free(norm);
    
    return (benchmark);
}