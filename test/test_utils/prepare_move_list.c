#include "test_utils.h"

t_move_rule_node	*prepare_move_list(t_move_rule_node *move_list)
{
	move_list = ft_calloc(sizeof(t_move_rule_node), 1);
	if (!move_list)
		return (NULL);
	move_list->next = NULL;
		return (move_list);
}
