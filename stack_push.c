/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   stack_push.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: baantoin <baantoin@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/08 15:07:05 by abeaudoi          #+#    #+#             */
/*   Updated: 2026/12/10 13:36:24 by baantoin         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ps_printf.h"
#include "push_swap.h"

static void	ps_push(t_stack *dst, t_stack *src)
{
	int	i;

	i = dst->size;
	while (i > 0)
	{
		dst->data[i] = dst->data[i - 1];
		i--;
	}
	dst->data[0] = src->data[0];
	dst->size++;
	i = 0;
	while (i < src->size - 1)
	{
		src->data[i] = src->data[i + 1];
		i++;
	}
	src->size--;
}

int	pa(t_stack *stack_a, t_stack *stack_b, t_count *count)
{
	if (!stack_a || !stack_b || !count || stack_b->size == 0)
		return (1);
	ps_push(stack_a, stack_b);
	count->pa++;
	ps_printf("pa\n");
	return (0);
}

int	pb(t_stack *stack_a, t_stack *stack_b, t_count *count)
{
	if (!stack_a || !stack_b || !count || stack_a->size == 0)
		return (1);
	ps_push(stack_b, stack_a);
	count->pb++;
	ps_printf("pb\n");
	return (0);
}
