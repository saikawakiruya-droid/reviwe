/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   sb.c                                               :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: naarai <fishbeforreversedog367@gmail.co    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/15 06:10:03 by naarai            #+#    #+#             */
/*   Updated: 2026/01/15 06:10:03 by naarai           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "rules.h"

t_move_rule	sb(t_set *set)
{
	t_element *first;
	t_element *second;

	if (set->stack_b->size < 2)
		return (move_no);
	first = set->stack_b->top;
	second = first->next;

	cut_element(set->stack_b, first);
	cut_element(set->stack_b, second);
	add_element(set->stack_b, first);
	add_element(set->stack_b, second);
	return (move_sb);
}
