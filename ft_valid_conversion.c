/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_valid_conversion.c                              :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: baantoin <baantoin@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/24 09:27:02 by baantoin          #+#    #+#             */
/*   Updated: 2026/12/09 12:53:37 by baantoin         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ps_printf.h"

int	ft_valid_conversion(char format)
{
	const char	*conversion;
	int			i;

	conversion = "cspfdiuxX%";
	i = 0;
	while (conversion[i])
	{
		if (conversion[i] == format)
			return (1);
		i++;
	}
	return (0);
}
