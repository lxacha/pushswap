/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: timbert <timbert@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/23 23:51:35 by timbert           #+#    #+#             */
/*   Updated: 2026/12/06 01:16:19 by timbert          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	print_bench(t_flags *flags, t_count *count, double disorder)
{
	calcul_total_ops(count);
	printf("[bench] disorder: %.2f%%\n[bench] strategy: ", disorder * 100);
	if (flags->algo == ALGO_SIMPLE)
		printf("Simple / O(n²)\n");
	else if (flags->algo == ALGO_MEDIUM)
		printf("Medium / O(n√n)\n");
	else if (flags->algo == ALGO_COMPLEX)
		printf("Complex / O(n log n)\n");
	else
	{
		if (disorder < 0.2)
			printf("Adaptive / O(n²)\n");
		else if (disorder >= 0.2 && disorder < 0.5)
			printf("Adaptive / O(n√n)\n");
		else
			printf("Adaptive / O(n log n)\n");
	}
	printf("[bench] total_ops: %d\n[bench] sa: %d sb: %d ss: %d pa: %d pb: ",
		count->total, count->sa, count->sb, count->ss, count->pa);
	printf("%d\n[bench] ra: %d rb: %d rr: %d rra: %d rrb: %d rrr: %d\n",
		count->pb, count->ra, count->rb, count->rr, count->rra, count->rrb,
		count->rrr);
}

int	base_algo(char **argv, int skip_args, t_flags *flags)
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
