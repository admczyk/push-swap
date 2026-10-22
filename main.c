/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: kadamczy <kadamczy@student.42warsaw.pl>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/21 17:59:11 by mirychel          #+#    #+#             */
/*   Updated: 2026/10/22 20:50:58 by kadamczy         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static int	init_confg(int *argc, char ***argv, t_confg **config)
{
	*config = create_config(*argv);
	if (!*config)
		return (1);
	if (*argc - (*config)->idx < 1)
		return (free(*config), 1);
	*argc = *argc - (*config)->idx + 1;
	*argv = *argv + (*config)->idx - 1;
	return (0);
}

static int	init_stacks(t_confg *config, t_all **stacks)
{
	*stacks = create_stacks(config);
	if (!*stacks)
		return (1);
	return (0);
}

int	main(int argc, char **argv)
{
	t_all		*stacks;
	t_bench		*benchmark;
	t_confg		*config;
	int			err;

	if (argc < 2)
		return (0);
	err = init_confg(&argc, &argv, &config);
	if (err)
		return (ft_putendl_fd("Error", 2, 1), 1);
	err = check_input(argc, argv, config);
	if (err)
		return (free_config(config), ft_putendl_fd("Error", 2, 1), 1);
	if (init_stacks(config, &stacks))
		return (free_config(config),
			ft_putendl_fd("Error", 2, 1), 1);
	benchmark = create_benchmark(config, stacks);
	if (!benchmark)
		return (free_config(config), ft_putendl_fd("Error", 2, 1), 1);
	choose_algorithm(stacks, config, benchmark);
	if (config->benchmark_flag == 1)
		display_benchmark(benchmark);
	return (free_config(config), free_benchmark(benchmark),
		free_stack_struct(stacks), 0);
}
