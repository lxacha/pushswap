/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   flags&bench.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: timbert <timbert@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/01 18:08:11 by timbert           #+#    #+#             */
/*   Updated: 2026/12/06 01:40:19 by timbert          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static int	ft_strcmp(char *s1, char *s2)
{
	int	i;

	i = 0;
	while (s1[i] || s2[i])
	{
		if (s1[i] != s2[i])
			return (1);
		i++;
	}
	return (0);
}

static int	read_flag(char *arg, t_flags *flags)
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
	int	i;

	i = 1;
	while (argv[i] && argv[i][0] == '-' && argv[i][1] == '-')
	{
		if (read_flag(argv[i], flags) == -1)
			return (-1);
		i++;
	}
	return (i - 1);
}

static void	calcul_total_ops(t_count *count)
{
	count->total = (count->pa + count->pb + count->ra + count->rb + count->rr
			+ count->rra + count->rrb + count->rrr
			+ count->sa + count->sb + count->ss);
}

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
