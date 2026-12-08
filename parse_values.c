/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   parse_values.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: baantoin <baantoin@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/07 14:07:28 by baantoin          #+#    #+#             */
/*   Updated: 2026/12/08 09:51:37 by baantoin         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "utils.h"

int	ps_is_number(char *str)
{
	int	i;

	i = 0;
	if (str[i] == '+' || str[i] == '-')
		i++;
	if (!str[i])
		return (0);
	while (str[i])
	{
		if (str[i] < '0' || str[i] > '9')
			return (0);
		i++;
	}
	return (1);
}

static int	ps_bad_value(char *s)
{
	if (!ps_is_number(s))
		return (1);
	if (ps_atoi(s) == 2147483648)
		return (1);
	return (0);
}

int	ps_check_stack_values(int pos, char **av)
{
	int	i;
	int	j;

	i = pos;
	while (av[i])
	{
		if (ps_bad_value(av[i]))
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
