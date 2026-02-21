/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   cut_element.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: naarai <fishbeforreversedog367@gmail.co    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/23 23:58:58 by naarai            #+#    #+#             */
/*   Updated: 2026/01/23 23:58:58 by naarai           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap_utils.h"

void	cut_element(t_stack_info *stack_info, t_element *element)
{
	if (!stack_info || !element)
		return ;
	if (stack_info->stack_name != element->stack)
		return ;
	if (stack_info->size == 1)
	{
		stack_info->top = NULL;
		stack_info->last = NULL;
	}
	else
	{
		element->prev->next = element->next;
		element->next->prev = element->prev;
		if (element == stack_info->top)
			stack_info->top = element->next;
		if (element == stack_info->last)
			stack_info->last = element->prev;
	}
	element->prev = NULL;
	element->next = NULL;
	element->stack = non;
	stack_info->size -= 1;
}
