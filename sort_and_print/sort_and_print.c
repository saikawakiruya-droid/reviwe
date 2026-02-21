#include "sort_and_print.h"

t_move_node_info	*prepare_move_list(void)
{
	t_move_node_info	*move_list;

	move_list = ft_calloc(1, sizeof(t_move_node_info));
	if (!move_list)
		return (NULL);
	move_list->head = NULL;
	move_list->tail = NULL;
	return (move_list);
}

void	free_move_list(t_move_node_info *move_list)
{
	t_move_rule_node	*current;
	t_move_rule_node	*next;

	if (!move_list)
		return ;
	current = move_list->head;
	while (current)
	{
		next = current->next;
		free(current);
		current = next;
	}
	free(move_list);
}

bool	sort_and_print(t_set *set)
{
	t_move_node_info	*move_list;

	move_list = prepare_move_list();
	if (!move_list)
		return (false);
	if (sort(set, move_list) == false)
		return (free_move_list(move_list), false);
	if (print_moves(move_list) == false)
		return (free_move_list(move_list), false);
	free_move_list(move_list);
	return (true);
}

