/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_conversion.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: baantoin <baantoin@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/23 16:09:13 by baantoin          #+#    #+#             */
/*   Updated: 2026/12/09 12:56:01 by baantoin         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ps_printf.h"

int	ft_conversion(va_list args, char format)
{
	if (format == 'c')
		return (ft_putchar((char)va_arg(args, int)));
	if (format == 's')
		return (ft_putstr(va_arg(args, char *)));
	if (format == 'p')
		return (ft_putptr(va_arg(args, void *)));
	if (format == 'd' || format == 'i')
		return (ft_putnbr_base_signed(va_arg(args, int), "0123456789"));
	if (format == 'u')
		return (ft_putnbr_base_unsigned(va_arg(args, unsigned int),
				"0123456789"));
	if (format == 'x')
		return (ft_putnbr_base_unsigned(va_arg(args, unsigned int),
				"0123456789abcdef"));
	if (format == 'X')
		return (ft_putnbr_base_unsigned(va_arg(args, unsigned int),
				"0123456789ABCDEF"));
	if (format == '%')
		return (ft_putchar('%'));
	return (0);
}
