/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   other_utils.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: timbert <timbert@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/01 18:08:11 by timbert           #+#    #+#             */
/*   Updated: 2026/12/05 15:20:24 by timbert          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static	int ft_strcmp(char *s1, char *s2)
{
	int i;

	i = 0;
	while (s1[i] || s2[i])
	{
		if (s1[i] != s2[i])
			return (1);
		i++;
	}
	return (0);
}

static	int read_flag(char *arg, t_flags *flags)
{
	if (ft_strcmp(arg, "--bench") == 0)
	{
		if (flags->bench)
			return (-1);
		flags->bench = 1;
		return (0);
	}
	if (flags->algo)
		return (-1);
	if (ft_strcmp(arg, "--simple") == 0)
		flags->algo = ALGO_SIMPLE;
	else if (ft_strcmp(arg, "--medium") == 0)
		flags->algo = ALGO_MEDIUM;
	else if (ft_strcmp(arg, "--complex") == 0)
		flags->algo = ALGO_COMPLEX;
	else if (ft_strcmp(arg, "--adaptive") == 0)
		flags->algo = ALGO_ADAPTIVE;
	else
		return (-1);
	return (0);
}

int	parse_flags(char **argv, t_flags *flags)
{
	int i;

	i = 1;
	while (argv[i] && argv[i][0] == '-' && argv[i][1] == '-')
	{
		if (read_flag(argv[i], flags) == -1)
			return (-1);
		i++;
	}
	return (i - 1);
}

double	choose_algo(t_flags *flags, t_stack *stack_a, t_stack *stack_b, t_count *count) //rajouter int bench + OPERATIONS
{
	double	disorder;

	disorder = calculate_disorder(stack_a);
	if (flags->algo == ALGO_SIMPLE)
	{
		printf("Simple :\n");
		simple_algo(stack_a, stack_b, count);
	}
	else if (flags->algo == ALGO_MEDIUM)
	{
		printf("Medium :\n");
		medium_algo(stack_a, stack_b, count);
	}
	else if (flags->algo == ALGO_COMPLEX)
	{
		printf("Complex :\n");
		complex_algo(stack_a, stack_b, count);
	}
	else
	{
		printf("Adaptive :\n");
		adaptive_algo(disorder, stack_a, stack_b, count);
	}
	printf("the disorder is of magnitude %f\n",disorder);
	return (disorder);
}

//void	bench