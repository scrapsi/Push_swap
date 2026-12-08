/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ps_parse_flags.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: baantoin <baantoin@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/08 09:17:55 by baantoin          #+#    #+#             */
/*   Updated: 2026/12/08 09:35:30 by baantoin         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "utils.h"

int	ps_parse_flags(char **av)
{
	int	i;
	int	bench;
	int	strat;

	i = 1;
	bench = 0;
	strat = 0;
	while (av[i] && ps_is_selector(av[i]))
	{
		if (ps_strcmp(av[i], "--bench") == 0)
		{
			if (bench)
				return (-1);
			bench = 1;
		}
		else
		{
			if (ps_check_selector(av[i]) == 1 || strat)
				return (-1);
			strat = 1;
		}
		i++;
	}
	return (i);
}

int	ps_has_bench(char **av)
{
	int	i;

	i = 1;
	while (av[i] && ps_is_selector(av[i]))
	{
		if (ps_strcmp(av[i], "--bench") == 0)
			return (1);
		i++;
	}
	return (0);
}

int	ps_get_strategy(char **av)
{
	int	i;
	int	sel;

	i = 1;
	while (av[i] && ps_is_selector(av[i]))
	{
		sel = ps_check_selector(av[i]);
		if (sel != 1)
			return (sel);
		i++;
	}
	return (2);
}
