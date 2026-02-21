/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_substr.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: naarai <fishbeforreversedog367@gmail.co    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/09 04:47:05 by naarai            #+#    #+#             */
/*   Updated: 2025/11/09 04:50:40 by naarai           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

char	*ft_substr(const char *src, unsigned int start, size_t len)
{
	size_t	src_len;
	char	*re;

	src_len = ft_strlen(src);
	if (start >= src_len || len == 0)
		return (ft_strdup(""));
	if (len > (src_len - start))
		len = src_len - start;
	re = (char *)malloc(sizeof(char) * (len + 1));
	if (!re)
		return (NULL);
	ft_strlcpy(re, src + start, len + 1);
	return (re);
}
