/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_num_conv.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: kadamczy <kadamczy@student.42warsaw.pl>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/20 06:10:14 by kadamczy          #+#    #+#             */
/*   Updated: 2026/10/20 06:14:30 by kadamczy         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static int	get_length(long n)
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

static char	*long_to_str(long num, char *str, int *i)
{
	if (num >= 10)
		long_to_str(num / 10, str, i);
	str[(*i)++] = (num % 10) + '0';
	return (str);
}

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

char	*ft_itoa(int n)
{
	long	num;
	int		size;
	char	*result;

	num = n;
	size = get_length(n);
	result = malloc((size + 1) * sizeof(char));
	if (result == NULL)
		return (NULL);
	result[size] = '\0';
	if (num == 0)
		result[0] = '0';
	if (num < 0)
	{
		result[0] = '-';
		num *= -1;
	}
	while (num > 0)
	{
		size--;
		result[size] = (num % 10) + '0';
		num /= 10;
	}
	return (result);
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
	length = get_length(integer);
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