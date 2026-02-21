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

static size_t	digit_count(size_t n, size_t base)
{
	size_t	count;

	count = 1;
	while (n >= base)
	{
		n /= base;
		++count;
	}
	return (count);
}

char	*ft_utoa_base(size_t num, char *base_list)
{
	size_t	base;
	size_t	dizit;
	char	*re;

	base = ft_strlen(base_list);
	dizit = 0;
	if (num == 0)
		return (ft_strdup("0"));
	if (base <= 1)
		return (NULL);
	dizit = digit_count(num, base);
	re = (char *)ft_calloc(dizit + 1, sizeof(char));
	if (!re)
		return (NULL);
	re[dizit] = '\0';
	while (dizit--)
	{
		re[dizit] = base_list[num % base];
		num /= base;
	}
	return (re);
}

// # include <stdio.h>

// int main(void)
// {
//     char    *str;

//     str = ft_utoa_base(123456789, "0123456789");
//     printf("%s", str);
// }