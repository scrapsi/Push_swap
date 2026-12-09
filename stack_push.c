/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   stack_push.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: baantoin <baantoin@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/08 15:07:05 by abeaudoi          #+#    #+#             */
/*   Updated: 2026/12/09 11:15:58 by baantoin         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ps_printf.h"
#include "push_swap.h"

void	pa(t_stack_a *num_a, t_stack_b *num_b)
{
	int	*new;
	int	i;

	if (!num_b || !num_a || num_b->size == 0)
		return ;
	new = malloc(sizeof(int) * (num_a->size + 1));
	if (!new)
		return ;
	i = 1;
	new[0] = num_b->data[0];
	while (i++ <= num_a->size)
		new[i] = num_a->data[i - 1];
	i = 0;
	while (i++ < num_b->size - 1)
		num_b->data[i] = num_b->data[i + 1];
	num_a->size = num_a->size + 1;
	num_b->size = num_b->size - 1;
	free(num_a->data);
	num_a->data = new;
	ps_printf("pa\n");
}

void	pb(t_stack_a *num_a, t_stack_b *num_b)
{
	int	*new;
	int	i;

	if (!num_b || !num_a || num_a->size == 0)
		return ;
	new = malloc(sizeof(int) * (num_b->size + 1));
	if (!new)
		return ;
	i = 1;
	new[0] = num_a->data[0];
	while (i++ <= num_b->size)
		new[i] = num_b->data[i - 1];
	i = 0;
	while (i++ < num_a->size - 1)
		num_a->data[i] = num_a->data[i + 1];
	num_b->size = num_b->size + 1;
	num_a->size = num_a->size - 1;
	free(num_b->data);
	num_b->data = new;
	ps_printf("pb\n");
}
