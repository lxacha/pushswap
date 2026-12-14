/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap.h                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: timbert <timbert@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/23 19:56:14 by timbert           #+#    #+#             */
/*   Updated: 2026/12/14 14:39:28 by leolefeb         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef PUSH_SWAP_H
# define PUSH_SWAP_H

# ifndef TRUE
#  define TRUE 1
# endif

# ifndef FALSE
#  define FALSE 0
# endif

# include "ft_dprintf/ft_dprintf.h"
# include <stddef.h>
# include <stdlib.h>
# include <limits.h>

typedef enum e_algo
{
	ALGO_SIMPLE = 1,
	ALGO_MEDIUM = 2,
	ALGO_COMPLEX = 3,
	ALGO_ADAPTIVE = 4
}	t_algo;

typedef struct s_node
{
	int	value;
	int	rank;
	int	position;
	int	price;	
	int	above_median;
	int	cheapest;
	struct s_node		*prev;
	struct s_node		*next;
	struct s_node		*target;
}	t_node;

typedef struct s_stack
{
	t_node	*head;
	t_node	*tail;
	int		size;
}	t_stack;

typedef struct s_count
{
	int	sa;
	int	sb;
	int	ss;
	int	pa;
	int	pb;
	int	ra;
	int	rb;
	int	rr;
	int	rra;
	int	rrb;
	int	rrr;
	int	total;
}	t_count;

typedef struct s_flags
{
	t_algo	algo;
	int		bench;
}	t_flags;

typedef struct s_chunk
{
	int	start;
	int	mid;
	int	end;
	int	nb_push;
}	t_chunk;

t_node		*pop_back(t_stack *stack);
t_node		*pop_front(t_stack *stack);
void		push_front(t_node *node, t_stack *stack);
void		push_back(t_node *node, t_stack *stack);
void		pa(t_stack *stack_b, t_stack *stack_a, t_count *count);
void		pb(t_stack *stack_a, t_stack *stack_b, t_count *count);
void		ra(t_stack *stack_a, int i, t_count *count);
void		rb(t_stack *stack_b, int i, t_count *count);
void		rr(t_stack *stack_a, t_stack *stack_b, t_count *count);
void		rra(t_stack *stack_a, int i, t_count *count);
void		rrb(t_stack *stack_b, int i, t_count *count);
void		rrr(t_stack *stack_a, t_stack *stack_b, t_count *count);
void		sa(t_stack *stack_a, int i, t_count *count);
void		sb(t_stack *stack_b, int i, t_count *count);
void		ss(t_stack *stack_a, t_stack *stack_b, t_count *count);
void		free_all_nodes(t_stack *stack);
t_node		*new_node(int nb, t_stack *stack);
int			get_position(t_node *node, t_stack *stack);
void		get_rank(t_stack *stack);
t_node		*get_min(t_stack *stack);
t_node		*get_max(t_stack *stack);
int			is_bottom(t_node *min, t_stack *stack);
void		three_nb_a(t_stack *stack, t_count *count);
int			is_unsorted(t_stack *stack);
void		simple_algo(t_stack *stack_a, t_stack *stack_b, t_count *count);
void		medium_algo(t_stack *stack_a, t_stack *stack_b, t_count *count);
void		adaptive_algo(t_stack *stack_a, t_stack *stack_b, t_count *count);
int			parse_flags(char **argv, t_flags *flags);
void		print_bench(t_flags *flags, t_count *count, double disorder);

long long	ft_atoi(const char *nptr);
int			how_many_args(char **argv);
int			skip_shit(char *argv);
int			ft_strlen(char *a);
int			atoi_stop(const char *a);
char		*re_process(char *a);
int			from_args_to_list(char **argv, t_stack *stack);
int			is_there_duplicates(t_stack *stack_a);
int			error(t_stack *stack_a);

int			*print_stack(t_stack *stack);
int			*print_ranks(t_stack *stack);

void		complex_algo(t_stack *stack_a, t_stack *stack_b, t_count *count);
double		calculate_disorder(t_stack *stack_a);
void		set_target_nodes(t_stack *stack_a, t_stack *stack_b);
void		get_positions(t_stack *stack);
void		get_median(t_stack *stack);
void		get_prices(t_stack *stack_b, t_stack *stack_a);
void		get_cheapest(t_stack *stack_b);

t_node		*return_cheapest(t_stack *stack_b);
void		move_nodes(t_stack *stack_a, t_stack *stack_b, t_count *count);
char		*temporary_print(t_stack *stack);
void		tmp_print(t_stack *stack);

void		radix(t_stack *stack_a, t_stack *stack_b, t_count *count);
void		pb_zeroes(t_stack *stack_a, t_stack *stack_b, t_count *count, int bit);
void		take_back_zeroes(t_stack *stack_a, t_stack *stack_b, t_count *count);
int		max_bits(t_stack *stack_a);
// int	*linked_to_list(t_list **a, int nb_args);
// t_list	*from_args_to_list(char **argv);
// void	append_to_node(t_list **cursor, int value);
// t_list	*create_node(int value);

#endif
