/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strjoin.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: naarai <fishbeforreversedog367@gmail.co    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/09 04:53:00 by naarai            #+#    #+#             */
/*   Updated: 2025/11/09 04:53:00 by naarai           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

char	*ft_strjoin(const char *str1, const char *str2)
{
	char	*re;
	size_t	len1;
	size_t	len2;

	if (!str1 || !str2)
		return (NULL);
	len1 = ft_strlen(str1);
	len2 = ft_strlen(str2);
	re = (char *)malloc(sizeof(char) * (len1 + len2 + 1));
	if (!re)
		return (NULL);
	ft_strlcpy(re, str1, len1 + 1);
	ft_strlcat(re, str2, len1 + len2 + 1);
	return (re);
}
