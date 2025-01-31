/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_split2.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jhelbig <jhelbig@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/11/19 10:21:46 by jhelbig           #+#    #+#             */
/*   Updated: 2025/01/31 16:12:05 by jhelbig          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft/libft.h"

static int	count_words(char const *s, char c)
{
	int	count;
	int	i;

	count = 0;
	i = 0;
	while (s[i] != '\0')
	{
		if ((i == 0 && s[i] != c) || (i > 0 && s[i] != c && s[i - 1] == c))
			count++;
		i++;
	}
	return (count);
}

//getting word_len starting at first non-c char,
//going until next c or end of string
static int	find_word_len(const char *s, char c)
{
	int		word_len;

	word_len = 0;
	while (*s != c && *s != '\0')
	{
		word_len++;
		s++;
	}
	return (word_len);
}

char	**free_previous(char **split, int i)
{
	while (i > 0)
	{
		i--;
		free(split[i]);
	}
	free(split);
	return (NULL);
}

char	**ft_split(char const *s, char limiter)
{
	char	**split;
	int		word_count;
	int		word_len;
	int		i;

	if (!s)
		return (NULL);
	word_count = count_words(s, limiter);
	split = (char **)malloc(sizeof(char *) * (word_count + 2));
	if (!split)
		return (NULL);
	split[0] = NULL;
	i = 1;
	while (i < word_count + 1)
	{
		while (*s == limiter)
			s++;
		word_len = find_word_len(s, limiter);
		split[i] = ft_substr(s, 0, word_len);
		if (!split[i++])
			return (free_previous(split, i));
		s = s + word_len;
	}
	split[i] = NULL;
	return (split);
}
