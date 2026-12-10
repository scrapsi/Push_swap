/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   adaptative_sort.c                                  :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: baantoin <baantoin@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/10 18:16:40 by baantoin          #+#    #+#             */
/*   Updated: 2026/12/10 18:27:59 by baantoin         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int	adaptative_sort(int disorder)
{
	printf("\ndissorder : %d\n", disorder);
	if (disorder < 20)
		return (3);
	else if (disorder >= 20 && disorder < 50)
		return (4);
	else if (disorder >= 50)
		return (5);
	return (1);
}
