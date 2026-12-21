/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   sort_complex.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: baantoin <baantoin@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/09 10:48:37 by baantoin          #+#    #+#             */
/*   Updated: 2026/12/21 16:09:03 by baantoin         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"
#include <stdio.h>

static int	find_biggest(t_stack *stack_a)
{
	int	i;
	int	biggest;

	i = 0;
	biggest = stack_a->data[i];
	while (i < stack_a->size)
	{
		if (stack_a->data[i] > biggest)
			biggest = stack_a->data[i];
		i++;
	}
	return (biggest);
}

static int	bits_max(int biggest)
{
	int	i;

	i = 0;
	while ((biggest >> i) > 0)
		i++;
	return (i);
}

void	sort_complex(t_stack *stack_a, t_stack *stack_b, t_count *count,
		int size)
{
	int	bits_num;
	int	i;
	int	j;

	j = 0;
	i = 0;
	bits_num = bits_max(find_biggest(stack_a));
	while (i < bits_num)
	{
		j = 0;
		while (j < size)
		{
			if (((stack_a->data[0] >> i) & 1) == 0)
				pb(stack_a, stack_b, count);
			else
				ra(stack_a, count);
			j++;
		}
		while (stack_b->size > 0)
			pa(stack_a, stack_b, count);
		i++;
	}
}
