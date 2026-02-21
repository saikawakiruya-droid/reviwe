#include "test_utils.h"

void	free_set(t_set *set)
{
	if (set->stack_a)
		free_stack(set->stack_a);
	if (set->stack_b)
		free_stack(set->stack_b);
	if (set->min_max)
		free(set->min_max);
	free(set);
	return ;
}
