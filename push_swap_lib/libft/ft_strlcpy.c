/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strlcpy.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: naarai <fishbeforreversedog367@gmail.co    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/19 20:08:10 by naarai            #+#    #+#             */
/*   Updated: 2025/10/19 20:08:10 by naarai           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

size_t	ft_strlcpy(char *dest, const char *src, size_t size)
{
	size_t	pos;
	size_t	src_len;

	pos = 0;
	src_len = ft_strlen(src);
	if (size == 0)
		return (src_len);
	while (src[pos] && pos < (size - 1))
	{
		dest[pos] = src[pos];
		++pos;
	}
	dest[pos] = '\0';
	return (src_len);
}
