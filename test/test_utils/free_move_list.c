#include "test_utils.h"

void	free_move_list(t_move_rule_node *move_list)
{
	t_move_rule_node	*tmp;

	tmp = move_list;
	while (tmp != NULL)
	{
		move_list = move_list->next;
		free(tmp);
	}
	return ;
}