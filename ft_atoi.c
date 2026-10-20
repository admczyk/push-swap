/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_atoi.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: kadamczy <kadamczy@student.42warsaw.pl>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/18 04:36:02 by kadamczy          #+#    #+#             */
/*   Updated: 2026/10/20 03:33:45 by kadamczy         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

long	ft_atoi(const char *nptr)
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
