/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   stack_rotate.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: baantoin <baantoin@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/08 15:14:02 by abeaudoi          #+#    #+#             */
/*   Updated: 2026/12/09 11:16:08 by baantoin         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ps_printf.h"
#include "push_swap.h"

void	ra(t_stack_a *num)
{
	int	last;
	int	size;
	int	i;

	i = 0;
	size = num->size;
	last = num->data[0];
	while (i < size - 1)
	{
		num->data[i] = num->data[i + 1];
		i++;
	}
	num->data[size - 1] = last;
	ps_printf("ra\n");
}

void	rb(t_stack_b *num)
{
	int	last;
	int	size;
	int	i;

	i = 0;
	size = num->size;
	last = num->data[0];
	while (i < size - 1)
	{
		num->data[i] = num->data[i + 1];
		i++;
	}
	num->data[size - 1] = last;
	ps_printf("rb\n");
}

void	rr(t_stack_a *num_a, t_stack_b *num_b)
{
	ra(num_a);
	rb(num_b);
	ps_printf("rr\n");
}
