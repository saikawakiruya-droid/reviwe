/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   prepare_stack_a.c                                  :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: naarai <fishbeforreversedog367@gmail.co    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/15 03:16:51 by naarai            #+#    #+#             */
/*   Updated: 2026/01/15 03:16:51 by naarai           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "prepare_stack_a.h"

static char		**get_numbers(char *argv[])
{
	char			**numbers;
	char			*tmp;
	char			*newest_str;
	unsigned int	i;

	if (!argv[1])
		return (NULL);
	newest_str = ft_calloc(1, sizeof(char));
	if (!newest_str)
		return (NULL);
	i = 0;
	while (argv[++i])
	{
		tmp = newest_str;
		newest_str = ft_strjoin(tmp, argv[i]);
		free(tmp);
		tmp = newest_str;
		newest_str = ft_strjoin(newest_str, " ");
		free(tmp);
	}
	numbers = ft_split(newest_str, ' ');
	free(newest_str);
	if (!numbers)
		return (NULL);
	return (numbers);
}

static t_element	*get_value(char *numbers)
{
	t_element	*new_element;
	long		value;

	new_element = ft_calloc(sizeof(t_element), 1);
	if (!new_element)
		return (NULL);
	value = ft_strtol(numbers, NULL, 10);
	if (value > INT_MAX || value < INT_MIN)
		return (free(new_element), NULL);
	new_element->value = value;
	return (new_element);
}

static bool	get_first_element(t_set *set, char *numbers)
{
	t_element	*new_element;

	new_element = get_value(numbers);
	if (!new_element)
		return (false);
	ft_printf("test\n");
	start_stack(set->stack_a, new_element);
	set->min_max->min = new_element;
	set->min_max->max = new_element;
	return (true);
}

static bool	get_elements(t_set *set, char **numbers)
{
	t_element		*new_element;
	unsigned int	i;

	i = 1;
	while (numbers[i])
	{
		new_element = get_value(numbers[i]);
		if (!new_element)
			return (free_stack(set->stack_a), false);
		if (new_element->value < set->min_max->min->value)
			set->min_max->min = new_element;
		if (new_element->value > set->min_max->max->value)
			set->min_max->max = new_element;
		call_rule(set, move_ra, 1);
		add_element(set->stack_a, new_element);
		i++;
	}
	call_rule(set, move_ra, 1);
	return (true);
}

bool	prepare_stack_a(t_set *set, char *argv[])
{
	char	**numbers;

	numbers = get_numbers(argv);
	if (!numbers)
		return (false);
	if (!get_first_element(set, numbers[0]))
		return (free(numbers), false);
	if (!get_elements(set, numbers))
		return (free(numbers), false);
	return (free(numbers), true);
}
