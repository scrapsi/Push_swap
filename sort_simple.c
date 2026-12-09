/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   sort_simple.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: baantoin <baantoin@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/09 10:48:32 by baantoin          #+#    #+#             */
/*   Updated: 2026/12/09 19:50:52 by baantoin         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int	bubble_sort(t_stack *stack_a, t_stack *stack_b, int size)
{
	int	i;
	int	j;
	int	status;

	i = 0;
	while (i < stack_a->size)
	{
		j = 0;
		while (j < stack_a->size - 1)
		{
			if (stack_a->data[j] > stack_a->data[j + 1])
				status = pb(stack_a, stack_b);
			else
				status = rra(stack_a);
			if (status == -1)
				return (-1);
			j++;
		}
		i++;
	}
	(void)size;
	return (0);
}
