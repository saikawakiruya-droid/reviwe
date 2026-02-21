
#include "libft.h"

static ssize_t	judge(int sign)
{
	if (sign == 1)
		return (LONG_MAX);
	else
		return (LONG_MIN);
}

static bool	create_base_list(char *base_list, int base)
{
	const char	*all_base;
	int			pos;

	all_base = "0123456789abcdefghijklmnopqrstuvwxyzABCDEFGHIJKLMNOPQRSTUVWXYZ";
	pos = 0;
	if (base < 2 || base > 62)
		return (false);
	while (pos < base)
	{
		base_list[pos] = all_base[pos];
		pos++;
	}
	base_list[pos] = '\0';
	return (true);
}

static int	perse_sign(const char *str, size_t *pos)
{
	int	sign;

	sign = 1;
	while (ft_isspace(str[*pos]))
		++(*pos);
	if (str[*pos] == '-')
		sign *= -1;
	if (str[*pos] == '-' || str[*pos] == '+')
		++(*pos);
	return (sign);
}

long	ft_strtol(const char *str, char **endptr, int base)
{
	char	*base_list;
	size_t	pos;
	long	re;
	int		sign;

	base_list = (char *)ft_calloc(63, sizeof(char));
	if (!base_list)
		return (0);
	if (create_base_list(base_list, base) == false)
		return (free(base_list), 0);
	pos = 0;
	re = 0;
	sign = perse_sign(str, &pos);
	while (str[pos] && ft_strchr(base_list, str[pos]))
	{
		if ((re > (LONG_MAX - (ft_strchr(base_list, str[pos]) - base_list)) / base))
			return (free(base_list), judge(sign));
		re = re * base + (ft_strchr(base_list, str[pos]) - base_list);
		++pos;
	}
	if (endptr)
		*endptr = (char *)(str + pos);
	return (free(base_list), sign * re);
}
