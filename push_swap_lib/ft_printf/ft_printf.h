/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printf.h                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: naarai <fishbeforreversedog367@gmail.co    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/07 20:09:57 by naarai            #+#    #+#             */
/*   Updated: 2025/12/07 20:09:57 by naarai           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef FT_PRINTF_H
# define FT_PRINTF_H
# include <stdarg.h>
# include <stddef.h>
# include <stdlib.h>
# include <unistd.h>
# include <limits.h>
# include <stdint.h>

# include "libft.h"

int		ft_printf(const char *format, ...);
//
// int		ft_putchar(unsigned char c);
// int		ft_putstr(char *s);
// int		ft_isprint(int c);
// size_t	ft_strlen(const char *str);
// size_t	ft_strlcpy(char *dest, const char *src, size_t size);
// void	*ft_calloc(size_t nmemb, size_t size);
// char	*ft_strdup(const char *src);
// char	*ft_utoa_base(size_t num, char *base_list);
// char	*ft_ltoa_base(long long num, char *base_list);
//
int		print_other(const char c);
int		print_c(const int c);
int		print_di(int n, char format);
int		print_p(const void *p);
int		print_s(char *str);
int		print_u(unsigned int n);
int		print_x(unsigned int n, char c);
#endif
