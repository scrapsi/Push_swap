/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   stack_swap.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: baantoin <baantoin@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/08 09:05:16 by abeaudoi          #+#    #+#             */
/*   Updated: 2026/12/09 15:42:11 by baantoin         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ps_printf.h"
#include "push_swap.h"

void	sa(t_stack *stack_a)
{
	int	temp;

	temp = stack_a->data[0];
	stack_a->data[0] = stack_a->data[1];
	stack_a->data[1] = temp;
	ps_printf("sa\n");
}

void	sb(t_stack *stack_b)
{
	int	temp;

	temp = stack_b->data[0];
	stack_b->data[0] = stack_b->data[1];
	stack_b->data[1] = temp;
	ps_printf("sb\n");
}

void	ss(t_stack *stack_a, t_stack *stack_b)
{
	sa(stack_a);
	sb(stack_b);
	ps_printf("ss\n");
}
