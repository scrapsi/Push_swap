/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   utils_print.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: baantoin <baantoin@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/08 17:06:42 by baantoin          #+#    #+#             */
/*   Updated: 2026/12/08 18:31:59 by baantoin         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"
#include <unistd.h>

void	ps_putchar_fd(char c, int fd)
{
	write(fd, &c, 1);
}

void	ps_putstr_fd(char *str, int fd)
{
	if (!str)
		return ;
	write(fd, str, ps_strlen(str));
}

void	ps_putnbr_fd(long n, int fd)
{
	if (n < 0)
	{
		ps_putchar_fd('-', fd);
		n = -n;
	}
	if (n > 9)
		ps_putnbr_fd(n / 10, fd);
	ps_putchar_fd(n % 10 + '0', fd);
}
