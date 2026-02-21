/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   str_rotate.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: naarai <fishbeforreversedog367@gmail.co    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/15 06:10:30 by naarai            #+#    #+#             */
/*   Updated: 2026/01/15 06:10:40 by naarai           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "lifs.h"

void	str_rotate(char *str, unsigned int i)
{
	char	*tmp;
	size_t	len;

	if (!str)
		return ;
	len = ft_strlen(str);
	if (i == 0)
		return ;
	tmp = ft_substr(str, 0, i);
	if (!tmp)
		return ;
	ft_memmove(str, str + i, len - i);
	ft_strlcpy(str + (len - i), tmp, i + 1);
	free(tmp);
}
