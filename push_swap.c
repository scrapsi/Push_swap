/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: baantoin <baantoin@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/02 13:17:53 by baantoin          #+#    #+#             */
/*   Updated: 2026/12/08 16:01:41 by baantoin         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int	ps_validate_input(int ac, char **av)
{
	int	pos;

	if (ac == 1)
		return (0);
	pos = ps_parse_flags(av);
	if (pos == -1)
		return (1);
	if (!av[pos])
		return (0);
	return (ps_check_numbers(av + pos));
}

int	main(int ac, char **av)
{
	if (ps_validate_input(ac, av) == 1)
		return (ps_error());
	return (0);
}
