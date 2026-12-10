/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   display_total.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: baantoin <baantoin@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/10 15:37:55 by baantoin          #+#    #+#             */
/*   Updated: 2026/12/10 20:22:07 by baantoin         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int	display_total(t_count *count)
{
	long	total;

	if (!count)
		return (-1);
	total = count->sa + count->sb + count->ss + count->pa + count->pb
		+ count->ra + count->rb + count->rr + count->rra + count->rrb
		+ count->rrr;
	if (ps_putstr_fd("[bench] total_ops:   ", 2) == -1
		|| ps_putnbr_fd(total, 2) == -1
		|| ps_putstr_fd("\n", 2) == -1)
		return (-1);
	return (0);
}
