/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   free_stack.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: naarai <fishbeforreversedog367@gmail.co    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/23 23:58:20 by naarai            #+#    #+#             */
/*   Updated: 2026/01/23 23:58:20 by naarai           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap_utils.h"

void	free_stack(t_stack_info *stack)
{
	t_element	*tmp;

	while (stack->size)
	{
		tmp = stack->top->next;
		free(stack->top);
		stack->top = tmp;
		stack->size -= 1;
	}
}
