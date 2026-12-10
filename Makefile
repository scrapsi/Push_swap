# **************************************************************************** #
#                                                                              #
#                                                         :::      ::::::::    #
#    Makefile                                           :+:      :+:    :+:    #
#                                                     +:+ +:+         +:+      #
#    By: baantoin <baantoin@student.42.fr>          +#+  +:+       +#+         #
#                                                 +#+#+#+#+#+   +#+            #
#    Created: 2026/11/13 14:42:30 by baantoin          #+#    #+#              #
#    Updated: 2026/12/10 20:15:13 by baantoin         ###   ########.fr        #
#                                                                              #
# **************************************************************************** #

NAME		= push_swap

CC			= cc
CFLAGS		= -Wall -Wextra -Werror

HEADERS		= push_swap.h

SRC_MAIN	= push_swap.c

SRC_PARSE	= parse_flags.c \
			  parse_numbers.c \
			  parse_validate.c

SRC_STACK	= stack_init.c \
			  stack_push.c \
			  stack_swap.c \
			  stack_rotate.c \
			  stack_reverse.c

SRC_SORT	= disorder.c \
			  adaptative_sort.c \
			  sort_simple.c \
			  sort_medium.c \
			  sort_complex.c

SRC_BENCH	= display_bench.c \
			  display_disorder_strategy.c \
			  display_total.c \
			  display_method.c

SRC_UTILS	= utils.c \
			  utils_print.c \
			  utils_program.c \
			  utils_split.c

SRC			= $(SRC_MAIN) $(SRC_PARSE) $(SRC_STACK) $(SRC_SORT) \
			  $(SRC_BENCH) $(SRC_UTILS)

OBJS		= $(SRC:.c=.o)

all: $(NAME)

$(NAME): $(OBJS)
	$(CC) $(CFLAGS) $(OBJS) -o $(NAME)

%.o: %.c $(HEADERS) Makefile
	$(CC) $(CFLAGS) -c $< -o $@

clean:
	rm -f $(OBJS)

fclean: clean
	rm -f $(NAME)

re: fclean all

.PHONY: all clean fclean re
