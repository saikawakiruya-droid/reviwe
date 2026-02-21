/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_atoi.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: naarai <fishbeforreversedog367@gmail.co    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/19 17:11:09 by naarai            #+#    #+#             */
/*   Updated: 2025/10/19 17:11:09 by naarai           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

int	ft_atoi(const char *str)
{
	long	tmp;
	char	*endptr;

	tmp = ft_strtol(str, &endptr, 10);
	if (endptr == (char *)str)
		return (0);
	if (tmp > INT_MAX)
		return (INT_MAX);
	else if (tmp < INT_MIN)
		return (INT_MIN);
	return ((int)tmp);
}
