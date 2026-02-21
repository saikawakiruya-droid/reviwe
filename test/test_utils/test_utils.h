#ifndef TEST_UTILS_H
# define TEST_UTILS_H

#include <stdio.h>
#include "push_swap.h"

t_set				*prepare_set(void);
void				free_set(t_set *set);
int					put_set_info(t_set *set);
int					put_stack_values(t_stack_info *stack);
int					check_stack_size(t_stack_info *stack);
t_move_node_info	*prepare_move_list(void);
void				free_move_list(t_move_node_info *move_list);


#endif

