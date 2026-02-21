/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   print_.c                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: naarai <fishbeforreversedog367@gmail.co    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/07 20:21:01 by naarai            #+#    #+#             */
/*   Updated: 2025/12/07 20:21:01 by naarai           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../ft_printf.h"

static	int	print_error(char c)
{
	int		ret;

	ret = ft_putchar('%');
	if (ft_isprint((int)c) == 0)
		ret = -1;
	else
		ret += ft_putchar (c);
	return (ret);
}

int	print_other(const char c)
{
	int		ret;

	if (c == '%')
		ret = ft_putchar('%');
	else
		ret = print_error(c);
	return (ret);
}
