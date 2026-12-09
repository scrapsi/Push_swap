/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   utils.display.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: baantoin <baantoin@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/09 13:11:55 by baantoin          #+#    #+#             */
/*   Updated: 2026/12/09 13:23:53 by baantoin         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ps_printf.h"

void	ps_display_disorder(float disorder)
{
	int	calcul;

	calcul = ((disorder * 100) * 100);
	ps_printf("[bench] disorder:   ");
	ps_printf("%d.", calcul / 100);
	ps_printf("%d%%\n", calcul % 100);
}

void	ps_display_strategy(int strategy)
{
	if (strategy == 2)
		ps_printf("[bench] strategy:   Adaptive / O(n)");
	if (strategy == 3)
		ps_printf("[bench] strategy:   Simple / O(n)");
	if (strategy == 4)
		ps_printf("[bench] strategy:   Medium / O(n√n)");
	if (strategy == 5)
		ps_printf("[bench] strategy:   Complex / O(nlogn)");
}
