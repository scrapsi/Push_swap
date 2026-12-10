/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   display_total.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: baantoin <baantoin@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/10 15:37:55 by baantoin          #+#    #+#             */
/*   Updated: 2026/12/10 15:48:09 by baantoin         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int	ps_display_total(t_count *count)
{
	int	total;

	total = count->sa + count->sb + count->ss + count->pa + count->pb
		+ count->ra + count->rb + count->rr + count->rra + count->rrb
		+ count->rrr;
	if (ps_putstr_fd("[bench] total_ops:   ", 2)
		|| ps_putnbr_fd(total, 2) == -1)
		return (-1);
	return (0);
}
