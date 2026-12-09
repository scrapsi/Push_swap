# **************************************************************************** #
#                                                                              #
#                                                         :::      ::::::::    #
#    Makefile                                           :+:      :+:    :+:    #
#                                                     +:+ +:+         +:+      #
#    By: baantoin <baantoin@student.42.fr>          +#+  +:+       +#+         #
#                                                 +#+#+#+#+#+   +#+            #
#    Created: 2026/11/13 14:42:30 by baantoin          #+#    #+#              #
#    Updated: 2026/12/08 09:51:59 by baantoin         ###   ########.fr        #
#                                                                              #
# **************************************************************************** #

NAME = push_swap

CC = cc

CFLAGS = -Wall -Wextra -Werror

SRC = push_swap.c \
	parse_flags.c \
	parse_numbers.c \
	parse_validate.c \
	disorder.c \
	stack_init.c \
	stack_push.c \
	stack_reverse.c \
	stack_rotate.c \
	stack_swap.c \
	sort_simple.c \
	sort_medium.c \
	sort_complex.c \
	utils.display.c \
	utils_print.c \
	utils_program.c \
	utils_split.c \
	utils_str.c \
	ps_printf.c \
	ft_parse.c \
	ft_conversion.c \
	ft_valid_conversion.c \
	ft_putchar.c \
	ft_putstr.c \
	ft_putnbr.c \
	ft_putptr.c \
	ft_strlen.c

OBJS = $(SRC:.c=.o)

all: $(NAME)

$(NAME): $(OBJS)
	$(CC) $(CFLAGS) $(OBJS) -o $(NAME)

HEADERS = push_swap.h ps_printf.h

%.o: %.c $(HEADERS)
	$(CC) $(CFLAGS) -c $< -o $@

clean:
	rm -f $(OBJS)

fclean: clean
	rm -f $(NAME)

re: fclean all

.PHONY: all clean fclean re