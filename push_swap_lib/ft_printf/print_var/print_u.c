/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   print_u.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: naarai <fishbeforreversedog367@gmail.co    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/07 19:30:24 by naarai            #+#    #+#             */
/*   Updated: 2025/12/07 19:30:24 by naarai           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../ft_printf.h"

int	print_u(unsigned int n)
{
	int		re;
	char	*base;
	char	*tmp;

	re = 0;
	base = "0123456789";
	tmp = ft_ltoa_base((long)n, base);
	if (!tmp)
		return (-1);
	re += ft_putstr(tmp);
	free(tmp);
	return (re);
}
