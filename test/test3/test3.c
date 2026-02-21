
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

	ft_printf("\npb test\n");
	call_rule(test_set, move_pb, 1);
	put_set_info(test_set);
	put_stack_values(test_set->stack_a);
	put_stack_values(test_set->stack_b);


	ft_printf("\npa test\n");
	call_rule(test_set, move_pa, 1);
	put_set_info(test_set);
	put_stack_values(test_set->stack_a);
	put_stack_values(test_set->stack_b);

	ft_printf("\npb x3 test\n");
	call_rule(test_set, move_pb, 3);
	put_set_info(test_set);
	put_stack_values(test_set->stack_a);
	put_stack_values(test_set->stack_b);

	ft_printf("\nra test\n");
	call_rule(test_set, move_ra, 1);
	put_set_info(test_set);
	put_stack_values(test_set->stack_a);
	put_stack_values(test_set->stack_b);

	ft_printf("\nrra test\n");
	call_rule(test_set, move_rra, 1);
	put_set_info(test_set);
	put_stack_values(test_set->stack_a);
	put_stack_values(test_set->stack_b);

	ft_printf("\nrb test\n");
	call_rule(test_set, move_rb, 1);
	put_set_info(test_set);
	put_stack_values(test_set->stack_a);
	put_stack_values(test_set->stack_b);

	ft_printf("\nrrb test\n");
	call_rule(test_set, move_rrb, 1);
	put_set_info(test_set);
	put_stack_values(test_set->stack_a);
	put_stack_values(test_set->stack_b);

	ft_printf("\nrr test\n");
	call_rule(test_set, move_rr, 1);
	put_set_info(test_set);
	put_stack_values(test_set->stack_a);
	put_stack_values(test_set->stack_b);

	ft_printf("\nrrr test\n");
	call_rule(test_set, move_rrr, 1);
	put_set_info(test_set);
	put_stack_values(test_set->stack_a);
	put_stack_values(test_set->stack_b);
	
	ft_printf("\nsa test\n");
	call_rule(test_set, move_sa, 1);
	put_set_info(test_set);
	put_stack_values(test_set->stack_a);
	put_stack_values(test_set->stack_b);
	
	ft_printf("\nsb test\n");
	call_rule(test_set, move_sb, 1);
	put_set_info(test_set);
	put_stack_values(test_set->stack_a);
	put_stack_values(test_set->stack_b);

	ft_printf("\nss test\n");
	call_rule(test_set, move_ss, 1);
	put_set_info(test_set);
	put_stack_values(test_set->stack_a);
	put_stack_values(test_set->stack_b);

	ft_printf("\n--test end--\n\n");
	free_stack(test_set->stack_a);
	free_stack(test_set->stack_b);
	free_set(test_set);
	return (0);
}
