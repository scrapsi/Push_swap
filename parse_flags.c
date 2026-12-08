/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   parse_flags.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: baantoin <baantoin@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/08 09:17:55 by baantoin          #+#    #+#             */
/*   Updated: 2026/12/08 16:01:05 by baantoin         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static int	ps_is_flag(char *argument)
{
	if (argument[0] == '-' && argument[1] == '-')
		return (1);
	return (0);
}

static int	ps_strategy_id(char *argument)
{
	char	*strategies[4];
	int		i;

	strategies[0] = "--adaptive";
	strategies[1] = "--simple";
	strategies[2] = "--medium";
	strategies[3] = "--complex";
	i = 0;
	while (i < 4)
	{
		if (ps_strcmp(strategies[i], argument) == 0)
			return (i + 2);
		i++;
	}
	return (1);
}

int	ps_parse_flags(char **av)
{
	int	pos;
	int	bench;
	int	strat;

	pos = 1;
	bench = 0;
	strat = 0;
	while (av[pos] && ps_is_flag(av[pos]))
	{
		if (ps_strcmp(av[pos], "--bench") == 0)
		{
			if (bench)
				return (-1);
			bench = 1;
		}
		else
		{
			if (ps_strategy_id(av[pos]) == 1 || strat)
				return (-1);
			strat = 1;
		}
		pos++;
	}
	return (pos);
}

int	ps_has_bench(char **av)
{
	int	i;

	i = 1;
	while (av[i] && ps_is_flag(av[i]))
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
	int	strategy;

	i = 1;
	while (av[i] && ps_is_flag(av[i]))
	{
		strategy = ps_strategy_id(av[i]);
		if (strategy != 1)
			return (strategy);
		i++;
	}
	return (2);
}
