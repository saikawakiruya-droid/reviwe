/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   rra.c                                              :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: naarai <fishbeforreversedog367@gmail.co    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/15 06:09:46 by naarai            #+#    #+#             */
/*   Updated: 2026/01/15 06:09:46 by naarai           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "rules.h"

t_move_rule	rra(t_set *set)
{
	if (set->stack_a->size < 2)
		return (move_no);
	set->stack_a->top = set->stack_a->last;
	set->stack_a->last = set->stack_a->top->prev;
	return (move_rra);
}