/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   bench.c                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: timbert <timbert@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/01 18:08:11 by timbert           #+#    #+#             */
/*   Updated: 2026/12/07 00:34:45 by timbert          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static void	calcul_total_ops(t_count *count)
{
	count->total = (count->pa + count->pb + count->ra + count->rb + count->rr
			+ count->rra + count->rrb + count->rrr
			+ count->sa + count->sb + count->ss);
}

static void	print_disorder(double disorder)
{
	long	multiple;
	long	integer;
	long	decimals;

	multiple = (long)(disorder * 10000 + 0.5);
	integer = multiple / 100;
	decimals = multiple % 100;
	ft_dprintf(2, "[bench] disorder: %d.", (int)integer);
	if (decimals < 10)
		ft_dprintf(2, "0");
	ft_dprintf(2, "%d%%\n", (int)decimals);
}

void	print_bench(t_flags *flags, t_count *count, double disorder)
{
	calcul_total_ops(count);
	print_disorder(disorder);
	ft_dprintf(2, "[bench] strategy: ");
	if (flags->algo == ALGO_SIMPLE)
		ft_dprintf(2, "Simple / O(n²)\n[bench] ");
	else if (flags->algo == ALGO_MEDIUM)
		ft_dprintf(2, "Medium / O(n√n)\n[bench] ");
	else if (flags->algo == ALGO_COMPLEX)
		ft_dprintf(2, "Complex / O(n log n)\n[bench] ");
	else
	{
		if (disorder < 0.2)
			ft_dprintf(2, "Adaptive / O(n²)\n[bench] ");
		else if (disorder >= 0.2 && disorder < 0.5)
			ft_dprintf(2, "Adaptive / O(n√n)\n[bench] ");
		else
			ft_dprintf(2, "Adaptive / O(n log n)\n[bench] ");
	}
	ft_dprintf(2, "total_ops: %d\n[bench] sa: %d sb: %d ss: %d pa: %d pb: ",
		count->total, count->sa, count->sb, count->ss, count->pa);
	ft_dprintf(2, "%d\n[bench] ra: %d rb: %d rr: %d rra: %d rrb: %d rrr: %d\n",
		count->pb, count->ra, count->rb, count->rr, count->rra, count->rrb,
		count->rrr);
}
