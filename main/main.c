/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: naarai <fishbeforreversedog367@gmail.co    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/15 03:05:00 by naarai            #+#    #+#             */
/*   Updated: 2026/01/15 03:05:00 by naarai           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static int	error(void)
{
	ft_printf("error");
	return (1);
}

int	main(int argc, char *argv[])
{
	if (argc < 2)
		return (error());
	if (push_swap(argv) == false)
		return (error());
	else
		return (0);
}
