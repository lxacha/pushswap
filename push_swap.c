/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: timbert <timbert@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/23 23:51:35 by timbert           #+#    #+#             */
/*   Updated: 2026/12/05 14:11:04 by timbert          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int	main(int argc , char **argv)
{
	t_count	count;
	t_stack	stack_a; 
	t_stack	stack_b;
	t_flags	flags;
	int		skip_args;

	flags = (t_flags){0, 0};
	skip_args = parse_flags(argv, &flags);
	if (skip_args == -1)
	{
		error("error");
		return (0);
	}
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
	choose_algo(&flags, &stack_a, &stack_b, &count);
	calcul_total_ops(&count);
	free_all(&stack_a);
}
