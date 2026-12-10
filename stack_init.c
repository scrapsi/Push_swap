/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   stack_init.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: baantoin <baantoin@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/08 12:03:43 by abeaudoi          #+#    #+#             */
/*   Updated: 2026/12/10 13:24:34 by baantoin         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

t_stack	*init_stack_a(int size, char **nums)
{
	t_stack	*stack_a;
	int		i;

	if (!nums || size <= 0)
		return (NULL);
	stack_a = malloc(sizeof(t_stack));
	if (!stack_a)
		return (NULL);
	stack_a->size = size;
	stack_a->data = malloc(sizeof(int) * size);
	if (!stack_a->data)
	{
		free(stack_a);
		return (NULL);
	}
	i = 0;
	while (i < size)
	{
		stack_a->data[i] = ps_atoi(nums[i]);
		i++;
	}
	return (stack_a);
}

t_stack	*init_stack_b(int size)
{
	t_stack	*stack_b;

	stack_b = malloc(sizeof(t_stack));
	if (!stack_b)
		return (NULL);
	stack_b->size = 0;
	stack_b->data = malloc(sizeof(int) * size);
	if (!stack_b->data)
	{
		free(stack_b);
		return (NULL);
	}
	return (stack_b);
}

void	ps_free_stack(t_stack *stack)
{
	if (!stack)
		return ;
	free(stack->data);
	free(stack);
}
