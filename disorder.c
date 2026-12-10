/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   disorder.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: baantoin <baantoin@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/08 16:05:35 by baantoin          #+#    #+#             */
/*   Updated: 2026/12/10 17:06:55 by baantoin         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

long	calcul_disorder(int *values, int size)
{
	long	mistakes;
	long	total_pairs;
	int		i;
	int		j;

	if (size < 2)
		return (0);
	mistakes = 0;
	total_pairs = 0;
	i = 0;
	while (i < size)
	{
		j = i + 1;
		while (j < size)
		{
			if (values[i] > values[j])
				mistakes++;
			total_pairs++;
			j++;
		}
		i++;
	}
	return (mistakes * 10000 / total_pairs);
}

long	get_disorder(char **av, int pos)
{
	int		*values;
	int		size;
	long	disorder;

	values = malloc(sizeof(int) * pos);
	if (!values)
		return (0);
	size = -1;
	while (av[++size + pos])
		values[size] = ps_atoi(av[size + pos]);
	disorder = calcul_disorder(values, size);
	free(values);
	return (disorder);
}
