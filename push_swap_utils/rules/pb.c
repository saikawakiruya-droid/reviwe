/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   pb.c                                               :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: naarai <fishbeforreversedog367@gmail.co    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/15 06:09:33 by naarai            #+#    #+#             */
/*   Updated: 2026/01/15 06:09:33 by naarai           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "rules.h"

t_move_rule	pb(t_set *set)
{
	t_element *tmp_element;

	if (set->stack_a->size == 0)
		return (move_no);
	tmp_element = set->stack_a->top;
	cut_element(set->stack_a, tmp_element);
	add_element(set->stack_b, tmp_element);
	return (move_pb);
}