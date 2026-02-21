#include "sort_and_print.h"

t_move_rule_node	*pull_move_list(t_move_node_info *node_info, t_move_rule move)
{
	t_move_rule_node	*new_node;

	if (!node_info)
		return (NULL);
	if (node_info->tail->move == move)
	{
		node_info->tail->count++;
		return (node_info->tail);
	}
	new_node = ft_calloc(1, sizeof(t_move_rule_node));
	if (!new_node)
		return (NULL);
	new_node->move = move;
	new_node->count = 1;
	new_node->next = NULL;
	node_info->tail->next = new_node;
	node_info->tail = new_node;
	return (new_node);
}

