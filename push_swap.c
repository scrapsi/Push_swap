/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: baantoin <baantoin@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/02 13:17:53 by baantoin          #+#    #+#             */
/*   Updated: 2026/12/07 15:44:14 by baantoin         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "utils.h"

int	ps_check_valid_arguments(int ac, char **argument)
{
	int	pos;

	pos = 1;
	if (ac == 1)
		return (ps_error());
	if (ac >= 2)
	{
		if (ps_is_selector(argument[1]))
		{
			if (ps_check_selector(argument[1]) == 1)
				return (ps_error());
			else
			{
				pos = 2;
				ps_check_stack_values(ac, pos, argument); // if valid selector
			}
		}
		else
			ps_check_stack_values(ac, pos, argument); // if non valid selector
	}
	return (0);
}

int	main(int ac, char **av)
{
	int	selector;

	selector = 0;
	if (ps_check_valid_arguments(ac, av) == 1)
		return (ps_error());
	return (0);
}
