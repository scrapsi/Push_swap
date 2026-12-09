/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   sort_simple.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: baantoin <baantoin@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/09 10:48:32 by baantoin          #+#    #+#             */
/*   Updated: 2026/12/09 15:56:50 by baantoin         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	bubble_sort(t_stack *stack_a, t_stack *stack_b, int size)
{
	int	i;

	i = 0;
	while (i < stack_a->size - 1)
	{
		if (stack_a->data[i] > stack_a->data[i + 1])
			pb(stack_a, stack_b);
		else
			rra(stack_a);
		i++;
	}
	i = 0;
	while (i < size - 1)
	{
		pa(stack_a, stack_b);
		i++;
	}
}
