/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strnstr.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: naarai <fishbeforreversedog367@gmail.co    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/09 03:44:32 by naarai            #+#    #+#             */
/*   Updated: 2025/11/09 03:44:32 by naarai           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

static bool	check(const char *str1, const char *str2, size_t start,
		size_t len2)
{
	size_t	i;

	i = 0;
	while (i < len2)
	{
		if (str1[start + i] != str2[i])
			return (false);
		i++;
	}
	return (true);
}

char	*ft_strnstr(const char *str1, const char *str2, size_t n)
{
	size_t	len1;
	size_t	len2;
	size_t	pos;

	if (!*str2)
		return ((char *)str1);
	len1 = ft_strlen(str1);
	len2 = ft_strlen(str2);
	pos = 0;
	if (len2 > n)
	{
		return (NULL);
	}
	while ((pos + len2) <= n && (pos + len2) <= len1)
	{
		if (check(str1, str2, pos, len2))
			return ((char *)(str1 + pos));
		++pos;
	}
	return (NULL);
}
