/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap.h                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: timbert <timbert@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/23 19:56:14 by timbert           #+#    #+#             */
/*   Updated: 2026/12/11 09:30:13 by leolefeb         ###   ########.fr       */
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

# include <stddef.h>
# include <stdlib.h>
# include <stdio.h> // A SUPPRIMER
# include <limits.h>

typedef struct s_node
{
	int			value;
	int			rank;
	int			position;
	int			price;	
	int			above_median;
	int			cheapest;
	struct s_node	*prev;
	struct s_node	*next;
	struct s_node	*target;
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
void		free_all(t_stack *stack);
t_node		*new_node(int nb, t_stack *stack);
int			is_duplicate(t_stack *stack, t_node *new);
int			get_position(t_node *node, t_stack *stack);
void		get_rank(t_stack *stack);
t_node		*get_min(t_stack *stack);
t_node		*get_max(t_stack *stack);
int		get_len_stack(t_stack *stack);
// get_len_stack a supprimer :stack_a->size ou stack_b->size,
int			is_bottom(t_node *min, t_stack *stack);
// int			is_bottom_range(t_stack *stack, int min, int max);
void		calcul_total_ops(t_count *count);
void		three_nb_a(t_stack *stack, t_count *count);
void		three_nb_b(t_stack *stack_b, t_stack *stack_a, t_count *count);
int			is_unsorted(t_stack *stack);
void		simple_algo(t_stack *stack_a, t_stack *stack_b, t_count *count);
void		medium_algo(t_stack *stack_a, t_stack *stack_b, t_count *count);
void adptative_algo(double disorder, t_stack *stack_a, t_stack *stack_b, t_count *count);

long long	ft_atoi(const char *nptr);
int			how_many_args(char **argv);
int			skip_shit(char *argv);
int			how_many_args(char **argv);
int			ft_strlen(char *a);
int			atoi_stop(const char *a);
char		*re_process(char *a);
int			from_args_to_list(char **argv, t_stack *stack);
int			is_there_duplicates(t_stack *stack_a);
void		error(char *a);

void	complex_algo(t_stack *stack_a, t_stack *stack_b, t_count *count);
double		calculate_disorder(t_stack *stack_a);
void	set_target_nodes(t_stack *stack_a, t_stack *stack_b);
void	get_positions(t_stack *stack);
void	get_median(t_stack *stack);
void	get_prices(t_stack *stack_b, t_stack *stack_a);
void	get_cheapest(t_stack *stack_b);

t_node	*return_cheapest(t_stack *stack_b);
void	move_nodes(t_stack *stack_a, t_stack *stack_b, t_count *count);
char	*temporary_print(t_stack *stack);
void	tmp_print(t_stack *stack);

// int	*linked_to_list(t_list **a, int nb_args);
// t_list	*from_args_to_list(char **argv);
// void	append_to_node(t_list **cursor, int value);
// t_list	*create_node(int value);

#endif
