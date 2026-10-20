/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   parse_args.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: kadamczy <kadamczy@student.42warsaw.pl>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/08/28 14:36:44 by mirychel          #+#    #+#             */
/*   Updated: 2026/10/20 03:46:54 by kadamczy         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdlib.h>
#include "push_swap.h"

void	free_tab(char **tab, size_t i)
{
	while (i > 0)
		free(tab[--i]);
	free(tab);
}

int	check_result(char **result)
{
	int	count;
	int	k;

	count = 0;
	while (result[count])
	{
		k = 0;
		if (result[count][k] == '-' || result[count][k] == '+')
			k++;
		if (result[count][k] == '\0' || ft_isdigit(result[count][k]) == 0)
		{
			free_tab(result, count + 1);
			return (0);
		}
		while (ft_isdigit(result[count][k]) == 1)
			k++;
		if (result[count][k] != '\0' || ft_atoi(result[count]) == 2147483649)
		{
			free_tab(result, count + 1);
			return (0);
		}
		count++;
	}
	return (count);
}

char	**prepare_args(int argc, char **argv)
{
	int		i;
	char	**result;

	i = 1;
	result = malloc(sizeof(char *) * (argc));
	if (!result)
		return (0);
	while (i < argc)
	{
		result[i - 1] = ft_strdup(argv[i]);
		if (!result[i - 1])
		{
			free_tab(result, i - 1);
			return (0);
		}
		i++;
	}
	result[i - 1] = NULL;
	return (result);
}

char	**parse_args(int argc, char **argv)
{
	int		count;
	char	**result;

	if (argc < 2)
		return (0);
	if (argc == 2)
	{
		result = ft_split(argv[1], ' ');
		if (!result)
			return (NULL);
		if (!result[0])
		{
			free_tab(result, 0);
			return (NULL);
		}
	}
	else
		result = prepare_args(argc, argv);
	if (!result)
		return (NULL);
	count = check_result(result);
	if (count == 0 || check_duplicates(result, count) == 0)
		return (NULL);
	return (result);
}
