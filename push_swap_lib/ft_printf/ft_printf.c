/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printf.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: naarai <fishbeforreversedog367@gmail.co    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/07 19:32:32 by naarai            #+#    #+#             */
/*   Updated: 2025/12/07 19:32:32 by naarai           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

static int	print_var(const char format, va_list args)
{
	if (format == 'c')
		return (print_c(va_arg(args, int)));
	else if (format == 's')
		return (print_s(va_arg(args, char *)));
	else if (format == 'd' || format == 'i')
		return (print_di(va_arg(args, int), format));
	else if (format == 'u')
		return (print_u(va_arg(args, unsigned int)));
	else if (format == 'x' || format == 'X')
		return (print_x(va_arg(args, unsigned int), format));
	else if (format == 'p')
		return (print_p(va_arg(args, void *)));
	else
		return (print_other(format));
}

static int	print_txt(const char *txt, va_list args)
{
	int		re;
	int		tmp;
	size_t	pos;

	re = 0;
	tmp = 0;
	pos = re;
	while (txt[pos])
	{
		if (txt[pos] != '%')
			tmp = ft_putchar(txt[pos]);
		else
		{
			tmp = print_var(txt[pos + 1], args);
			++pos;
		}
		if (tmp == -1 || INT_MAX - re < tmp)
			return (-1);
		re += tmp;
		++pos;
	}
	return (re);
}

int	ft_printf(const char *txt, ...)
{
	va_list	args;
	int		re;

	if (!txt)
		return (0);
	re = 0;
	va_start(args, txt);
	re = print_txt(txt, args);
	va_end(args);
	return ((int)re);
}
