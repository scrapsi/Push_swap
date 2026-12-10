/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   stack_swap.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: baantoin <baantoin@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/08 09:05:16 by abeaudoi          #+#    #+#             */
/*   Updated: 2026/12/10 10:05:47 by baantoin         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ps_printf.h"
#include "push_swap.h"

static int	ps_swap(t_stack *stack)
{
	int	temp;

	if (!stack || stack->size < 2)
		return (1);
	temp = stack->data[0];
	stack->data[0] = stack->data[1];
	stack->data[1] = temp;
	return (0);
}

int	sa(t_stack *stack_a)
{
	if (!ps_swap(stack_a))
		return (1);
	ps_printf("sa\n");
	return (0);
}

int	sb(t_stack *stack_b)
{
	if (!ps_swap(stack_b))
		return (1);
	ps_printf("sb\n");
	return (0);
}

int	ss(t_stack *stack_a, t_stack *stack_b)
{
	int	temp_a;
	int	temp_b;

	temp_a = ps_swap(stack_a);
	temp_b = ps_swap(stack_b);
	if (!temp_a && !temp_b)
		return (1);
	ps_printf("ss\n");
	return (0);
}
