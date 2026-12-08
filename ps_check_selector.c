/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ps_check_selector.c                                :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: baantoin <baantoin@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/07 12:58:52 by baantoin          #+#    #+#             */
/*   Updated: 2026/12/08 09:29:46 by baantoin         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "utils.h"

int	ps_is_selector(char *argument)
{
	if (argument[0] == '-' && argument[1] == '-')
		return (1);
	return (0);
}

int	ps_check_selector(char *argument)
{
	char	*selection[4];
	int		i;

	selection[0] = "--adaptive";
	selection[1] = "--simple";
	selection[2] = "--medium";
	selection[3] = "--complex";
	i = 0;
	while (i < 4)
	{
		if (ps_strcmp(selection[i], argument) == 0)
		{
			if (i == 0)
				return (2);
			if (i == 1)
				return (3);
			if (i == 2)
				return (4);
			if (i == 3)
				return (5);
		}
		i++;
	}
	return (1);
}
