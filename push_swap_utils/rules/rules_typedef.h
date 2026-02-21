#ifndef RULES_TYPEDEF_H
# define RULES_TYPEDEF_H

# include "push_swap_types.h"
# include <stddef.h>

typedef enum e_move_rule
{
	move_no = 0,
	move_pa,
	move_pb,
	move_sa,
	move_sb,
	move_ss,
	move_ra,
	move_rb,
	move_rr,
	move_rra,
	move_rrb,
	move_rrr
} t_move_rule;

typedef t_move_rule (*t_move_func)(t_set *);

void call_rule(t_set *set, t_move_rule move, size_t move_time);

#endif
