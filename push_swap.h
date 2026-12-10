/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap.h                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: baantoin <baantoin@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/07 13:14:09 by baantoin          #+#    #+#             */
/*   Updated: 2026/12/10 13:43:26 by baantoin         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef PUSH_SWAP_H
# define PUSH_SWAP_H

# include "ps_printf.h"
# include <stdio.h> // remove
# include <stdlib.h>

typedef struct s_stack
{
	int	*data;
	int	size;
}		t_stack;

typedef struct s_ops_count
{
	int	sa;
	int	sb;
	int	ss;
	int	pa;
	int	pb;
	int	ra;
	int	rb;
	int	rr;
	int	rra;
	int	rrb;
	int	rrr;
}		t_count;

int		ps_parse_flags(char **av);
int		ps_has_bench(char **av);
int		ps_get_strategy(char **av);
char	**ps_get_numbers(int pos, char **av);
int		ps_check_numbers(char **nums);
long	ps_disorder(int *values, int size);
long	ps_get_disorder(char **av);
int		ps_count_numbers(int pos, char **av);
int		ps_error(void);
void	ps_free_tab(char **tab);
char	**ps_split(char const *str, char c);
int		ps_count_words(const char *str, char c);
long	ps_atoi(const char *str);
int		ps_strcmp(const char *s1, const char *s2);
int		ps_isdigit(int c);
int		ps_putchar_fd(char c, int fd);
int		ps_putstr_fd(char *str, int fd);
int		ps_putnbr_fd(long n, int fd);
int		ps_display_disorder(long disorder);
int		ps_display_strategy(int strategy);

t_stack	*init_stack_a(int size, char **nums);
t_stack	*init_stack_b(int size);
void	ps_free_stack(t_stack *stack);
int		pa(t_stack *stack_a, t_stack *stack_b, t_count count);
int		pb(t_stack *stack_a, t_stack *stack_b, t_count *count);
int		rra(t_stack *stack_a, t_count *count);
int		rrb(t_stack *stack_b, t_count *count);
int		rrr(t_stack *stack_a, t_stack *stack_b, t_count *count);
int		ra(t_stack *stack_a, t_count *count);
int		rb(t_stack *stack_b, t_count *count);
int		rr(t_stack *stack_a, t_stack *stack_b, t_count *count);
int		sa(t_stack *stack_a, t_count *count);
int		sb(t_stack *stack_b, t_count *count);
int		ss(t_stack *stack_a, t_stack *stack_b, t_count *count);

int		sort_simple(t_stack *stack_a, t_stack *stack_b, int size);

#endif
