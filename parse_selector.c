/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   parse_selector.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: baantoin <baantoin@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/08 09:51:18 by baantoin          #+#    #+#             */
/*   Updated: 2026/12/08 09:51:24 by baantoin         ###   ########.fr       */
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
			return (i + 2);
		i++;
	}
	return (1);
}
