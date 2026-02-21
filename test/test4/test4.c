#include "test4.h"

bool	test_cnf_lsf(t_set *set, char *judge_pb)
{
	int	result;

	result = cnf_lsf(set, judge_pb);
	while (*judge_pb)
	{
		if (*judge_pb == 'a')
			ft_printf("a ");
		else if (*judge_pb == 'b')
			ft_printf("b ");
		++judge_pb;
	}
	ft_printf("result: %d size: %d\n\n", result, set->stack_a->size);
	return (true);
}

int	main(int argc, char *argv[])
{
	char			**test_numbers;
	t_set			*test_set;
	char			*judge_pb;
	t_move_node_info	*move_list;

	if (argc < 7)
	{
		ft_printf("not enough arguments, use default test numbers\n");
		test_numbers = (char *[]){"test case", "-3", "-2", "-1",
									"0", "1", "2", "3", NULL};
	}
	else
		test_numbers = argv;

	ft_printf("test4: lifs check\n");

	test_set = prepare_set();
	if (!test_set)
		return (1);

	if (!prepare_stack_a(test_set, test_numbers))
		return (free_set(test_set), 1);

	ft_printf("initial stack A:\n");
	put_set_info(test_set);
	put_stack_values(test_set->stack_a);
	put_stack_values(test_set->stack_b);
	ft_printf("\n--test start--\n\n");

	/* cnf_lsf test */
	ft_printf("\ntest: cnf_lsf\n");
	judge_pb = ft_calloc(test_set->stack_a->size + 1, sizeof(char));
	if (!judge_pb)
		return (free_set(test_set), 1);

	if (test_cnf_lsf(test_set, judge_pb))
		ft_printf("cnf_lsf test passed\n");
	else
		return (free(judge_pb), free_set(test_set), 1);

	/* move_lsf test */
	ft_printf("\ntest: move_lsf\n");
	move_list = prepare_move_list();
	if (!move_list)
		return (free(judge_pb), free_set(test_set), 1);

	move_lsf(test_set, judge_pb, move_list);

	free(judge_pb);
	free_move_list(move_list);

	put_set_info(test_set);
	put_stack_values(test_set->stack_a);
	put_stack_values(test_set->stack_b);

	ft_printf("\n--test end--\n\n");

	free_stack(test_set->stack_a);
	free_stack(test_set->stack_b);
	free_set(test_set);
	return (0);
}
