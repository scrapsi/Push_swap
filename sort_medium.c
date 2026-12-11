/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   sort_medium.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: baantoin <baantoin@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/09 10:48:35 by baantoin          #+#    #+#             */
/*   Updated: 2026/12/11 15:33:14 by baantoin         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"
#include <stdio.h>

char	**get_packets(t_stack *stack_a, t_stack *stack_b, int size)
{
	char	**packets;
	int		packet_count;
	int		pos;
	int		i;
	int		j;

	(void)stack_b;
	pos = 0;
	i = 0;
	packet_count = calcul_sqrt(size);
	if (packet_count * packet_count < size)
		packet_count++;
	packets = malloc(sizeof(int *) * (packet_count + 1));
	if (!packets)
		return (NULL);
	while (i < size)
	{
		j = 0;
		packets[pos] = malloc(sizeof(int) * packet_count);
		if (!packets[pos])
			return (NULL);
		while (j < packet_count && i + j < size)
		{
			packets[pos][j] = stack_a->data[i + j];
			printf("%d ", stack_a->data[i + j]);
			j++;
		}
		pos++;
		printf("\n");
		i += packet_count;
	}
	packets[pos] = NULL;
	printf("\n");
	return (packets);
}
