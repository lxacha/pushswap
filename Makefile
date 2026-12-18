# **************************************************************************** #
#                                                                              #
#                                                         :::      ::::::::    #
#    Makefile                                           :+:      :+:    :+:    #
#                                                     +:+ +:+         +:+      #
#    By: timbert <timbert@student.42.fr>            +#+  +:+       +#+         #
#                                                 +#+#+#+#+#+   +#+            #
#    Created: 2026/11/23 21:03:11 by leolefeb          #+#    #+#              #
#    Updated: 2026/12/18 16:59:54 by timbert          ###   ########.fr        #
#                                                                              #
# **************************************************************************** #

NAME    = push_swap
BONUS   = checker
CC      = cc
CFLAGS  = -g -Wall -Werror -Wextra

FT_DPRINTF_DIR = ft_dprintf
LIBFT_DIR	   = libft
GNL_DIR		   = get_next_line
FT_DPRINTF	   = $(FT_DPRINTF_DIR)/libftdprintf.a
LIBFT		   = $(LIBFT_DIR)/libft.a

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
			  utils_nodes.c\
			  utils_parse_disorder.c\
			  disorder.c\
			  error.c\
			  utils_parse.c

SRCS_BONUS = checker.c\
			 $(GNL_DIR)/get_next_line.c \
			 $(GNL_DIR)/get_next_line_utils.c

OBJS_PS 	= $(SRCS_PS:.c=.o)
OBJS_SHARED = $(SRCS_SHARED:.c=.o)
OBJS_BONUS  = $(SRCS_BONUS:.c=.o)

all: $(NAME)

$(NAME): $(OBJS_PS) $(OBJS_SHARED)
	$(MAKE) -C $(FT_DPRINTF_DIR)
	$(MAKE) -C $(LIBFT_DIR)
	$(CC) $(CFLAGS) $(OBJS_PS) $(OBJS_SHARED) $(FT_DPRINTF) $(LIBFT) -o $(NAME)

bonus: $(BONUS)

$(BONUS): $(OBJS_BONUS) $(OBJS_SHARED)
	$(MAKE) -C $(FT_DPRINTF_DIR)
	$(MAKE) -C $(LIBFT_DIR)
	$(CC) $(CFLAGS) $(OBJS_BONUS) $(OBJS_SHARED) $(FT_DPRINTF) $(LIBFT) -o $(BONUS)

%.o: %.c
	$(CC) $(CFLAGS) -I$(FT_DPRINTF_DIR) -I$(LIBFT_DIR) -c $< -o $@

clean:
	rm -f $(OBJS_PS) $(OBJS_SHARED) $(OBJS_BONUS)
	$(MAKE) -C $(FT_DPRINTF_DIR) clean
	$(MAKE) -C $(LIBFT_DIR) clean

fclean: clean
	rm -f $(NAME) $(BONUS)
	$(MAKE) -C $(FT_DPRINTF_DIR) fclean
	$(MAKE) -C $(LIBFT_DIR) fclean

re: fclean all

.PHONY: all bonus clean fclean re
