

#include "test_utils.h"

t_set	*prepare_set(void)
{
	t_set	*set;

	set = ft_calloc(sizeof(t_set), 1);
	if (!set)
		return (NULL);
	set->stack_a = ft_calloc(sizeof(t_stack_info), 1);
	if (!set->stack_a)
		return (free(set), NULL);
	set->stack_a->stack_name = a;
	set->stack_b = ft_calloc(sizeof(t_stack_info), 1);
	if (!set->stack_b)
		return (free(set->stack_a), free(set), NULL);
	set->stack_b->stack_name = b;
	set->min_max = ft_calloc(sizeof(t_min_max), 1);
	if (!set->min_max)
		return (free(set->stack_b), free(set->stack_a), free(set), NULL);
	return (set);
}
