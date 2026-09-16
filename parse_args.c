/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   parsarse_args.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mirychel <mirychel@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/08/28 14:36:44 by mirychel          #+#    #+#             */
/*   Updated: 2026/09/10 16:17:51 by mirychel         ###   ########.fr       */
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
while (result[count])
	{
		if (((result[count][0] == '-' || result[count][0] == '+') && result[count][1] != '\0' ) || ft_isdigit(result[count][0]) == 1)
		{
			j = 1;
			while (ft_isdigit(result[count][j]) == 1)
				j++;
			if (result[count][j] != '\0')
			{
				free_tab(result, count + 1);
				return (0);
			}
			if (check_numb(result[count]) == 2147483649)
			{
				free_tab(result, count + 1);
				return (0);
			}
			count++;
		}
		else
		{
			free_tab(result, count + 1);
			return (0);
		}
	}
}

char	**parse_args(int argc, char **argv)
{
	int		count;
	int		i;
	int		j;
	char	**result;
	int		*number;

	i = 1;
	count = 0;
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
	{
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
	}
	while (result[count])
	{
		if (((result[count][0] == '-' || result[count][0] == '+') && result[count][1] != '\0' ) || ft_isdigit(result[count][0]) == 1)
		{
			j = 1;
			while (ft_isdigit(result[count][j]) == 1)
				j++;
			if (result[count][j] != '\0')
			{
				free_tab(result, count + 1);
				return (0);
			}
			if (check_numb(result[count]) == 2147483649)
			{
				free_tab(result, count + 1);
				return (0);
			}
			count++;
		}
		else
		{
			free_tab(result, count + 1);
			return (0);
		}
	}
	number = malloc(sizeof(int) * count);
	if (!number)
	{
		free_tab(result, count);
		return (0);
	}
	i = 0;
	while (result[i])
	{
		number[i] = ft_atoi(result[i]);
		i++;
	}
	i = 0;
	while (i < count)
	{
		j = i + 1;
		while (j < count)
		{
			if (number[i] == number[j])
			{
				free(number);
				free_tab(result, count);
				return (0);
			}
			j++;
		}
		i++;
	}
	free(number);
	return (result);
}
