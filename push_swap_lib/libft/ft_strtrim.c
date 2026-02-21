/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strtrim.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: naarai <fishbeforreversedog367@gmail.co    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/09 05:15:56 by naarai            #+#    #+#             */
/*   Updated: 2025/11/09 05:16:07 by naarai           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

char	*ft_strtrim(const char *src, const char *set)
{
	size_t	pos;
	size_t	end;
	size_t	len;
	char	*re;

	if (!src || !set)
		return (NULL);
	pos = 0;
	end = ft_strlen(src);
	while (src[pos] && ft_strchr(set, (int)src[pos]))
		++pos;
	while (end > pos && ft_strchr(set, (int)src[end - 1]))
		--end;
	len = end - pos;
	re = (char *)malloc(sizeof(char) * (len + 1));
	if (!re)
		return (NULL);
	ft_strlcpy(re, src + pos, len + 1);
	return (re);
}
