#include "test_utils.h"

int	check_stack_size(t_stack_info *stack)
{
	int	ret;
	t_element	*top;
	t_element	*current;

	if (!stack || !stack->top)
		return (0);
	top = stack->top;
	current = top->next;
	ret = 1;
	while(current != top)
	{
		current = current->next;
		++ret;
	}
	return (ret);
}