/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ss.c                                               :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: naarai <fishbeforreversedog367@gmail.co    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/15 06:10:09 by naarai            #+#    #+#             */
/*   Updated: 2026/01/15 06:10:09 by naarai           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "rules.h"

t_move_rule	ss(t_set *set)
{
	t_move_rule tmp_move;
	t_move_rule tmp_move2;

	tmp_move = sa(set);
	tmp_move2 = sb(set);
	if (tmp_move == move_no && tmp_move2 == move_no)
		return (move_no);
	else if (tmp_move == move_no)
		return (tmp_move2);
	else if (tmp_move2 == move_no)
		return (tmp_move);
	return (move_ss);
}