/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   display_method.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: baantoin <baantoin@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/10 14:30:07 by baantoin          #+#    #+#             */
/*   Updated: 2026/12/10 15:52:54 by baantoin         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int	ps_display_push_method(t_count *count)
{
	if (!count)
		return (-1);
	if (ps_putstr_fd("   pa:   ", 2) == -1
		|| ps_putnbr_fd(count->pa, 2) == -1
		|| ps_putstr_fd("   pb:   ", 2) == -1
		|| ps_putnbr_fd(count->pb, 2) == -1)
		return (-1);
	return (0);
}

int	ps_display_reverse_method(t_count *count)
{
	if (!count)
		return (-1);
	if (ps_putstr_fd("   rra:   ", 2) == -1
		|| ps_putnbr_fd(count->rra, 2) == -1
		|| ps_putstr_fd("   rrb:   ", 2) == -1
		|| ps_putnbr_fd(count->rrb, 2) == -1
		|| ps_putstr_fd("   rrr:   ", 2) == -1
		|| ps_putnbr_fd(count->rrr, 2) == -1)
		return (-1);
	return (0);
}

int	ps_display_rotate_method(t_count *count)
{
	if (!count)
		return (-1);
	if (ps_putstr_fd("[bench] ra:   ", 2) == -1
		|| ps_putnbr_fd(count->ra, 2) == -1
		|| ps_putstr_fd("   rb:   ", 2) == -1
		|| ps_putnbr_fd(count->rb, 2) == -1
		|| ps_putstr_fd("   rr:   ", 2) == -1
		|| ps_putnbr_fd(count->rr, 2) == -1
		|| ps_display_reverse_method(count) == -1
		|| ps_putstr_fd("\n", 2) == -1)
		return (-1);
	return (0);
}

int	ps_display_swap_method(t_count *count)
{
	if (!count)
		return (-1);
	if (ps_putstr_fd("\n[bench] sa:   ", 2) == -1
		|| ps_putnbr_fd(count->sa, 2) == -1
		|| ps_putstr_fd("   sb:   ", 2) == -1
		|| ps_putnbr_fd(count->sb, 2) == -1
		|| ps_putstr_fd("   ss:   ", 2) == -1
		|| ps_putnbr_fd(count->ss, 2) == -1
		|| ps_display_push_method(count) == -1
		|| ps_putstr_fd("\n", 2) == -1)
		return (-1);
	return (0);
}

int	ps_display_all_methods(t_count *count)
{
	if (!count)
		return (-1);
	if (ps_display_swap_method(count) == -1
		|| ps_display_rotate_method(count) == -1)
		return (-1);
	return (0);
}
