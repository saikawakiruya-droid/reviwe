#include "test_utils.h"

t_move_node_info	*prepare_move_list(void)
{
	t_move_node_info	*info;

	info = ft_calloc(1, sizeof(t_move_node_info));
	if (!info)
		return (NULL);

	info->head = NULL;
	info->tail = NULL;
	return (info);
}
