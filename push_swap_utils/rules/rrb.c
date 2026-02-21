/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   rrb.c                                              :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: naarai <fishbeforreversedog367@gmail.co    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/15 06:09:49 by naarai            #+#    #+#             */
/*   Updated: 2026/01/15 06:09:49 by naarai           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "rules.h"

t_move_rule	rrb(t_set *set)
{
	if (set->stack_b->size < 2)
		return (move_no);
	set->stack_b->top = set->stack_b->last;
	set->stack_b->last = set->stack_b->top->prev;
	return (move_rrb);
}
