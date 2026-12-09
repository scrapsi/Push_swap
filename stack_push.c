/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   stack_push.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: baantoin <baantoin@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/08 15:07:05 by abeaudoi          #+#    #+#             */
/*   Updated: 2026/12/09 15:56:25 by baantoin         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ps_printf.h"
#include "push_swap.h"

void	pa(t_stack *stack_a, t_stack *stack_b)
{
	int	*new;
	int	i;

	if (!stack_b || !stack_a || stack_b->size == 0)
		return ;
	new = malloc(sizeof(int) * (stack_a->size + 1));
	if (!new)
		return ;
	i = 0;
	new[0] = stack_b->data[0];
	while (i++ <= stack_a->size)
		new[i] = stack_a->data[i - 1];
	i = 0;
	while (i++ < stack_b->size - 1)
		stack_b->data[i] = stack_b->data[i + 1];
	stack_a->size = stack_a->size + 1;
	stack_b->size = stack_b->size - 1;
	free(stack_a->data);
	stack_a->data = new;
	ps_printf("pa\n");
}

void	pb(t_stack *stack_a, t_stack *stack_b)
{
	int	*new;
	int	i;

	if (!stack_b || !stack_a || stack_a->size == 0)
		return ;
	new = malloc(sizeof(int) * (stack_b->size + 1));
	if (!new)
		return ;
	i = 0;
	new[0] = stack_a->data[0];
	while (i++ <= stack_b->size)
		new[i] = stack_b->data[i - 1];
	i = 0;
	while (i++ < stack_a->size - 1)
		stack_a->data[i] = stack_a->data[i + 1];
	stack_b->size = stack_b->size + 1;
	stack_a->size = stack_a->size - 1;
	free(stack_b->data);
	stack_b->data = new;
	ps_printf("pb\n");
}
