/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_parse.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: baantoin <baantoin@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/23 16:09:22 by baantoin          #+#    #+#             */
/*   Updated: 2026/12/09 11:21:38 by baantoin         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ps_printf.h"

static int	ft_handle_percent(va_list args, const char *str, int *i)
{
	int	tmp;

	if (str[*i + 1] == '\0')
		return (-1);
	if (ft_valid_conversion(str[*i + 1]))
	{
		tmp = ft_conversion(args, str[*i + 1]);
		(*i)++;
		return (tmp);
	}
	if (ft_putchar('%') == -1)
		return (-1);
	return (1);
}

int	ft_parse(va_list args, const char *str)
{
	int	i;
	int	len;
	int	tmp;

	i = 0;
	len = 0;
	while (str[i])
	{
		if (str[i] == '%')
			tmp = ft_handle_percent(args, str, &i);
		else
			tmp = ft_putchar(str[i]);
		if (tmp == -1)
			return (-1);
		len += tmp;
		i++;
	}
	return (len);
}
