/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   print_x.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: naarai <fishbeforreversedog367@gmail.co    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/07 19:17:07 by naarai            #+#    #+#             */
/*   Updated: 2025/12/07 19:17:07 by naarai           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../ft_printf.h"

int	print_x(unsigned int n, char c)
{
	int		re;
	char	*base;
	char	*str;

	re = 0;
	if (c == 'x')
		base = "0123456789abcdef";
	else if (c == 'X')
		base = "0123456789ABCDEF";
	else
		return (print_other(c));
	str = ft_ltoa_base((long)n, base);
	if (!str)
		return (print_other(c));
	re += ft_putstr(str);
	free(str);
	return (re);
}
