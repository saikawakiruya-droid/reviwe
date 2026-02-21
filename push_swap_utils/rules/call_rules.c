#include "rules_typedef.h"
#include "rules.h"

static const t_move_func g_move_func_list[12] = {
	[move_no]  = NULL,
	[move_pa]  = pa,
	[move_pb]  = pb,
	[move_sa]  = sa,
	[move_sb]  = sb,
	[move_ss]  = ss,
	[move_ra]  = ra,
	[move_rb]  = rb,
	[move_rr]  = rr,
	[move_rra] = rra,
	[move_rrb] = rrb,
	[move_rrr] = rrr
};

void call_rule(t_set *set, t_move_rule move, size_t move_time)
{
	t_move_func func;
	size_t      i;

	if (!set || move <= move_no || move > move_rrr || move_time == 0)
		return;
	func = g_move_func_list[move];
	if (!func)
		return;
	i = 0;
	while (i < move_time)
	{
		func(set);
		++i;
	}
}
