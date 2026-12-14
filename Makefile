# **************************************************************************** #
#                                                                              #
#                                                         :::      ::::::::    #
#    Makefile                                           :+:      :+:    :+:    #
#                                                     +:+ +:+         +:+      #
#    By: timbert <timbert@student.42.fr>            +#+  +:+       +#+         #
#                                                 +#+#+#+#+#+   +#+            #
#    Created: 2026/11/23 21:03:11 by leolefeb          #+#    #+#              #
#    Updated: 2026/12/14 15:56:54 by timbert          ###   ########.fr        #
#                                                                              #
# **************************************************************************** #

NAME    = push_swap

CC      = cc
CFLAGS  = -Wall -Werror -Wextra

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
		  utils_other.c\
		  utils_parse_disorder.c\
		  utils_stack.c\
		  complex_algo_move_utils.c\
		  complex_algo_move.c\
		  complex_algo_utils.c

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
