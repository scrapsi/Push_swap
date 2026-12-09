/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ps_conversion.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: baantoin <baantoin@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/23 16:09:13 by baantoin          #+#    #+#             */
/*   Updated: 2026/12/09 12:56:01 by baantoin         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ps_printf.h"

int	ps_conversion(va_list args, char format)
{
	if (format == 'c')
		return (ps_putchar((char)va_arg(args, int)));
	if (format == 's')
		return (ps_putstr(va_arg(args, char *)));
	if (format == 'p')
		return (ps_putptr(va_arg(args, void *)));
	if (format == 'd' || format == 'i')
		return (ps_putnbr_base_signed(va_arg(args, int), "0123456789"));
	if (format == 'u')
		return (ps_putnbr_base_unsigned(va_arg(args, unsigned int),
				"0123456789"));
	if (format == 'x')
		return (ps_putnbr_base_unsigned(va_arg(args, unsigned int),
				"0123456789abcdef"));
	if (format == 'X')
		return (ps_putnbr_base_unsigned(va_arg(args, unsigned int),
				"0123456789ABCDEF"));
	if (format == '%')
		return (ps_putchar('%'));
	return (0);
}
