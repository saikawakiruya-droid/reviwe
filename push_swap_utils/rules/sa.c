/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   sa.c                                               :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: naarai <fishbeforreversedog367@gmail.co    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/15 06:09:56 by naarai            #+#    #+#             */
/*   Updated: 2026/01/15 06:09:56 by naarai           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "rules.h"
t_move_rule	sa(t_set *set)
{
	t_element *first;
	t_element *second;

	if (set->stack_a->size < 2)
		return (move_no);
	first = set->stack_a->top;
	second = first->next;

	cut_element(set->stack_a, first);
	cut_element(set->stack_a, second);
	add_element(set->stack_a, first);
	add_element(set->stack_a, second);
	return (move_sa);
}
