
#include "test2.h"

int	main(int argc, char *argv[])
{
	if (argc < 2)
	{
		ft_printf("error : no arguments\n");
		return (1);
	}
	ft_printf("test2: prepare_stack_a\n");
	t_set		*test_set;
	int			tmp;
	int			size;
	t_element	*target;
	test_set = prepare_set();
	if (test_set == NULL)
		return (1);
	ft_printf("check set\n");
	put_set_info(test_set);
	ft_printf("\nprepare stack a\n");
	if (prepare_stack_a(test_set, argv) == false)
	{
		free_set(test_set);
		ft_printf("error: invalid input\n");
		return (1);
	}
	size = test_set->stack_a->size;
	target = test_set->stack_a->top;
	tmp = 0;
	while(size != tmp)
	{
		ft_printf("%d: %d\n", tmp, target->value);
		target = target->next;
		tmp++;
	}
	put_set_info(test_set);
	put_stack_values(test_set->stack_a);
	free_stack(test_set->stack_a);
	free_stack(test_set->stack_b);
	free_set(test_set);
	ft_printf("\ntest2 end\n\n");
	return (0);
}
