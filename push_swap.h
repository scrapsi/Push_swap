/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap.h                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: baantoin <baantoin@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/07 13:14:09 by baantoin          #+#    #+#             */
/*   Updated: 2026/12/09 17:05:10 by baantoin         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef PUSH_SWAP_H
# define PUSH_SWAP_H

# include <stdio.h> // remove
# include <stdlib.h>

typedef struct t_stack
{
	int	*data;
	int	size;

}		t_stack;

int		ps_parse_flags(char **av);
int		ps_has_bench(char **av);
int		ps_get_strategy(char **av);
char	**ps_get_numbers(int pos, char **av);
int		ps_check_numbers(char **nums);
float	ps_disorder(char **nums, int size);
int		ps_error(void);
void	ps_free_tab(char **tab);
char	**ps_split(char const *str, char c);
int		ps_count_words(const char *str, char c);
long	ps_atoi(const char *str);
int		ps_strcmp(const char *s1, const char *s2);
size_t	ps_strlen(const char *str);
int		ps_isdigit(int c);
void	ps_putchar_fd(char c, int fd);
void	ps_putstr_fd(char *str, int fd);
void	ps_putnbr_fd(long n, int fd);
float	ps_get_disorder(char **av);
void	ps_display_disorder(float disorder);
void	ps_display_strategy(int strategy);
int		ps_count_numbers(int pos, char **av);

t_stack	*init_stack_a(int size, char **nums);
t_stack	*init_stack_b(int size);
void	pa(t_stack *stack_a, t_stack *stack_b);
void	pb(t_stack *stack_a, t_stack *stack_b);
void	rra(t_stack *stack_a);
void	rrb(t_stack *stack_b);
void	rrr(t_stack *stack_a, t_stack *stack_b);
void	ra(t_stack *stack_a);
void	rb(t_stack *stack_b);
void	rr(t_stack *stack_a, t_stack *stack_b);
void	sa(t_stack *stack_a);
void	sb(t_stack *stack_b);
void	ss(t_stack *stack_a, t_stack *stack_b);

void	bubble_sort(t_stack *stack_a, t_stack *stack_b, int size);

#endif
