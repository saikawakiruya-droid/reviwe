/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   rrr.c                                              :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: naarai <fishbeforreversedog367@gmail.co    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/15 06:09:52 by naarai            #+#    #+#             */
/*   Updated: 2026/01/15 06:09:52 by naarai           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "rules.h"

t_move_rule	rrr(t_set *set)
{
	t_move_rule tmp_move;
	t_move_rule tmp_move2;

	tmp_move = rra(set);
	tmp_move2 = rrb(set);
	if (tmp_move == move_no && tmp_move2 == move_no)
		return (move_no);
	else if (tmp_move == move_no)
		return (tmp_move2);
	else if (tmp_move2 == move_no)
		return (tmp_move);
	return (move_rrr);
}
