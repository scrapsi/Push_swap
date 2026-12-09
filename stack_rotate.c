/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   stack_rotate.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: baantoin <baantoin@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/08 15:14:02 by abeaudoi          #+#    #+#             */
/*   Updated: 2026/12/09 19:50:10 by baantoin         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ps_printf.h"
#include "push_swap.h"

static int	ps_rotate(t_stack *stack)
{
	int	first;
	int	i;

	if (!stack || stack->size < 2)
		return (0);
	first = stack->data[0];
	i = 0;
	while (i < stack->size - 1)
	{
		stack->data[i] = stack->data[i + 1];
		i++;
	}
	stack->data[stack->size - 1] = first;
	return (1);
}

int	ra(t_stack *stack_a)
{
	if (!ps_rotate(stack_a))
		return (0);
	if (ps_printf("ra\n") == -1)
		return (-1);
	return (0);
}

int	rb(t_stack *stack_b)
{
	if (!ps_rotate(stack_b))
		return (0);
	if (ps_printf("rb\n") == -1)
		return (-1);
	return (0);
}

int	rr(t_stack *stack_a, t_stack *stack_b)
{
	int	temp_a;
	int	temp_b;

	temp_a = ps_rotate(stack_a);
	temp_b = ps_rotate(stack_b);
	if (!temp_a && !temp_b)
		return (0);
	if (ps_printf("rr\n") == -1)
		return (-1);
	return (0);
}
