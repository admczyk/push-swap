/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   create_benchmark.c                                 :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: kadamczy <kadamczy@student.42warsaw.pl>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/18 01:54:49 by kadamczy          #+#    #+#             */
/*   Updated: 2026/10/18 04:23:30 by kadamczy         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

# include "push_swap.h"

void set_o_notation(t_config *config, t_bench *benchmark)
{
    if (config->simple_flag == 1 || (config->adaptive_flag == 1 && benchmark->disorder < 20))
        benchmark->o_not = "O(n^2)";
    else if (config->medium_flag == 1 || (config->adaptive_flag == 1 && benchmark->disorder < 50))
        benchmark->o_not = "O(n√n)";
    else if (config->complex_flag == 1 || config->adaptive_flag == 1)
        benchmark->o_not = "O(n log n)";
}

void set_strategy(t_config *config, t_bench *benchmark)
{
    if (config->adaptive_flag == 1)
        benchmark->strategy = "Adaptive";
    else if (config->simple_flag == 1)
        benchmark->strategy = "Simple";
    else if (config->medium_flag == 1)
        benchmark->strategy = "Medium";
    else if (config->complex_flag == 1)
        benchmark->strategy = "Complex";
}

void init_benchmark(t_bench *benchmark)
{
    int i;

    benchmark->disorder = 0.0;
    benchmark->total = 0;
    benchmark->strategy = NULL;
    benchmark->o_not = NULL;

    i = 0;
    while (i < 2)
        benchmark->push[i++] = 0;
    i = 0;
    while (i < 3)
    {
        benchmark->swap[i] = 0;
        benchmark->rotate[i] = 0;
        benchmark->rev_rotate[i] = 0;
        i++;
    }
}

t_bench *create_benchmark(t_config *config, t_all *stacks)
{
    t_bench *benchmark;

    benchmark = malloc(sizeof(t_bench));
    if (!benchmark)
        return (NULL);
    
    init_benchmark(benchmark);
    benchmark->disorder = compute_disorder(stacks->A) * 100;
    set_strategy(config, benchmark);
    set_o_notation(config, benchmark);

    return (benchmark);
}