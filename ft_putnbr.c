/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_putnbr.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: baantoin <baantoin@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/24 09:23:54 by baantoin          #+#    #+#             */
/*   Updated: 2026/12/09 12:46:39 by baantoin         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ps_printf.h"

int	ft_putnbr_base_signed(long n, const char *base)
{
	unsigned long	abs_n;
	int				len;
	int				tmp;

	len = 0;
	abs_n = (unsigned long)n;
	if (n < 0)
	{
		if (ft_putchar('-') != 1)
			return (-1);
		len = 1;
		abs_n = -abs_n;
	}
	tmp = ft_putnbr_base_unsigned(abs_n, base);
	if (tmp == -1)
		return (-1);
	return (len + tmp);
}

int	ft_putnbr_base_unsigned(unsigned long n, const char *base)
{
	unsigned long	base_len;
	int				len;
	int				tmp;

	base_len = (unsigned long)ft_strlen(base);
	len = 0;
	if (n >= base_len)
	{
		tmp = ft_putnbr_base_unsigned(n / base_len, base);
		if (tmp == -1)
			return (-1);
		len += tmp;
	}
	if (ft_putchar(base[n % base_len]) == -1)
		return (-1);
	return (len + 1);
}
