# **************************************************************************** #
#                                                                              #
#                                                         :::      ::::::::    #
#    Makefile                                           :+:      :+:    :+:    #
#                                                     +:+ +:+         +:+      #
#    By: timbert <timbert@student.42.fr>            +#+  +:+       +#+         #
#                                                 +#+#+#+#+#+   +#+            #
#    Created: 2026/11/23 21:03:11 by leolefeb          #+#    #+#              #
#    Updated: 2026/12/15 16:16:35 by leolefeb         ###   ########.fr        #
#                                                                              #
# **************************************************************************** #

NAME    = push_swap

CC      = cc
CFLAGS  = -g -Wall -Werror -Wextra

FT_DPRINTF_DIR = ft_dprintf
FT_DPRINTF	   = $(FT_DPRINTF_DIR)/libftdprintf.a

SOURCES = algo_adaptive.c\
		  algo_complex.c\
		  algo_medium.c\
		  algo_simple.c\
		  bench.c\
		  flags.c\
		  ops_push.c\
		  ops_rotate.c\
		  ops_rrotate.c\
		  ops_swap.c\
		  push_swap.c\
		  utils_algo.c\
		  utils_nodes.c\
		  utils_ops.c\
		  utils_parse_disorder.c\
		  utils_stack.c\
		  radix.c\
		  disorder.c\
		  error.c\
		  utils_parse.c\
		  atoi.c\
		  position_bottom.c

OBJECTS = $(SOURCES:.c=.o)

all: $(NAME)

$(NAME): $(OBJECTS)
	$(MAKE) -C $(FT_DPRINTF_DIR)
	$(CC) $(CFLAGS) $(OBJECTS) $(FT_DPRINTF) -o $(NAME)

%.o: %.c
	$(CC) $(CFLAGS) -I$(FT_DPRINTF_DIR) -c $< -o $@

clean:
	rm -f $(OBJECTS)
	$(MAKE) -C $(FT_DPRINTF_DIR) clean

fclean: clean
	rm -f $(NAME)
	$(MAKE) -C $(FT_DPRINTF_DIR) fclean

re: fclean all

.PHONY: all clean fclean re
