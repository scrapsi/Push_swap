/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   parse_validate.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: baantoin <baantoin@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/07 14:07:28 by baantoin          #+#    #+#             */
/*   Updated: 2026/12/08 16:01:34 by baantoin         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int	ps_is_number(char *str)
{
	int	i;

	i = 0;
	if (str[i] == '+' || str[i] == '-')
		i++;
	if (!str[i])
		return (0);
	while (str[i])
	{
		if (str[i] < '0' || str[i] > '9')
			return (0);
		i++;
	}
	return (1);
}

static int	ps_is_invalid(char *str)
{
	if (!ps_is_number(str))
		return (1);
	if (ps_atoi(str) == 2147483648)
		return (1);
	return (0);
}

int	ps_check_numbers(char **nums)
{
	int	i;
	int	j;

	i = 0;
	while (nums[i])
	{
		if (ps_is_invalid(nums[i]))
			return (1);
		j = i + 1;
		while (nums[j])
		{
			if (ps_atoi(nums[i]) == ps_atoi(nums[j]))
				return (1);
			j++;
		}
		i++;
	}
	return (0);
}
