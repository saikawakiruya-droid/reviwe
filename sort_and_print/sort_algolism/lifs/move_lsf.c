
#include "lifs.h"


bool	move_lsf(t_set *set, char *judge_pb, t_move_node_info *move_list)
{
	unsigned int i;

	i = 0;
	while (i < set->stack_a->size)
	{
		if (judge_pb[i] == 'b')
			pull_move_list(move_list, move_pb);
		else
			pull_move_list(move_list, move_ra);
		++i;
	}
	return (true);
}
