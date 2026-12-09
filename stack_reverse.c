/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   stack_reverse.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: baantoin <baantoin@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/08 16:54:24 by abeaudoi          #+#    #+#             */
/*   Updated: 2026/12/09 18:01:26 by baantoin         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ps_printf.h"
#include "push_swap.h"

void	rra(t_stack *stack_a)
{
	int	first;
	int	size;
	int	i;

	if (!stack_a || stack_a->size < 2)
		return ;
	i = 1;
	size = stack_a->size;
	first = stack_a->data[size - 1];
	while (i < size)
	{
		stack_a->data[size - i] = stack_a->data[size - i - 1];
		i++;
	}
	stack_a->data[0] = first;
	ps_printf("rra\n");
}

void	rrb(t_stack *stack_b)
{
	int	first;
	int	size;
	int	i;

	i = 1;
	size = stack_b->size;
	first = stack_b->data[size - 1];
	while (i < size)
	{
		stack_b->data[size - i] = stack_b->data[size - i - 1];
		i++;
	}
	stack_b->data[0] = first;
	ps_printf("rrb\n");
}

void	rrr(t_stack *stack_a, t_stack *stack_b)
{
	rra(stack_a);
	rrb(stack_b);
	ps_printf("rrr\n");
}
