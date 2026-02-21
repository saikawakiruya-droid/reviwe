/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_memmove.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: naarai <fishbeforreversedog367@gmail.co    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/19 17:18:23 by naarai            #+#    #+#             */
/*   Updated: 2025/10/19 17:18:23 by naarai           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	*ft_memmove(void *dest, const void *src, size_t n)
{
	unsigned char		*d;
	const unsigned char	*s;

	if (!dest || !src)
		return (NULL);
	if (dest == src || n == 0)
		return (dest);
	d = dest;
	s = src;
	if (d <= s)
	{
		while (n--)
			*d++ = *s++;
	}
	else
		while (n--)
			d[n] = s[n];
	return (dest);
}
