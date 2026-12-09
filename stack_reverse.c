/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   stack_reverse.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: baantoin <baantoin@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/08 16:54:24 by abeaudoi          #+#    #+#             */
/*   Updated: 2026/12/09 11:16:06 by baantoin         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ps_printf.h"
#include "push_swap.h"

void	rra(t_stack_a *num)
{
	int	first;
	int	size;
	int	i;

	i = 1;
	size = num->size;
	first = num->data[size - 1];
	while (i < size)
	{
		num->data[size - i] = num->data[size - i - 1];
		i++;
	}
	num->data[0] = first;
	ps_printf("rra\n");
}

void	rrb(t_stack_b *num)
{
	int	first;
	int	size;
	int	i;

	i = 1;
	size = num->size;
	first = num->data[size - 1];
	while (i < size)
	{
		num->data[size - i] = num->data[size - i - 1];
		i++;
	}
	num->data[0] = first;
	ps_printf("rrb\n");
}

void	rrr(t_stack_a *num_a, t_stack_b *num_b)
{
	rra(num_a);
	rrb(num_b);
	ps_printf("rrr\n");
}
