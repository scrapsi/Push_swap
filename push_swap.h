/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap.h                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: baantoin <baantoin@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/07 13:14:09 by baantoin          #+#    #+#             */
/*   Updated: 2026/12/08 15:54:57 by baantoin         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef PUSH_SWAP_H
# define PUSH_SWAP_H

# include <stddef.h>

int		ps_validate_input(int ac, char **av);
int		ps_parse_flags(char **av);
int		ps_has_bench(char **av);
int		ps_get_strategy(char **av);
int		ps_is_number(char *str);
int		ps_check_numbers(char **nums);
int		ps_error(void);
long	ps_atoi(const char *s);
int		ps_strcmp(const char *s1, const char *s2);

#endif
