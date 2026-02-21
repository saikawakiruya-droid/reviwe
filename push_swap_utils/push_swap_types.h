#ifndef PUSH_SWAP_TYPES_H
# define PUSH_SWAP_TYPES_H

typedef enum e_stack_id
{
	non,
	a,
	b
}	t_stack_id;

typedef struct s_element
{
	struct s_element   *prev;
	long        value;
	struct s_element   *next;
	t_stack_id  stack;
}	t_element;

typedef struct s_stack_info
{
	t_stack_id		stack_name;
	t_element		*top;
	t_element		*last;
	unsigned int	size;
}	t_stack_info;

typedef struct s_min_max
{
	t_element *min;
	t_element *max;
}	t_min_max;

typedef struct s_set
{
	t_stack_info *stack_a;
	t_stack_info *stack_b;
	t_min_max *min_max;
}	t_set;

#endif
