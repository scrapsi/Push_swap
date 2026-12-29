#include "push_swap.h"

static int	find_biggest_pos(t_stack *stack_a)
{
	int	i;
	int	biggest;
	int	biggest_pos;

	i = 0;
	biggest = stack_a->data[i];
	biggest_pos = 0;
	while (i < stack_a->size)
	{
		if (stack_a->data[i] > biggest)
		{
			biggest = stack_a->data[i];
			biggest_pos = i;
		}
		i++;
	}
	return (biggest_pos);
}

static void	bring_to_top(t_stack *stack_a, t_count *count, int pos)
{
	if (pos == 1)
		sa(stack_a, count);
	else if (pos <= stack_a->size / 2)
	{
		while (pos-- > 0)
			ra(stack_a, count);
	}
	else
	{
		while (pos++ < stack_a->size)
			rra(stack_a, count);
	}
}

void	push_biggest_first(t_stack *stack_a, t_stack *stack_b, t_count *count)
{
	int	size;
	int	j;

	size = stack_a->size;
	j = 0;
	while (j < size)
	{
		bring_to_top(stack_a, count, find_biggest_pos(stack_a));
		pb(stack_a, stack_b, count);
		j++;
	}
}

