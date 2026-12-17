# **************************************************************************** #
#                                                                              #
#                                                         :::      ::::::::    #
#    Makefile                                           :+:      :+:    :+:    #
#                                                     +:+ +:+         +:+      #
#    By: timbert <timbert@student.42.fr>            +#+  +:+       +#+         #
#                                                 +#+#+#+#+#+   +#+            #
#    Created: 2026/11/23 21:03:11 by leolefeb          #+#    #+#              #
#    Updated: 2026/12/17 19:02:23 by leolefeb         ###   ########.fr        #
#                                                                              #
# **************************************************************************** #

NAME    = push_swap
BONUS   = checker
CC      = cc
CFLAGS  = -g -Wall -Werror -Wextra

FT_DPRINTF_DIR = ft_dprintf
GNL_DIR		   = get_next_line
FT_DPRINTF	   = $(FT_DPRINTF_DIR)/libftdprintf.a

SRCS_PS = push_swap.c\
		  algo_adaptive.c\
		  algo_complex.c\
		  algo_medium.c\
		  algo_simple.c\
		  bench.c\
		  flags.c\
		  utils_algo.c\
		  utils_stack.c

SRCS_SHARED = ops_push.c\
			  ops_rotate.c\
			  ops_rrotate.c\
			  ops_swap.c\
			  utils_ops.c\
			  utils_other.c\
			  utils_nodes.c\
			  utils_parse_disorder.c\
			  disorder.c\
			  error.c\
			  utils_parse.c\
			  atoi.c\
			  position_bottom.c\
			  ft_substr.c

SRCS_BONUS = checker.c\
			 $(GNL_DIR)/get_next_line.c \
			 $(GNL_DIR)/get_next_line_utils.c

OBJS_PS 	= $(SRCS_PS:.c=.o)
OBJS_SHARED = $(SRCS_SHARED:.c=.o)
OBJS_BONUS  = $(SRCS_BONUS:.c=.o)

all: $(NAME)

$(NAME): $(OBJS_PS) $(OBJS_SHARED)
	$(MAKE) -C $(FT_DPRINTF_DIR)
	$(CC) $(CFLAGS) $(OBJS_PS) $(OBJS_SHARED) $(FT_DPRINTF) -o $(NAME)

bonus: $(BONUS)

$(BONUS): $(OBJS_BONUS) $(OBJS_SHARED)
	$(CC) $(CFLAGS) $(OBJS_BONUS) $(OBJS_SHARED) $(FT_DPRINTF) -o $(BONUS)

%.o: %.c
	$(CC) $(CFLAGS) -I$(FT_DPRINTF_DIR) -c $< -o $@

clean:
	rm -f $(OBJS_PS) $(OBJS_SHARED) $(OBJS_BONUS)
	$(MAKE) -C $(FT_DPRINTF_DIR) clean

fclean: clean
	rm -f $(NAME) $(BONUS)
	$(MAKE) -C $(FT_DPRINTF_DIR) fclean

re: fclean all

.PHONY: all bonus clean fclean re
