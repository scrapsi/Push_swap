/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   utils.display.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: baantoin <baantoin@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/09 13:11:55 by baantoin          #+#    #+#             */
/*   Updated: 2026/12/09 19:51:39 by baantoin         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int	ps_display_disorder(long disorder)
{
	if (ps_putstr_fd("[bench] disorder:  ", 2) == -1
		|| ps_putnbr_fd(disorder / 100, 2) == -1
		|| ps_putchar_fd('.', 2) == -1)
		return (-1);
	if (disorder % 100 < 10 && ps_putchar_fd('0', 2) == -1)
		return (-1);
	if (ps_putnbr_fd(disorder % 100, 2) == -1
		|| ps_putstr_fd("%\n", 2) == -1)
		return (-1);
	return (0);
}

static char	*ps_strategy_name(int strategy, long disorder)
{
	if (strategy == 3)
		return ("Simple / O(n²)\n");
	if (strategy == 4)
		return ("Medium / O(n√n)\n");
	if (strategy == 5)
		return ("Complex / O(n log n)\n");
	if (disorder < 2000)
		return ("Adaptive / O(n²)\n");
	if (disorder < 5000)
		return ("Adaptive / O(n√n)\n");
	return ("Adaptive / O(n log n)\n");
}

int	ps_display_strategy(int strategy, long disorder)
{
	if (ps_putstr_fd("[bench] strategy:  ", 2) == -1
		|| ps_putstr_fd(ps_strategy_name(strategy, disorder), 2) == -1)
		return (-1);
	return (0);
}
