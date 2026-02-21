/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   sort.h                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: naarai <fishbeforreversedog367@gmail.co    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/15 06:10:25 by naarai            #+#    #+#             */
/*   Updated: 2026/01/15 06:10:26 by naarai           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef MOVE_NODE_DEF_H
# define MOVE_NODE_DEF_H
# include "push_swap.h"
# include "rules_typedef.h"

// typedef enum t_move_rule
// {
// 	no,
// 	sa,
// 	sb,
// 	ss,
// 	pa,
// 	pb,
// 	ra,
// 	rb,
// 	rr,
// 	rra,
// 	rrb,
// 	rrr
// }	t_move_rule;

typedef struct s_move_rule_node
{
	t_move_rule					move;
	int							count;
	struct s_move_rule_node		*next;
}	t_move_rule_node;

typedef struct s_move_node_info
{
	t_move_rule_node	*head;
	t_move_rule_node	*tail;
}	t_move_node_info;

#endif