/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_isdigit.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: kadamczy <kadamczy@student.42warsaw.pl>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/17 16:46:56 by kadamczy          #+#    #+#             */
/*   Updated: 2026/10/17 16:47:49 by kadamczy         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

char	*ft_strdup(const char *str)
{
	size_t	len;
	char	*result;
	char	*ptr;

	len = ft_strlen(str);
	result = malloc((len + 1) * sizeof(char));
	if (result == NULL)
		return (NULL);
	ptr = result;
	while (*str)
	{
		*ptr = *str;
		ptr++;
		str++;
	}
	*ptr = '\0';
	return (result);
}
