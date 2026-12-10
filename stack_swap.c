/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   stack_swap.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: baantoin <baantoin@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/08 09:05:16 by abeaudoi          #+#    #+#             */
/*   Updated: 2026/12/10 13:43:29 by baantoin         ###   ########.fr       */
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

int	sa(t_stack *stack_a, t_count *count)
{
	if (!count || ps_swap(stack_a))
		return (1);
	count->sa++;
	ps_printf("sa\n");
	return (0);
}

int	sb(t_stack *stack_b, t_count *count)
{
	if (!count || ps_swap(stack_b))
		return (1);
	count->sb++;
	ps_printf("sb\n");
	return (0);
}

int	ss(t_stack *stack_a, t_stack *stack_b, t_count *count)
{
	int	failed_a;
	int	failed_b;

	if (!count)
		return (1);
	failed_a = ps_swap(stack_a);
	failed_b = ps_swap(stack_b);
	if (failed_a && failed_b)
		return (1);
	count->ss++;
	ps_printf("ss\n");
	return (0);
}
