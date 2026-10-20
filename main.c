/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: kadamczy <kadamczy@student.42warsaw.pl>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/06 19:40:39 by kadamczy          #+#    #+#             */
/*   Updated: 2026/10/20 03:55:24 by kadamczy         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <string.h>
#include "push_swap.h"

int main(int argc, char **argv)
{
    if (argc < 2)
        return (0);
    
    t_all *stacks;
    t_bench *benchmark;
    t_config *config;
    int err;

    err = 0;

    config = create_config(argv);
    if (config == NULL)
    {
        ft_putendl_fd("Error", 2, 1);
        return (1);
    }

    if (!config || argc - config->idx < 1)
    {
        free(config);
        ft_putendl_fd("Error", 2, 1);
        return (1);
    }
    
    // DO OGARNIECIA TUTAJ
    argc = argc - config->idx + 1;
    argv = argv + config->idx - 1;

    err = check_input(argc, argv, config);
    if (err != 0)
    {
        free(config);
        ft_putendl_fd("Error", 2, 1);
        return (1);
    }

    stacks = create_stacks(config);
    if (!stacks)
    {
        free(config->numbers);
        free(config);
        ft_putendl_fd("Error", 2, 1);
        return (1);
    }

    benchmark = create_benchmark(config, stacks);
    if (!benchmark)
    {
        free(config);
        ft_putendl_fd("Error", 2, 1);
        return (1);
    }

    choose_algorithm(stacks, config, benchmark);

    if (config->benchmark_flag == 1)
        display_benchmark(benchmark);

    // TODO: Zwolnienie pamięci stosów i config na koniec programu przed return (0)
    // ----------------------------------------------------------------------------
    return (0);
}
