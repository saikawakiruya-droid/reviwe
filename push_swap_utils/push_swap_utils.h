/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap_utils.h                                  :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: naarai <fishbeforreversedog367@gmail.co    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/23 23:57:42 by naarai            #+#    #+#             */
/*   Updated: 2026/01/24 00:17:08 by naarai           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef PUSH_SWAP_UTILS_H
# define PUSH_SWAP_UTILS_H

#include "push_swap.h"
#include "rules.h"

void	start_stack(t_stack_info *stack_info, t_element *new_element);
void	free_stack(t_stack_info *stack);
void	add_element(t_stack_info *stack_info, t_element *new_element);
void	cut_element(t_stack_info *stack_info, t_element *element);

#endif