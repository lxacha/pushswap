/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: timbert <timbert@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/23 23:51:35 by timbert           #+#    #+#             */
/*   Updated: 2026/12/16 23:48:29 by timbert          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	tmp_print(t_stack *stack) // A SUPPPRIMER ?
{
	t_node	*tmp;

	ft_dprintf(1, "\n");
	tmp = stack->head;
	while (tmp)
	{
		ft_dprintf(1, "%d rank = %d \n", tmp->value, tmp->rank);
		tmp = tmp->next;
	}
}

static void	choose_algo(t_flags *flags, t_stack *stack_a,
		t_stack *stack_b, t_count *count)
{
	double	disorder;

	disorder = calculate_disorder(stack_a);
	if (flags->algo == ALGO_SIMPLE)
		simple_algo(stack_a, stack_b, count, disorder);
	else if (flags->algo == ALGO_MEDIUM)
		medium_algo(stack_a, stack_b, count, disorder);
	else if (flags->algo == ALGO_COMPLEX)
		complex_algo(stack_a, stack_b, count, disorder);
	else
		adaptive_algo(stack_a, stack_b, count, disorder);
}

static int	base_algo(char **argv, int skip_args, t_flags *flags)
{
	t_stack	stack_a;
	t_stack	stack_b;
	t_count	count;
	double	disorder;

	ft_bzero(&stack_a, sizeof(t_stack));
	ft_bzero(&stack_b, sizeof(t_stack));
	ft_bzero(&count, sizeof(t_count));
	if (from_args_to_list(argv + skip_args, &stack_a) == TRUE)
		return (error(&stack_a, &stack_b));
	if (is_there_duplicates(&stack_a) == TRUE)
		return (error(&stack_a, &stack_b));
	disorder = calculate_disorder(&stack_a);
	get_rank(&stack_a);
	count.print = 1;
	choose_algo(flags, &stack_a, &stack_b, &count);
	if (flags->bench == 1)
		print_bench(flags, &count, disorder);
	free_all_nodes(&stack_a);
	return (1);
}

int	main(int argc, char **argv)
{
	t_flags	flags;
	int		skip_args;

	flags = (t_flags){0, 0};
	skip_args = parse_flags(argv, &flags);
	if (skip_args == -1)
	{
		ft_dprintf(2, "Error\n");
		return (0);
	}
	if (argc <= skip_args + 1)
		return (0);
	base_algo(argv, skip_args, &flags);
}
