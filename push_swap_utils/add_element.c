/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   add_element.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: naarai <fishbeforreversedog367@gmail.co    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/24 02:17:19 by naarai            #+#    #+#             */
/*   Updated: 2026/01/24 02:17:19 by naarai           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap_utils.h"


void	add_element(t_stack_info *stack_info, t_element *new_element)
{
	if (!stack_info || !new_element)
		return ;
	if (stack_info->size == 0)
	{
		start_stack(stack_info, new_element);
		return ;
	}
	new_element->stack = stack_info->stack_name;
	new_element->next = stack_info->top;
	new_element->prev = stack_info->last;
	stack_info->top->prev = new_element;
	stack_info->last->next = new_element;
	stack_info->top = new_element;
	stack_info->size += 1;
}
