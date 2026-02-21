/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   sort.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: naarai <fishbeforreversedog367@gmail.co    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/15 06:10:20 by naarai            #+#    #+#             */
/*   Updated: 2026/01/15 06:10:20 by naarai           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

// LSf 移すものを見つける
// first_turk　移して最初のturkを行う,重複チェック

// turksort　残りをソート、毎回出力可
// final_sort　位置を直して終わり

#include "sort.h"

// int	check_lsf(t_set *set, unsigned int *lsf)
// {
// 	t_element		*target;
// 	unsigned int	i;
// 	t_element		*tmp;

// 	target = set->stack_a->last;
// 	while (target)
// 	{
// 		i = set->stack_a->size;
// 		while (lsf[i - 1] < lsf[0])
// 		{
// 			target = target->prev;
// 			--i;
// 			if (target == set->stack_a->top)
// 				return (lsf[0]);
// 		}
// 		tmp = target;
// 		while (i--)//
// 		{
// 			if (lsf[i] == lsf[0])
// 			{
// 				// if (target->value == tmp->value)
// 					// return (NULL);
// 				if (target->value > tmp->value)
// 					tmp = target;
// 				else if (target->value < tmp->value)
// 					lsf[i] += 1;
// 			}
// 			target = target->prev;
// 		}
// 	}
// 	return (lsf[0]);
// }

// unsigned int	lsf_to_jp(t_set *set, unsigned int *lsf, char *judge_pb)
// {
// 	unsigned int i;
// 	unsigned int j;
// 	t_element *tmp;

// 	i = 0;
// 	j = lsf[0];
// 	while (i < set->stack_a->size)
// 	{
// 		if (lsf[i] == j)
// 		{
// 			judge_pb[i] = 'b';
// 			--j;
// 		}
// 		else
// 			judge_pb[i] = 'a';
// 		++i;
// 	}
// 	tmp = set->stack_a->last;
// 	while (tmp != set->min_max->min)
// 	{
// 		tmp = tmp->next;
// 		++i;
// 	}
// 	str_rotate(judge_pb, i);
// 	return (chr_count(judge_pb, 'a'));
// }

// unsigned int	cnf_lsf(t_set *set, char *judge_pb)
// {
// 	unsigned int i;
// 	unsigned int *lsf;

// 	i = 0;
// 	lsf = (int *)ft_calloc(set->stack_a->size, sizeof(int));
// 	while (i < set->stack_a->size)
// 		lsf[i++] = 1;
// 	check_lsf(set, lsf);
// 	return (lsf_to_jp(set, lsf, judge_pb));
// }

bool	sort(t_set *set, t_move_node_info *move_list)
{
	if (!set || !move_list)
		return (false);
	if (!lifs(set, move_list))
		return (false);
	if (!turk_sort(set, move_list))
		return (false);
	if (!sort_finish(set))
		return (false);
	return (true);
}

