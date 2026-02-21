/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_utoa_base.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: naarai <fishbeforreversedog367@gmail.co    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/16 23:15:53 by naarai            #+#    #+#             */
/*   Updated: 2025/12/16 23:15:53 by naarai           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

static long	digit_count(long long l, size_t base)
{
	size_t	count;
	size_t	n;

	count = 1;
	if (l < 0)
	{
		++count;
		l = -l;
	}
	n = (size_t)(l);
	while (n >= base)
	{
		n /= base;
		++count;
	}
	return (count);
}

static char	*pull_num(char *re, long long num, char *base_list, size_t digit)
{
	size_t	pos;
	size_t	base;

	base = ft_strlen(base_list);
	pos = 1;
	while (pos < digit)
	{
		re[digit - pos] = base_list[num % base];
		num /= base;
		++pos;
	}
	if (re[0] != '-')
		re[0] = base_list[num % base];
	return (re);
}

char	*ft_ltoa_base(long long num, char *base_list)
{
	size_t	base;
	size_t	digit;
	char	*re;

	base = ft_strlen(base_list);
	digit = 0;
	if (base <= 1)
		return (NULL);
	digit = digit_count(num, base);
	re = (char *)ft_calloc(digit + 1, sizeof(char));
	if (!re)
		return (NULL);
	if (num < 0)
	{
		re[0] = '-';
		num = -num;
	}
	pull_num(re, num, base_list, digit);
	return (re);
}

// # include <stdio.h>

// int main(void)
// {
//     char    *str;

//     str = ft_utoa_base(123456789, "0123456789");
//     printf("%s", str);
// }