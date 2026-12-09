/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   disorder.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: baantoin <baantoin@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/08 16:05:35 by baantoin          #+#    #+#             */
/*   Updated: 2026/12/09 09:43:27 by baantoin         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

float	ps_disorder(char **nums, int size)
{
	float	mistakes;
	float	total_pairs;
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
			if (atoi(nums[i]) > atoi(nums[j]))
				mistakes++;
			total_pairs++;
			j++;
		}
		i++;
	}
	printf("mistakes : %f\n", mistakes);
	printf("total_pairs : %f\n", total_pairs);
	return (mistakes / total_pairs);
}
