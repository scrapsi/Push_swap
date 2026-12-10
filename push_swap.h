/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap.h                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: baantoin <baantoin@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/07 13:14:09 by baantoin          #+#    #+#             */
/*   Updated: 2026/12/10 18:28:15 by baantoin         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef PUSH_SWAP_H
# define PUSH_SWAP_H

# include <stdio.h> // remove
# include <stdlib.h>

typedef struct s_stack
{
	int		*data;
	int		size;
}			t_stack;

typedef struct s_ops_count
{
	long	sa;
	long	sb;
	long	ss;
	long	pa;
	long	pb;
	long	ra;
	long	rb;
	long	rr;
	long	rra;
	long	rrb;
	long	rrr;
}			t_count;

int			parse_flags(char **av);
int			has_bench(char **av);
int			get_strategy(char **av);
char		**get_numbers(int pos, char **av);
int			check_numbers(char **nums);
long		disorder(int *values, int size);
long		get_disorder(char **av, int pos);
int			count_numbers(int pos, char **av);
int			error(void);
void		free_tab(char **tab);
int			display_disorder(long disorder);
int			display_strategy(int strategy);

t_stack		*init_stack_a(int size, char **nums);
t_stack		*init_stack_b(int size);
void		free_stack(t_stack *stack);
int			pa(t_stack *stack_a, t_stack *stack_b, t_count *count);
int			pb(t_stack *stack_a, t_stack *stack_b, t_count *count);
int			rra(t_stack *stack_a, t_count *count);
int			rrb(t_stack *stack_b, t_count *count);
int			rrr(t_stack *stack_a, t_stack *stack_b, t_count *count);
int			ra(t_stack *stack_a, t_count *count);
int			rb(t_stack *stack_b, t_count *count);
int			rr(t_stack *stack_a, t_stack *stack_b, t_count *count);
int			sa(t_stack *stack_a, t_count *count);
int			sb(t_stack *stack_b, t_count *count);
int			ss(t_stack *stack_a, t_stack *stack_b, t_count *count);

int			display_push_method(t_count *count);
int			display_reverse_method(t_count *count);
int			display_rotate_method(t_count *count);
int			display_swap_method(t_count *count);
int			display_all_methods(t_count *count);
int			display_total(t_count *count);
void		display_bench(t_count *count, char **av, int pos);

void		*ps_memset(void *s, int c, size_t n);
char		**ps_split(char const *str, char c);
int			ps_count_words(const char *str, char c);
long		ps_atoi(const char *str);
int			ps_strcmp(const char *s1, const char *s2);
int			ps_isdigit(int c);
int			ps_strlen(const char *s);
int			ps_putchar_fd(char c, int fd);
int			ps_putstr_fd(char *str, int fd);
int			ps_putnbr_fd(long n, int fd);
int			strategy_id(char *arg);
int			adaptative_sort(int disorder);

int			push_swap(int ac, char **av);

int			sort_simple(t_stack *stack_a, t_stack *stack_b, t_count *count,
				int size);
int			sort_medium(t_stack *stack_a, t_stack *stack_b, t_count *count,
				int size);
int			sort_complex(t_stack *stack_a, t_stack *stack_b, t_count *count,
				int size);

#endif
