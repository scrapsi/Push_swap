/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   utils_program.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: baantoin <baantoin@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/07 13:23:54 by baantoin          #+#    #+#             */
/*   Updated: 2026/12/09 13:15:00 by baantoin         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ps_printf.h"
#include "push_swap.h"

int	ps_error(void)
{
	ps_printf("Error\n");
	return (1);
}

void	ps_free_tab(char **tab)
{
	int	i;

	i = 0;
	while (tab[i])
	{
		free(tab[i]);
		i++;
	}
	free(tab);
}
