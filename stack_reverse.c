/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   stack_reverse.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: abeaudoi <abeaudoi@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/08 16:54:24 by abeaudoi          #+#    #+#             */
/*   Updated: 2026/12/09 18:01:26 by baantoin         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ps_printf.h"
#include "push_swap.h"

static int	ps_reverse_rotate(t_stack *stack)
{
	int	last;
	int	i;

	if (!stack || stack->size < 2)
		return (0);
	last = stack->data[stack->size - 1];
	i = stack->size - 1;
	while (i > 0)
	{
		stack->data[i] = stack->data[i - 1];
		i--;
	}
	stack->data[0] = last;
	return (1);
}

int	rra(t_stack *stack_a)
{
	if (!ps_reverse_rotate(stack_a))
		return (0);
	if (ps_printf("rra\n") == -1)
		return (-1);
	return (0);
}

int	rrb(t_stack *stack_b)
{
	if (!ps_reverse_rotate(stack_b))
		return (0);
	if (ps_printf("rrb\n") == -1)
		return (-1);
	return (0);
}

int	rrr(t_stack *stack_a, t_stack *stack_b)
{
	int	moved_a;
	int	moved_b;

	moved_a = ps_reverse_rotate(stack_a);
	moved_b = ps_reverse_rotate(stack_b);
	if (!moved_a && !moved_b)
		return (0);
	if (ps_printf("rrr\n") == -1)
		return (-1);
	return (0);
}
