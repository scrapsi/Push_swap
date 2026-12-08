/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ps_check_stack_values.c                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: baantoin <baantoin@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/07 14:07:28 by baantoin          #+#    #+#             */
/*   Updated: 2026/12/08 08:50:31 by baantoin         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "utils.h"

int	ps_check_stack_values(int pos, char **av)
{
	int	i;
	int	j;

	i = pos;
	while (av[i])
	{
		if (!ps_is_number(av[i]))
			return (1);
		j = i + 1;
		while (av[j])
		{
			if (ps_atoi(av[i]) == ps_atoi(av[j]))
				return (1);
			j++;
		}
		i++;
	}
	return (0);
}
