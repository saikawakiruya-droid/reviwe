/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: naarai <fishbeforreversedog367@gmail.co    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/15 03:05:45 by naarai            #+#    #+#             */
/*   Updated: 2026/01/15 03:05:45 by naarai           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static t_set	*prepare_set(void)
{
	t_set	*set;

	set = ft_calloc(sizeof(t_set), 1);
	if (!set)
		return (NULL);
	set->stack_a = ft_calloc(sizeof(t_stack_info), 1);
	if (!set->stack_a)
		return (free(set), NULL);
	set->stack_a->stack_name = a;
	set->stack_b = ft_calloc(sizeof(t_stack_info), 1);
	if (!set->stack_b)
		return (free(set->stack_a), free(set), NULL);
	set->stack_b->stack_name = b;
	set->min_max = ft_calloc(sizeof(t_min_max), 1);
	if (!set->min_max)
		return (free(set->stack_b), free(set->stack_a), free(set), NULL);
	return (set);
}

static	void	free_set(t_set *set)
{
	if (set->stack_a)
		free_stack(set->stack_a);
	if (set->stack_b)
		free_stack(set->stack_b);
	if (set->min_max)
		free(set->min_max);
	free(set);
	return ;
}

bool	push_swap(char *argv[])
{
	t_set	*set;

	set = prepare_set();
	if (!set)
		return (false);
	if (!prepare_stack_a(set, argv))
		return (free_set(set), false);
	if (!sort_and_print(set))
		return (free_set(set), false);
	return (free_set(set), true);
}
