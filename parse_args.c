/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   parse_args.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: marvin <marvin@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/08/28 14:36:44 by mirychel          #+#    #+#             */
/*   Updated: 2026/09/19 13:08:24 by marvin           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"
#include <stdlib.h>

static long	check_numb(const char *nptr)
{
	long	c;
	int		z;

	z = 1;
	c = 0;
	while (*nptr == ' ' || (*nptr >= 9 && *nptr <= 13))
		nptr++;
	if (*nptr == '-')
	{
		z = -1;
		nptr++;
	}
	else if (*nptr == '+')
		nptr++;
	while ((*nptr >= '0' && *nptr <= '9'))
	{
		if (c > (2147483647 - (*nptr - '0')) / 10 && z == 1)
			return (2147483649);
		if (c > (2147483648 - (*nptr - '0')) / 10 && z == -1)
			return (2147483649);
		c = c * 10 + (*nptr - '0');
		nptr++;
	}
	return (c * z);
}

static void	free_tab(char **tab, size_t i)
{
	while (i > 0)
		free(tab[--i]);
	free(tab);
}

static	int	check_result(char **result)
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
		if (result[count][k] != '\0' || check_numb(result[count]) == 2147483649)
		{
			free_tab(result, count + 1);
			return (0);
		}
		count++;
	}
	return (count);
}

static	char	**prepare_args(int argc, char **argv)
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
			return (0);
		if (!result[0])
		{
			free_tab(result, 0);
			return (0);
		}
	}
	else
		result = prepare_args(argc, argv);
	if (!result)
		return (0);
	count = check_result(result);
	if (count == 0 || check_duplicates(result, count) == 0)
		return (0);
	return (result);
}
