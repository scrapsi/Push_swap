/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   sort_simple.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: baantoin <baantoin@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/09 10:48:32 by baantoin          #+#    #+#             */
/*   Updated: 2026/12/09 19:31:02 by baantoin         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	bubble_sort(t_stack *stack_a, t_stack *stack_b, int size)
{
	int	i;
	int	j;
	int	test;

	i = 0;
	test = 0;
	while (i < stack_a->size)
	{
		j = 0;
		while (j < stack_a->size - 1)
		{
			if (stack_a->data[j] > stack_a->data[j + 1])
			{
				pb(stack_a, stack_b);
				while (test < stack_b->size)
				{
					printf("nb : %d\n", stack_b->data[test]);
					test++;
				}
				test = 0;
			}
			else
			{
				rra(stack_a);
				// while (test < stack_a->size)
				//{
				//	printf("%d\n", stack_a->data[test]);
				//	test++;
				//}
				// test = 0;
			}
			j++;
		}
		i++;
	}
	i = 0;
	while (i < size)
	{
		pa(stack_a, stack_b);
		i++;
	}
	i = 0;
	while (i < size)
	{
		printf("%d", stack_a->data[i]);
		i++;
	}
}
