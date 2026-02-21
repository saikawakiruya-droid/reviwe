#include "test_utils.h"

void	free_move_list(t_move_node_info *info)
{
	t_move_rule_node	*tmp;
	t_move_rule_node	*next;

	if (!info)
		return ;
	tmp = info->head;
	while (tmp)
	{
		next = tmp->next;
		free(tmp);
		tmp = next;
	}
	free(info);
}
