/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   functions_checker.c                                :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mirychel <mirychel@student.42warsaw.pl>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
<<<<<<< HEAD:functions_checker.c
/*   Created: 2026/08/28 23:50:41 by mirychel          #+#    #+#             */
/*   Updated: 2026/10/20 23:52:17 by mirychel         ###   ########.fr       */
=======
/*   Created: 2026/10/18 01:55:42 by kadamczy          #+#    #+#             */
/*   Updated: 2026/10/20 03:36:04 by kadamczy         ###   ########.fr       */
>>>>>>> a46b35a22f709be10e41a4811e241e1a57800f3c:check_input.c
/*                                                                            */
/* ************************************************************************** */

#include <stdlib.h>
#include "push_swap.h"

// static void	free_tab(char **tab, size_t i)
// {
// 	while (i > 0)
// 		free(tab[--i]);
// 	free(tab);
// }

int	check_duplicates(char **result, int count)
{
	int	i;
	int	j;

	i = 0;
	while (i < count)
	{
		j = i + 1;
		while (j < count)
		{
			if (ft_atoi(result[i]) == ft_atoi(result[j]))
			{
				free_tab(result, count);
				return (0);
			}
			j++;
		}
		i++;
	}
	return (1);
}

int	check_input(int argc, char **argv, t_config *config)
{
	char	**result;
	int		i;

	result = parse_args(argc, argv);
	if (!result)
		return (1);
	config->count = 0;
	while (result[config->count])
		config->count += 1;
	config->numbers = malloc(sizeof(int) * config->count);
	if (!config->numbers)
	{
		free_tab(result, config->count);
		return (1);
	}
	i = 0;
	while (i < config->count)
	{
		config->numbers[i] = (int)ft_atoi(result[i]);
		i++;
	}
	free_tab(result, config->count);
	return (0);
}
