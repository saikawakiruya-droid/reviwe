
#ifndef lisf_H
# define lisf_H

#include "sort.h"
#include "move_node_def.h"

bool	lifs(t_set *set, t_move_node_info *move_list);
bool	cnf_lsf(t_set *set, char *judge_pb);
unsigned int	lsf_to_jp(t_set *set, unsigned int *lsf, char *judge_pb);
bool	move_lsf(t_set *set, char *judge_pb, t_move_node_info *move_list);
void	str_rotate(char *str, unsigned int i);
unsigned int	chr_count(char *str, char c);

#endif

