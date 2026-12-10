/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   sort_simple.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: baantoin <baantoin@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/09 10:48:32 by baantoin          #+#    #+#             */
/*   Updated: 2026/12/10 13:21:39 by baantoin         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static int	find_smalled(t_stack *stack_a)
{
	int	i;
	int	little;
	int	little_pos;

	i = 0;
	little = stack_a->data[i];
	while (i < stack_a->size)
	{
		if (stack_a->data[i] < little)
		{
			little = stack_a->data[i];
			little_pos = i;
		}
		i++;
	}
	return (little_pos);
}

int	sort_simple(t_stack *stack_a, t_stack *stack_b, int size)
{
	int	i;
	int	j;
	int	little_pos;

	i = 0;
	j = 0;
	while (j < size)
	{
		little_pos = find_smalled(stack_a);
		while (little_pos < stack_a->size)
		{
			rra(stack_a);
			little_pos++;
		}
		pb(stack_a, stack_b);
		j++;
	}
	return (0);
}
