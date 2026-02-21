/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   start_stack.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: naarai <fishbeforreversedog367@gmail.co    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/23 23:59:22 by naarai            #+#    #+#             */
/*   Updated: 2026/01/23 23:59:22 by naarai           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap_utils.h"

void	start_stack(t_stack_info *stack_info, t_element *new_element)
{
	new_element->stack = stack_info->stack_name;
	new_element->next = new_element;
	new_element->prev = new_element;
	stack_info->top = new_element;
	stack_info->last = new_element;
	stack_info->size = 1;
}
