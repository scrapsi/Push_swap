/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ps_check_stack_values.c                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: baantoin <baantoin@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/07 14:07:28 by baantoin          #+#    #+#             */
/*   Updated: 2026/12/07 15:40:20 by baantoin         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "utils.h"

int	ps_check_stack_values(int ac, int pos, char **arguments)
{
	int	i;
	int	j;
	int	occ;

	i = pos;
	j = i + 1;
	while (arguments[i])
	{
		j = i + 1;
		while (arguments[j])
		{
			if (ps_atoi(arguments[i]) == ps_atoi(arguments[j]))
			{
				printf("dup");
				return (ps_error());
			}
			j++;
		}
		i++;
	}
	printf("no dup");
	return (0);
}
