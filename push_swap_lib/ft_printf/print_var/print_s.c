/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   print_s.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: naarai <fishbeforreversedog367@gmail.co    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/07 19:27:40 by naarai            #+#    #+#             */
/*   Updated: 2025/12/07 19:27:40 by naarai           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../ft_printf.h"

int	print_s(char *str)
{
	char	*tmp;

	if (!str)
		tmp = "(null)";
	else
		tmp = str;
	return (ft_putstr(tmp));
}
