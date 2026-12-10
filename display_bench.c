/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   display_bench.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: baantoin <baantoin@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/10 16:31:13 by baantoin          #+#    #+#             */
/*   Updated: 2026/12/10 17:28:00 by baantoin         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	display_bench(t_count *count, char **av, int pos)
{
	display_disorder(get_disorder(av, pos));
	display_strategy(get_strategy(av));
	display_total(count);
	display_all_methods(count);
}
