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

static int	count_words(char const *s, char c)
{
	int	letters;
	int	count;

	letters = 0;
	count = 0;
	while (*s)
	{
		if (*s == c && letters != 0)
		{
			count++;
			letters = 0;
		}
		if (*s != c)
			letters++;
		s++;
	}
	if (letters != 0)
		count++;
	return (count);
}

static int	word_len(char const *s, char c)
{
	int	i;

	i = 0;
	while (s[i] && s[i] != c)
		i++;
	return (i);
}

static void	*free_split(char **result, int i)
{
	while (i > 0)
	{
		i--;
		free(result[i]);
	}
	free(result);
	return (NULL);
}

char	**ft_split(char const *s, char c)
{
	int		i;
	char	**result;

	if (s == NULL)
		return (NULL);
	result = malloc((count_words(s, c) + 1) * sizeof(char *));
	if (result == NULL)
		return (NULL);
	i = 0;
	while (*s)
	{
		while (*s && *s == c)
			s++;
		if (*s)
		{
			result[i] = ft_substr(s, 0, word_len(s, c));
			if (result[i] == NULL)
				return (free_split(result, i));
			s += word_len(s, c);
			i++;
		}
	}
	result[i] = NULL;
	return (result);
}
