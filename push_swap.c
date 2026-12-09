/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: baantoin <baantoin@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/02 13:17:53 by baantoin          #+#    #+#             */
/*   Updated: 2026/12/09 09:49:02 by baantoin         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static int	ps_validate_input(int ac, char **av)
{
	int		pos;
	int		status;
	char	**nums;

	if (ac == 1)
		return (0);
	pos = ps_parse_flags(av);
	if (pos == -1)
		return (1);
	if (!av[pos])
		return (0);
	nums = ps_get_numbers(pos, av);
	if (!nums)
		return (1);
	status = ps_check_numbers(nums);
	ps_free_tab(nums);
	return (status);
}

int	main(int ac, char **av)
{
	int	disorder;

	if (ps_validate_input(ac, av) == 1)
		return (ps_error());
	disorder = ps_get_disorder(av);
	return (0);
}
