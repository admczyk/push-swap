/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_dtoa.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: kadamczy <kadamczy@student.42warsaw.pl>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/18 04:36:02 by kadamczy          #+#    #+#             */
/*   Updated: 2026/10/18 04:36:03 by kadamczy         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int	get_len(long n)
{
	int	len;

	len = 0;
	if (n <= 0)
		len = 1;
	while (n != 0)
	{
		n /= 10;
		len++;
	}
	return (len);
}

char	*long_to_str(long num, char *str, int *i)
{
	if (num >= 10)
		long_to_str(num / 10, str, i);
	str[(*i)++] = (num % 10) + '0';
	return (str);
}

char	*ft_dtoa(double n, int precision)
{
	long	integer;
	long	fractional;
	double	multiplier;
	int		length;
	char	*result;
	int		i;

	integer = (long)n;
	i = 0;
	multiplier = 1.0;
	while (i++ < precision)
		multiplier *= 10.0;
	fractional = (long)((n - (double)integer) * multiplier);
	length = get_len(integer);
	result = malloc(sizeof(char) * (length + precision + 2));
	if (!result)
		return (NULL);
	i = 0;
	result = long_to_str(integer, result, &i);
	result[i++] = '.';
	result = long_to_str(fractional, result, &i);
	result[i] = '\0';
	return (result);
}
