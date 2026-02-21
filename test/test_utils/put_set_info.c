
#include "test_utils.h"

int	put_set_info(t_set *set)
{
	if (!set)
	{
		ft_printf("no set");
		return (0);	
	}
	ft_printf("Stack A size: %d\n", set->stack_a->size);
	ft_printf("Stack B size: %d\n", set->stack_b->size);
	ft_printf("min-max poita: %p\n", &(set->min_max));
	return (1);
}
