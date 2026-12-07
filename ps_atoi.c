/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ps_atoi.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: baantoin <baantoin@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/04 14:23:37 by baantoin          #+#    #+#             */
/*   Updated: 2026/12/07 15:42:17 by baantoin         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "utils.h"

static int	ps_isspace3(char c)
{
	if ((c >= 9 && c <= 13) || (c == ' '))
		return (1);
	return (0);
}

static int	ps_check_ull(unsigned long long nb, int digit, int sign)
{
	unsigned long long	limit;

	limit = 9223372036854775807ULL;
	if (sign == -1)
		limit = 9223372036854775808ULL;
	if (nb > (limit - digit) / 10)
		return (-1);
	return (0);
}

int	ps_atoi(const char *nptr)
{
	int					i;
	int					sign;
	unsigned long long	result;

	i = 0;
	sign = 1;
	result = 0;
	while (ft_isspace3(nptr[i]))
		i++;
	if (nptr[i] == '-')
		sign = -1;
	if (nptr[i] == '-' || nptr[i] == '+')
		i++;
	while (nptr[i] >= '0' && nptr[i] <= '9')
	{
		if (ft_check_ull(result, nptr[i] - '0', sign) == -1)
		{
			if (sign == 1)
				return (-1);
			return (0);
		}
		result = result * 10 + (nptr[i] - '0');
		i++;
	}
	return ((int)(result * sign));
}
