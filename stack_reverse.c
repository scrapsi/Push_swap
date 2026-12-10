/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   stack_reverse.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: baantoin <baantoin@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/08 16:54:24 by abeaudoi          #+#    #+#             */
/*   Updated: 2026/12/10 13:36:05 by baantoin         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ps_printf.h"
#include "push_swap.h"

static int	ps_reverse_rotate(t_stack *stack)
{
	int	last;
	int	i;

	if (!stack || stack->size < 2)
		return (1);
	last = stack->data[stack->size - 1];
	i = stack->size - 1;
	while (i > 0)
	{
		stack->data[i] = stack->data[i - 1];
		i--;
	}
	stack->data[0] = last;
	return (0);
}

int	rra(t_stack *stack_a, t_count *count)
{
	if (!count || ps_reverse_rotate(stack_a))
		return (1);
	count->rra++;
	ps_printf("rra\n");
	return (0);
}

int	rrb(t_stack *stack_b, t_count *count)
{
	if (!count || ps_reverse_rotate(stack_b))
		return (1);
	count->rrb++;
	ps_printf("rrb\n");
	return (0);
}

int	rrr(t_stack *stack_a, t_stack *stack_b, t_count *count)
{
	int	failed_a;
	int	failed_b;

	if (!count)
		return (1);
	failed_a = ps_reverse_rotate(stack_a);
	failed_b = ps_reverse_rotate(stack_b);
	if (failed_a && failed_b)
		return (1);
	count->rrr++;
	ps_printf("rrr\n");
	return (0);
}
