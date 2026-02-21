/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strmapi.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: naarai <fishbeforreversedog367@gmail.co    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/09 07:22:55 by naarai            #+#    #+#             */
/*   Updated: 2025/11/09 07:25:23 by naarai           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

char	*ft_strmapi(const char *src, char (*f)(unsigned int, char))
{
	char			*re;
	unsigned int	pos;

	pos = 0;
	if (!src || !f)
		return (NULL);
	re = (char *)malloc(sizeof(char) * (ft_strlen(src) + 1));
	if (!re)
		return (NULL);
	while (src[pos])
	{
		re[pos] = f(pos, src[pos]);
		++pos;
	}
	re[pos] = '\0';
	return (re);
}
