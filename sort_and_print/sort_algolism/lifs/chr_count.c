/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   chr_count.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: naarai <fishbeforreversedog367@gmail.co    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/15 06:15:54 by naarai            #+#    #+#             */
/*   Updated: 2026/01/15 06:16:02 by naarai           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "lifs.h"

unsigned int	chr_count(char *str, const char c)
{
	unsigned int ret;
	unsigned int i;

	ret = 0;
	i = 0;
	while (str[i])
	{
		if (str[i] == c)
			++ret;
		++i;
	}
	return (ret);
}
