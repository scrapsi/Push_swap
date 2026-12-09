/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   stack_swap.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: abeaudoi <abeaudoi@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/08 09:05:16 by abeaudoi          #+#    #+#             */
/*   Updated: 2026/12/09 19:29:22 by baantoin         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ps_printf.h"
#include "push_swap.h"

static int	ps_swap(t_stack *stack)
{
	int	temp;

	if (!stack || stack->size < 2)
		return (0);
	temp = stack->data[0];
	stack->data[0] = stack->data[1];
	stack->data[1] = temp;
	return (1);
}

int	sa(t_stack *stack_a)
{
	if (!ps_swap(stack_a))
		return (0);
	if (ps_printf("sa\n") == -1)
		return (-1);
	return (0);
}

int	sb(t_stack *stack_b)
{
	if (!ps_swap(stack_b))
		return (0);
	if (ps_printf("sb\n") == -1)
		return (-1);
	return (0);
}

int	ss(t_stack *stack_a, t_stack *stack_b)
{
	int	temp_a;
	int	temp_b;

	temp_a = ps_swap(stack_a);
	temp_b = ps_swap(stack_b);
	if (!temp_a && !temp_b)
		return (0);
	if (ps_printf("ss\n") == -1)
		return (-1);
	return (0);
}
