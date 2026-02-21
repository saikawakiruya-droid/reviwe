#include "lifs.h"

bool	lifs(t_set *set, t_move_node_info *move_list)
{
	char	*judge_pb;

	judge_pb = (char *)ft_calloc((set->stack_a->size + 1), sizeof(char));
	if (!judge_pb)
		return (false);
	if (cnf_lsf(set, judge_pb) == false)
		return (free(judge_pb), false);
	if (move_lsf(set, judge_pb, move_list) == false)
		return (free(judge_pb), false);
	free(judge_pb);
	return (true);
}