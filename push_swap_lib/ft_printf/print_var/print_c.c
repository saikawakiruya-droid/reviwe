/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   print_c.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: naarai <fishbeforreversedog367@gmail.co    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/07 19:24:03 by naarai            #+#    #+#             */
/*   Updated: 2025/12/07 19:24:03 by naarai           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../ft_printf.h"

int	print_c(const int c)
{
	unsigned char	tmp;

	tmp = (unsigned char)c;
	return (ft_putchar(tmp));
}
