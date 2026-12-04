/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: timbert <timbert@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/23 23:51:35 by timbert           #+#    #+#             */
/*   Updated: 2026/12/04 16:34:21 by timbert          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int	main(int argc , char **argv)
{
	double	disorder;
	t_count	count;
	t_stack	stack_a; 
	t_stack	stack_b;
	t_flags	flags;
	int		skip_args;

	flags = (t_flags){ALGO_ADAPTIVE, 0, 0};
	skip_args = parse_flags(argv, &flags);
	if (skip_args == -1)
	{
		error("error");
		return (0);
	}
	disorder = 0;
	if (!argv[1] || argc == 1)
		return 0;
	stack_a = (t_stack){NULL, NULL, 0};
	stack_b = (t_stack){NULL, NULL, 0};
	count = (t_count){0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0};
	if (from_args_to_list(argv + skip_args, &stack_a) == TRUE)
	{
		error("error");
		return (0);
	}
	if (is_there_duplicates(&stack_a) == TRUE)
	{
		error("there are duplicates");
		return (0);
	}
	disorder = calculate_disorder(&stack_a);
	printf("the disorder is of magnitude %f\n",disorder);
	medium_algo(&stack_a, &stack_b, &count);
	calcul_total_ops(&count);
	printf("Stack A :\n");
	printf("Tête : %d\nQueue : %d\nTaille : %d\n\n", stack_a.head->value, stack_a.tail->value, stack_a.size);
	printf("Count :\n sa : %d\n sb : %d\n ss : %d\n pa : %d\n pb : %d\n ra : %d\n rb : %d\n rr : %d\n rra : %d\n rrb : %d\n rrr : %d\nTotal : %d\n", count.sa, count.sb, count.ss, count.pa, count.pb, count.ra, count.rb, count.rr, count.rra, count.rrb, count.rrr, count.total);
	printf("the disorder is of magnitude %f\n",disorder);
	free_all(&stack_a);
}
