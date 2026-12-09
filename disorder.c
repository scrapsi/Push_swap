/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   disorder.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: baantoin <baantoin@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/08 16:05:35 by baantoin          #+#    #+#             */
/*   Updated: 2026/12/09 19:36:54 by baantoin         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

long	ps_disorder(int *values, int size)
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

long	ps_get_disorder(char **av)
{
	char	**nums;
	int		*values;
	int		size;
	long	disorder;

	nums = ps_get_numbers(ps_parse_flags(av), av);
	if (!nums)
		return (0);
	size = 0;
	while (nums[size])
		size++;
	values = malloc(sizeof(int) * size);
	if (!values)
	{
		ps_free_tab(nums);
		return (0);
	}
	size = -1;
	while (nums[++size])
		values[size] = ps_atoi(nums[size]);
	disorder = ps_disorder(values, size);
	free(values);
	ps_free_tab(nums);
	return (disorder);
}
