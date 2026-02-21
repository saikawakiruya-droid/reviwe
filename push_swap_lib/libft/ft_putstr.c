/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_putstr.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: naarai <fishbeforreversedog367@gmail.co    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/24 17:59:20 by naarai            #+#    #+#             */
/*   Updated: 2026/01/23 22:10:17 by naarai           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

int	ft_putstr(char *s)
{
	char	*i;
	ssize_t	j;
	int		ret;

	i = s + ft_strlen(s);
	j = 0;
	ret = 0;
	while (i != s)
	{
		if ((i - s) >= 65535)
			j = write(1, s, 65535);
		else
			j = write(1, s, ft_strlen(s));
		if (j <= 0)
			return (-1);
		else
			s += j;
		if (INT_MAX - j < ret)
			return (-1);
		ret += j;
		j = 0;
	}
	return (ret);
}

// #include <stdio.h>
// #include <unistd.h>
// #include <stddef.h>
// # include <limits.h>
// # include <stdint.h>
// size_t	ft_strlen(const char *str);

// int main(void)
// {
// 	char str[] = "Test string for ft_putstr function.";
// 	ft_putstr(str);
// 	printf("%d", ft_putstr("a\n"));
// 	ft_putstr("\n");
// 	ft_putstr("Hello, World!\n");
// 	ft_putstr("");
// 	return 0;
// }