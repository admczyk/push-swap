/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
<<<<<<<< HEAD:libft_hepler.c
/*   libft_hepler.c                                     :+:      :+:    :+:   */
========
/*   ft_str_utils.c                                     :+:      :+:    :+:   */
>>>>>>>> a46b35a22f709be10e41a4811e241e1a57800f3c:ft_str_utils.c
/*                                                    +:+ +:+         +:+     */
/*   By: mirychel <mirychel@student.42warsaw.pl>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
<<<<<<<< HEAD:libft_hepler.c
/*   Created: 2026/10/17 16:46:56 by kadamczy          #+#    #+#             */
/*   Updated: 2026/10/20 23:36:21 by mirychel         ###   ########.fr       */
========
/*   Created: 2026/10/20 06:19:26 by kadamczy          #+#    #+#             */
/*   Updated: 2026/10/20 06:22:07 by kadamczy         ###   ########.fr       */
>>>>>>>> a46b35a22f709be10e41a4811e241e1a57800f3c:ft_str_utils.c
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	*ft_memcpy(void *d, const void *s, size_t len)
{
	size_t			i;
	unsigned char	*dest;
	unsigned char	*src;

	if (d == NULL && s == NULL)
		return (NULL);
	i = 0;
	dest = (unsigned char *)d;
	src = (unsigned char *)s;
	while (i < len)
	{
		dest[i] = (unsigned char)src[i];
		i++;
	}
	return (d);
}

size_t	ft_strlen(const char *str)
{
	size_t	len;

	len = 0;
	while (str[len] != '\0')
	{
		len++;
	}
	return (len);
}

char	*ft_substr(char const *s, unsigned int start, size_t len)
{
	char	*result;
	size_t	size;

	if (s == NULL)
		return (NULL);
	size = ft_strlen(s);
	if (size < start)
	{
		result = malloc(1 * sizeof(char));
		if (result == NULL)
			return (NULL);
		result[0] = '\0';
		return (result);
	}
	if (len > size - start)
		len = size - start;
	result = malloc((len + 1) * sizeof(char));
	if (result == NULL)
		return (NULL);
	ft_memcpy(result, s + start, len);
	result[len] = '\0';
	return (result);
}

<<<<<<<< HEAD:libft_hepler.c
size_t	ft_strlen(const char *str)
{
	size_t	len;

	len = 0;
	while (str[len] != '\0')
	{
		len++;
	}
	return (len);
}

========
>>>>>>>> a46b35a22f709be10e41a4811e241e1a57800f3c:ft_str_utils.c
char	*ft_strdup(const char *str)
{
	size_t	len;
	char	*result;
<<<<<<<< HEAD:libft_hepler.c
	char	*ptr;
========
>>>>>>>> a46b35a22f709be10e41a4811e241e1a57800f3c:ft_str_utils.c

	len = ft_strlen(str);
	result = malloc((len + 1) * sizeof(char));
	if (result == NULL)
		return (NULL);
<<<<<<<< HEAD:libft_hepler.c
	ptr = result;
	while (*str)
	{
		*ptr = *str;
		ptr++;
		str++;
	}
	*ptr = '\0';
========
    ft_memcpy(result, str, len);
    result[len] = '\0';
>>>>>>>> a46b35a22f709be10e41a4811e241e1a57800f3c:ft_str_utils.c
	return (result);
}

int	ft_strcmp(const char *str1, const char *str2)
{
	size_t	i;

	i = 0;
	while (str1[i] && str1[i] == str2[i])
		i++;
	return ((unsigned char)str1[i] - (unsigned char)str2[i]);
<<<<<<<< HEAD:libft_hepler.c
}

void	*ft_memcpy(void *d, const void *s, size_t len)
{
	size_t			i;
	unsigned char	*dest;
	unsigned char	*src;

	if (d == NULL && s == NULL)
		return (NULL);
	i = 0;
	dest = (unsigned char *)d;
	src = (unsigned char *)s;
	while (i < len)
	{
		dest[i] = (unsigned char)src[i];
		i++;
	}
	return (d);
}
========
}
>>>>>>>> a46b35a22f709be10e41a4811e241e1a57800f3c:ft_str_utils.c
