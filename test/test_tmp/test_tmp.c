
#include "test3.h"

int	main(int argc, char *argv[])
{
	char	**test_numbers;
	if (argc < 7)
	{
		ft_printf("not enough arguments, use default test numbers\n");
		test_numbers = (char *[]){ "test case", "3", "2", "1", "1", "2", "3", NULL };
	}
	else
		test_numbers = argv;
	ft_printf("test3: rules\n");
	t_set		*test_set;
	test_set = prepare_set();
	if (test_set == NULL)
	{
		ft_printf("error: failed to prepare set\n");
		return (1);
	}
	if (prepare_stack_a(test_set, test_numbers) == false)
	{
		free_set(test_set);
		ft_printf("error: invalid input\n");
		return (1);
	}
	
	ft_printf("initial stack A:\n");
	put_set_info(test_set);
	put_stack_values(test_set->stack_a);
	put_stack_values(test_set->stack_b);
	ft_printf("\n--test start--\n");

	ft_printf("\n--test end--\n\n");
	free_stack(test_set->stack_a);
	free_stack(test_set->stack_b);
	free_set(test_set);
	return (0);
}
