/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   parse_numbers.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: baantoin <baantoin@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/08 16:07:14 by baantoin          #+#    #+#             */
/*   Updated: 2026/12/09 09:48:56 by baantoin         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static int	ps_count_numbers(int pos, char **av)
{
	int	total;
	int	words;

	total = 0;
	while (av[pos])
	{
		words = ps_count_words(av[pos], ' ');
		if (words == 0)
			return (-1);
		total += words;
		pos++;
	}
	return (total);
}

static int	ps_add_words(char **nums, int *count, char *arg)
{
	char	**words;
	int		i;

	words = ps_split(arg, ' ');
	if (!words)
		return (0);
	i = 0;
	while (words[i])
	{
		nums[*count] = words[i];
		(*count)++;
		nums[*count] = NULL;
		i++;
	}
	free(words);
	return (1);
}

char	**ps_get_numbers(int pos, char **av)
{
	char	**nums;
	int		total;
	int		count;

	total = ps_count_numbers(pos, av);
	if (total <= 0)
		return (NULL);
	nums = malloc(sizeof(char *) * (total + 1));
	if (!nums)
		return (NULL);
	nums[0] = NULL;
	count = 0;
	while (av[pos])
	{
		if (!ps_add_words(nums, &count, av[pos]))
		{
			ps_free_tab(nums);
			return (NULL);
		}
		pos++;
	}
	return (nums);
}

int	ps_get_disorder(char **av)
{
	char	**nums;
	float	disorder;
	int		pos;
	int		size;

	disorder = 0;
	pos = ps_parse_flags(av);
	nums = ps_get_numbers(pos, av);
	size = ps_count_numbers(pos, nums) + 1;
	disorder = ps_disorder(nums, size);
	printf("disorder : {%f}\n", disorder);
	return (disorder);
}
