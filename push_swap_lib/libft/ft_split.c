/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_split.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: naarai <fishbeforreversedog367@gmail.co    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/09 05:27:57 by naarai            #+#    #+#             */
/*   Updated: 2025/11/09 05:44:15 by naarai           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

static size_t	count_words(const char *src, char c)
{
	size_t	re;

	re = 0;
	while (*src)
	{
		if (*src != c)
		{
			++re;
			while (*src != c && *src)
				++src;
		}
		else
			++src;
	}
	return (re);
}

static size_t	word_len(const char *src, char c)
{
	size_t	len;

	len = 0;
	while (src[len] && src[len] != c)
		++len;
	return (len);
}

static int	fill_words(const char *src, char c, char **re, size_t count)
{
	size_t	i;
	size_t	len;

	i = 0;
	while (i < count)
	{
		while (*src == c)
			++src;
		len = word_len(src, c);
		re[i] = (char *)ft_calloc(len + 1, sizeof(char));
		if (!re[i])
		{
			while (i > 0)
				free(re[--i]);
			free(re);
			return (0);
		}
		ft_strlcpy(re[i], src, len + 1);
		src += len;
		++i;
	}
	return (1);
}

char	**ft_split(const char *src, char c)
{
	char	**re;
	size_t	count;

	if (!src)
		return (NULL);
	count = count_words(src, c);
	re = (char **)ft_calloc(count + 1, sizeof(char *));
	if (!re)
		return (NULL);
	if (!fill_words(src, c, re, count))
		return (NULL);
	re[count] = NULL;
	return (re);
}
