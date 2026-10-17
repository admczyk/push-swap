/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   check_duplicates.c                                 :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: kadamczy <kadamczy@student.42warsaw.pl>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/08/28 14:36:44 by mirychel          #+#    #+#             */
/*   Updated: 2026/10/17 15:47:15 by kadamczy         ###   ########.fr       */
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
