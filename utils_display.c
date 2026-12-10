/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   utils_display.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: baantoin <baantoin@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/09 13:11:55 by baantoin          #+#    #+#             */
/*   Updated: 2026/12/10 15:07:08 by baantoin         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int	ps_display_disorder(long disorder)
{
	if (ps_putstr_fd("[bench] disorder:  ", 2) == -1 || ps_putnbr_fd(disorder
			/ 100, 2) == -1 || ps_putchar_fd('.', 2) == -1)
		return (-1);
	if (disorder % 100 < 10 && ps_putchar_fd('0', 2) == -1)
		return (-1);
	if (ps_putnbr_fd(disorder % 100, 2) == -1 || ps_putstr_fd("%\n", 2) == -1)
		return (-1);
	return (0);
}

int	ps_display_strategy(int strategy)
{
	if (ps_putstr_fd("[bench] strategy:  ", 2) == -1)
		return (-1);
	if (strategy == 3)
	{
		if (ps_putstr_fd("Simple / O(n²)\n", 2) == -1)
			return (-1);
		return (0);
	}
	if (strategy == 4)
	{
		if (ps_putstr_fd("Medium / O(n√n)\n", 2) == -1)
			return (-1);
		return (0);
	}
	if (strategy == 5)
	{
		if (ps_putstr_fd("Complex / O(n log n)\n", 2) == -1)
			return (-1);
		return (0);
	}
	if (ps_putstr_fd("Adaptive\n", 2) == -1)
		return (-1);
	return (0);
}
