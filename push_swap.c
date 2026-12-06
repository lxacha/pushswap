/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: timbert <timbert@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/23 23:51:35 by timbert           #+#    #+#             */
/*   Updated: 2026/12/06 01:35:22 by timbert          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static void	choose_algo(t_flags *flags, t_stack *stack_a,
		t_stack *stack_b, t_count *count)
{
	if (flags->algo == ALGO_SIMPLE)
		simple_algo(stack_a, stack_b, count);
	else if (flags->algo == ALGO_MEDIUM)
		medium_algo(stack_a, stack_b, count);
	//else if (flags->algo == ALGO_COMPLEX)
	//	complex_algo(stack_a, stack_b, count);
	else
		adaptive_algo(stack_a, stack_b, count);
}

static int	base_algo(char **argv, int skip_args, t_flags *flags)
{
	t_stack	stack_a;
	t_stack	stack_b;
	t_count	count;
	double	disorder;

	stack_a = (t_stack){NULL, NULL, 0};
	stack_b = (t_stack){NULL, NULL, 0};
	count = (t_count){0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 1};
	if (from_args_to_list(argv + skip_args, &stack_a) == TRUE)
		return (error(&stack_a));
	if (is_there_duplicates(&stack_a) == TRUE)
		return (error(&stack_a));
	disorder = calculate_disorder(&stack_a);
	if (flags->bench == 1)
	{
		count.print = 0;
		choose_algo(flags, &stack_a, &stack_b, &count);
		print_bench(flags, &count, disorder);
	}
	else
		choose_algo(flags, &stack_a, &stack_b, &count);
	free_all(&stack_a);
}

int	main(int argc, char **argv)
{
	t_flags	flags;
	int		skip_args;

	flags = (t_flags){0, 0};
	skip_args = parse_flags(argv, &flags);
	if (skip_args == -1)
	{
		printf("Error\n");
		return (0);
	}
	if (!argv[1] || argc == 1)
		return (0);
	base_algo(argv, skip_args, &flags);
}
