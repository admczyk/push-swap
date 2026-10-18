/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   choose_algorithm.c                                 :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: kadamczy <kadamczy@student.42warsaw.pl>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/18 01:56:58 by kadamczy          #+#    #+#             */
/*   Updated: 2026/10/18 04:23:15 by kadamczy         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

# include "push_swap.h"

void adaptive_sort(t_all *stacks, t_bench *benchmark)
{
    if (benchmark->disorder < 20)
        simple_sort(stacks, benchmark)
    else if (benchmark->disorder < 50)
        medium_sort(stacks, benchmark);
    else
        complex(stacks, benchmark);
    return (benchmark);
}

void choose_algorithm(t_all *stacks, t_config *config, t_bench *benchmark)
{
    if (!stacks || !stacks->A || stack_size(stacks->A) <= 1 || !benchmark)
        return ;
    
    // ================================================================
    // DODAJ TUTAJ WYBÓR NA AGORYTMY GDY N=3 I N=5
    // ================================================================
    if (benchmark->disorder == 0)
        return ;
    
    if (config->simple_flag == 1)
        simple_sort(stacks, benchmark);
    else if (config->medium_flag == 1)
        medium_sort(stacks, benchmark);
    else if (config->complex_flag == 1)
        complex(stacks, benchmark);
    else if (config->adaptive_flag == 1)
        adaptive_sort(stacks, benchmark);
}