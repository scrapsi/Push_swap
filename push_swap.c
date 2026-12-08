/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: baantoin <baantoin@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/02 13:17:53 by baantoin          #+#    #+#             */
/*   Updated: 2026/12/08 08:53:11 by baantoin         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "utils.h"

int	ps_check_valid_arguments(int ac, char **av)
{
	int	pos;

	if (ac == 1)
		return (0);
	pos = 1;
	if (ps_is_selector(av[1]))
	{
		if (ps_check_selector(av[1]) == 1)
			return (1);
		pos = 2;
	}
	return (ps_check_stack_values(pos, av));
}

int	main(int ac, char **av)
{
	if (ps_check_valid_arguments(ac, av) == 1)
		return (ps_error());
	return (0);
}
