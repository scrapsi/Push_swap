/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   stack_init.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: baantoin <baantoin@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/08 12:03:43 by abeaudoi          #+#    #+#             */
/*   Updated: 2026/12/09 13:29:25 by baantoin         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

t_stack_a	*init_stack(int ac, char **av)
{
	t_stack_a	*num;
	int			i;

	num = malloc(sizeof(t_stack_a));
	if (!num)
		return (NULL);
	num->size = ac - 1;
	num->data = malloc(sizeof(int) * num->size);
	if (!num->data)
	{
		free(num);
		return (NULL);
	}
	i = 1;
	while (i < ac)
	{
		num->data[i - 1] = ps_atoi(av[i]);
		i++;
	}
	return (num);
}
