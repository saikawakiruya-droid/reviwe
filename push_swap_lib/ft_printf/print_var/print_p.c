/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   print_p.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: naarai <fishbeforreversedog367@gmail.co    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/07 19:24:52 by naarai            #+#    #+#             */
/*   Updated: 2025/12/07 19:24:52 by naarai           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../ft_printf.h"

int	print_p(const void *p)
{
	char	*tmp;
	int		re;

	if (!p)
	{
		tmp = "(nil)";
		return (ft_putstr(tmp));
	}
	re = 0;
	tmp = ft_utoa_base((size_t)p, "0123456789abcdef");
	if (!tmp)
		return (-1);
	re += ft_putstr("0x");
	if (re != 2)
		return (-1);
	re += ft_putstr(tmp);
	free(tmp);
	return (re);
}
