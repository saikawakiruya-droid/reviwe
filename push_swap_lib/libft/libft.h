/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   libft.h                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: naarai <fishbeforreversedog367@gmail.co    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/09 08:14:48 by naarai            #+#    #+#             */
/*   Updated: 2025/11/09 08:14:53 by naarai           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef LIBFT_H
# define LIBFT_H

# include <stdlib.h>
// malloc,free,
# include <stddef.h>
// size_t,NULL,
# include <stdbool.h>
// bbol
# include <limits.h>
# include <stdint.h>
# include <unistd.h>

// typedef struct s_list
// {
// 	void			*content;
// 	struct s_list	*next;
// }					t_list;
void				*ft_calloc(size_t nmemb, size_t size);
// convert
int					ft_atoi(const char *str);
long				ft_strtol(const char *str, char **endptr, int base);
char				*ft_itoa(int n);
char				*ft_utoa_base(size_t num, char *base_list);
char				*ft_ltoa_base(long long num, char *base_list);
// ctype
void				*ft_bzero(void *str, size_t n);
int					ft_isalpha(int c);
int					ft_isdigit(int c);
int					ft_isalnum(int c);
int					ft_isascii(int c);
int					ft_isspace(int c);
int					ft_isprint(int c);

int					ft_tolower(int c);
int					ft_toupper(int c);

// memory
void				*ft_memset(void *str, int c, size_t n);
void				*ft_memchr(const void *str, int c, size_t n);
void				*ft_bzero(void *str, size_t n);
void				*ft_memcpy(void *dest, const void *src, size_t n);
void				*ft_memccpy(void *dest, const void *src, int c, size_t n);
void				*ft_memmove(void *dest, const void *src, size_t n);
int					ft_memcmp(const void *s1, const void *s2, size_t n);

// string
size_t				ft_strlen(const char *str);
size_t				ft_strlcat(char *dest, const char *src, size_t size);
size_t				ft_strlcpy(char *dest, const char *src, size_t size);
char				*ft_strchr(const char *str, int c);
char				*ft_strrchr(const char *str, int c);
int					ft_strncmp(const char *dest, const char *src, size_t n);
char				*ft_strnstr(const char *str1, const char *str2, size_t n);
char				*ft_strdup(const char *src);

char				*ft_substr(char const *s, unsigned int start, size_t len);
char				*ft_strjoin(char const *s1, char const *s2);
char				*ft_strtrim(char const *s1, char const *set);
char				**ft_split(char const *s, char c);
char				*ft_strmapi(const char *src, char (*f)(unsigned int, char));
void				ft_striteri(char *s, void (*f)(unsigned int, char *));
void				ft_putchar_fd(char c, int fd);
void				ft_putstr_fd(char *s, int fd);
int					ft_putchar(unsigned char c);
int					ft_putstr(char *s);
void				ft_putendl_fd(char *s, int fd);
void				ft_putnbr_fd(int n, int fd);

#endif
