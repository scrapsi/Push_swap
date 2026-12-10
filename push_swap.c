/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: baantoin <baantoin@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/02 13:17:53 by baantoin          #+#    #+#             */
/*   Updated: 2026/12/10 15:56:52 by baantoin         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ps_printf.h"
#include "push_swap.h"

static int	ps_validate_input(int ac, char **av)
{
	int		pos;
	int		status;
	char	**nums;

	if (ac == 1)
		return (1);
	pos = ps_parse_flags(av);
	if (pos == -1)
		return (1);
	if (!av[pos])
		return (1);
	nums = ps_get_numbers(pos, av);
	if (!nums)
		return (1);
	status = ps_check_numbers(nums);
	ps_free_tab(nums);
	return (status);
}

int	push_swap(int ac, char **av)
{
	char	**nums;
	int		pos;
	t_stack	*stack_a;
	t_stack	*stack_b;
	t_count	count;

	ps_memset(&count, 0, sizeof(count));
	if (ps_validate_input(ac, av) == 1)
		return (ps_error());
	pos = ps_parse_flags(av);
	nums = ps_get_numbers(pos, av);
	stack_a = init_stack_a(ps_count_numbers(pos, av), nums);
	stack_b = init_stack_b(ps_count_numbers(pos, av));
	sort_simple(stack_a, stack_b, &count, ps_count_numbers(pos, av));
	if (ps_has_bench(av) == 1)
	{
		ps_display_disorder(ps_get_disorder(av));
		ps_display_strategy(ps_get_strategy(av));
		ps_display_total(&count);
		ps_display_all_methods(&count);
	}
	return (0);
}

int	main(int ac, char **av)
{
	push_swap(ac, av);
	return (0);
}
