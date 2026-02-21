/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   print_di.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: naarai <fishbeforreversedog367@gmail.co    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/07 19:24:24 by naarai            #+#    #+#             */
/*   Updated: 2025/12/07 19:24:24 by naarai           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../ft_printf.h"

int	print_di(int n, char format)
{
	char	*tmp;
	int		ret;

	tmp = NULL;
	if (format == 'd' || format == 'i')
		tmp = ft_ltoa_base((long long)n, "0123456789");
	if (!tmp)
		return (-1);
	ret = ft_putstr(tmp);
	free(tmp);
	return (ret);
}
