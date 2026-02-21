
#include "test_utils.h"

int	put_stack_values(t_stack_info *stack)
{
	t_element	*current;
	int			size;
	int			i;
	char		*stack_name;

	if (!stack)
		return (0);
	current = stack->top;
	size = stack->size;
	i = 0;
	stack_name = "none";
	if (stack->stack_name == a)
		stack_name = "A";
	else if (stack->stack_name == b)
		stack_name = "B";
	if (current == NULL)
	{
		ft_printf("stack %s is empty\n", stack_name);
		return (1);
	}
	while (i != size)
	{
		ft_printf("stack %s-%d: %d\n", stack_name, i + 1, current->value);
		current = current->next;
		++i;
	}
	return (1);
}
