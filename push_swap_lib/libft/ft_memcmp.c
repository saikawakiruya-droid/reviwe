/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_memcmp.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: naarai <fishbeforreversedog367@gmail.co    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/09 03:21:09 by naarai            #+#    #+#             */
/*   Updated: 2025/11/09 03:21:09 by naarai           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

int	ft_memcmp(const void *s1, const void *s2, size_t n)
{
	size_t				pos;
	const unsigned char	*s1_u;
	const unsigned char	*s2_u;

	pos = 0;
	s1_u = s1;
	s2_u = s2;
	while (pos < n)
	{
		if (s1_u[pos] != s2_u[pos])
			return (s1_u[pos] - s2_u[pos]);
		++pos;
	}
	return (0);
}
