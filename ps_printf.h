/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ps_printf.h                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: baantoin <baantoin@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/18 11:35:47 by baantoin          #+#    #+#             */
/*   Updated: 2026/12/09 12:55:36 by baantoin         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef PS_PRINTF_H
# define PS_PRINTF_H

# include <stdarg.h>
# include <unistd.h>

int	ps_printf(const char *str, ...);
int	ps_parse(va_list args, const char *str);
int	ps_conversion(va_list args, char format);
int	ps_valid_conversion(char format);
int	ps_putchar(char c);
int	ps_putstr(const char *str);
int	ps_putnbr_base_signed(long int n, const char *base);
int	ps_putnbr_base_unsigned(unsigned long int n, const char *base);
int	ps_putptr(void *ptr);
int	ps_strlen(const char *s);

#endif
