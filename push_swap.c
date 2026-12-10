/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: baantoin <baantoin@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/02 13:17:53 by baantoin          #+#    #+#             */
/*   Updated: 2026/12/10 20:22:14 by baantoin         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static int	validate_input(int ac, char **av)
{
	int		pos;
	int		status;
	char	**nums;

	if (ac == 1)
		return (1);
	pos = parse_flags(av);
	if (pos == -1)
		return (1);
	if (!av[pos])
		return (1);
	nums = get_numbers(pos, av);
	if (!nums)
		return (1);
	status = check_numbers(nums);
	free_tab(nums);
	return (status);
}

int	push_swap(int ac, char **av)
{
	int		flag;
	long	disorder;
	t_stack	*stack_a;
	t_stack	*stack_b;
	t_count	count;

	if (validate_input(ac, av) == 1)
		return (error());
	ps_memset(&count, 0, sizeof(count));
	stack_a = init_stack_a(count_numbers(parse_flags(av), av),
			get_numbers(parse_flags(av), av));
	stack_b = init_stack_b(stack_a->size);
	disorder = calcul_disorder(stack_a->data, stack_a->size);
	flag = adaptative_sort(disorder / 100);
	if (flag == 3 || get_strategy(av) == 3)
		sort_simple(stack_a, stack_b, &count, stack_a->size);
	//else if (flag == 4 || get_strategy(av) == 4)
	//	sort_medium(stack_a, stack_b, &count, stack_a->size);
	//else if (flag == 5 || get_strategy(av) == 5)
	//	sort_complex(stack_a, stack_b, &count, stack_a->size);
	else if (flag == 1 || get_strategy(av) == 1)
		return (1);
	if (has_bench(av) == 0)
		display_bench(&count, av, disorder);
	return (0);
}

int	main(int ac, char **av)
{
	push_swap(ac, av);
	return (0);
}
