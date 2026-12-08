/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   utils.h                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: baantoin <baantoin@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/07 13:14:09 by baantoin          #+#    #+#             */
/*   Updated: 2026/12/08 09:21:27 by baantoin         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef UTILS_H
# define UTILS_H

# include <stddef.h>

int		ps_check_selector(char *argument);
int		ps_strcmp(const char *s1, const char *s2);
size_t	ps_strlen(const char *str);
int		ps_error(void);
int		ps_is_selector(char *argument);
int		ps_check_stack_values(int pos, char **arguments);
long	ps_atoi(const char *nptr);
int		ps_check_valid_arguments(int ac, char **argument);
int		ps_is_number(char *str);
int		ps_parse_flags(char **av);
int		ps_has_bench(char **av);
int		ps_get_strategy(char **av);
int		ps_check_valid_arguments(int ac, char **av);

#endif
