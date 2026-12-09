/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   stack_rotate.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: baantoin <baantoin@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/08 15:14:02 by abeaudoi          #+#    #+#             */
/*   Updated: 2026/12/09 15:41:40 by baantoin         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ps_printf.h"
#include "push_swap.h"

void	ra(t_stack *stack_a)
{
	int	last;
	int	size;
	int	i;

	i = 0;
	size = stack_a->size;
	last = stack_a->data[0];
	while (i < size - 1)
	{
		stack_a->data[i] = stack_a->data[i + 1];
		i++;
	}
	stack_a->data[size - 1] = last;
	ps_printf("ra\n");
}

void	rb(t_stack *stack_b)
{
	int	last;
	int	size;
	int	i;

	i = 0;
	size = stack_b->size;
	last = stack_b->data[0];
	while (i < size - 1)
	{
		stack_b->data[i] = stack_b->data[i + 1];
		i++;
	}
	stack_b->data[size - 1] = last;
	ps_printf("rb\n");
}

void	rr(t_stack *stack_a, t_stack *stack_b)
{
	ra(stack_a);
	rb(stack_b);
	ps_printf("rr\n");
}
