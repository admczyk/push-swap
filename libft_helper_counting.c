/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   libft_helper_counting.c                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mirychel <mirychel@student.42warsaw.pl>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/18 04:36:02 by kadamczy          #+#    #+#             */
/*   Updated: 2026/10/20 23:46:26 by mirychel         ###   ########.fr       */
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
