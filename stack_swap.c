/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   stack_swap.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: baantoin <baantoin@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/08 09:05:16 by abeaudoi          #+#    #+#             */
/*   Updated: 2026/12/09 11:16:11 by baantoin         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ps_printf.h"
#include "push_swap.h"

void	sa(t_stack_a *num)
{
	int	temp;

	temp = num->data[0];
	num->data[0] = num->data[1];
	num->data[1] = temp;
	ps_printf("sa\n");
}

void	sb(t_stack_b *num)
{
	int	temp;

	temp = num->data[0];
	num->data[0] = num->data[1];
	num->data[1] = temp;
	ps_printf("sb\n");
}

void	ss(t_stack_a *num_a, t_stack_b *num_b)
{
	sa(num_a);
	sb(num_b);
	ps_printf("ss\n");
}
