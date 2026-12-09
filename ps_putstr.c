/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ps_putstr.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: baantoin <baantoin@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/24 09:24:04 by baantoin          #+#    #+#             */
/*   Updated: 2026/12/09 10:33:49 by baantoin         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ps_printf.h"

int	ps_putstr(const char *str)
{
	int	len;

	len = 0;
	if (!str)
		return (ps_putstr("(null)"));
	while (str[len])
	{
		if (ps_putchar(str[len]) == -1)
			return (-1);
		len++;
	}
	return (len);
}
