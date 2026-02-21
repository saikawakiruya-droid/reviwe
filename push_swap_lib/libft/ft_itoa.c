/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_itoa.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: naarai <fishbeforreversedog367@gmail.co    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/09 06:03:03 by naarai            #+#    #+#             */
/*   Updated: 2025/11/09 06:03:03 by naarai           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

static size_t	digit_count(long n)
{
	size_t	count;

	count = 1;
	while (n >= 10)
	{
		n /= 10;
		count++;
	}
	return (count);
}

static void	fill_digits(char *str, long n, size_t len, int sign)
{
	if (n == 0)
	{
		str[0] = '0';
		return ;
	}
	while (n)
	{
		str[--len] = (n % 10) + '0';
		n /= 10;
	}
	if (sign == -1)
		str[0] = '-';
}

char	*ft_itoa(int n)
{
	long	num;
	int		sign;
	size_t	len;
	char	*str;

	num = n;
	sign = 1;
	if (num < 0)
	{
		sign = -1;
		num = -num;
	}
	len = digit_count(num);
	if (sign == -1)
		len++;
	str = (char *)malloc(len + 1);
	if (!str)
		return (NULL);
	str[len] = '\0';
	fill_digits(str, num, len, sign);
	return (str);
}
