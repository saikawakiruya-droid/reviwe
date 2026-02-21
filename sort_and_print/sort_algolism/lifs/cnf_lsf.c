
#include "lifs.h"

int	check_lsf(t_set *set, unsigned int *lsf)
{
	t_element		*target;
	unsigned int	i;
	t_element		*tmp;

	target = set->stack_a->last;
	while (target)
	{
		i = set->stack_a->size;
		while (i > 0 && lsf[i - 1] < lsf[0])
		{
			target = target->prev;
			--i;
			if (!target || target == set->stack_a->top)
				return (lsf[0]);
		}
		if (!target)
			break;

		tmp = target;
		while (i--)
		{
			if (!target)
				break;

			if (lsf[i] == lsf[0])
			{
				if (target->value > tmp->value)
					tmp = target;
				else if (target->value < tmp->value)
					lsf[i] += 1;
			}
			target = target->prev;
		}
		if (target)
			target = target->prev;
	}
	return (lsf[0]);
}

unsigned int	lsf_to_jp(t_set *set, unsigned int *lsf, char *judge_pb)
{
	unsigned int	i;
	unsigned int	j;
	unsigned int	rot;
	t_element		*tmp;

	i = 0;
	j = lsf[0];
	while (i < set->stack_a->size)
	{
		if (lsf[i] == j)
		{
			judge_pb[i] = 'b';
			--j;
		}
		else
			judge_pb[i] = 'a';
		++i;
	}
	tmp = set->stack_a->last;
	while (tmp && tmp != set->min_max->min)
	{
		tmp = tmp->next;
		++rot;
	}
	if (tmp)
		str_rotate(judge_pb, rot);
	return (chr_count(judge_pb, 'a'));
}

bool	cnf_lsf(t_set *set, char *judge_pb)
{
	unsigned int i;
	unsigned int *lsf;

	i = 0;
	lsf = (unsigned int *)ft_calloc(set->stack_a->size, sizeof(unsigned int));
	if (!lsf)
		return (false);
	while (i < set->stack_a->size)
		lsf[i++] = 1;
	check_lsf(set, lsf);
	lsf_to_jp(set, lsf, judge_pb);
	free(lsf);
	return (true);
}
