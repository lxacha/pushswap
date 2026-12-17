/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   algo_complex.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: timbert <timbert@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/30 12:17:25 by leolefeb          #+#    #+#             */
/*   Updated: 2026/12/17 18:55:32 by timbert          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static void	take_back_zeroes_to_a(t_stack *stack_a,
		t_stack *stack_b, t_count *count)
{
	while (stack_b->head)
	{
		pa(stack_b, stack_a, count);
	}
}

static void	pb_zeroes(t_stack *stack_a, t_stack *stack_b,
			t_count *count, int bit)
{
	int	size;

	size = stack_a->size;
	while (size > 0)
	{
		if (((stack_a->head->rank >> bit) & 1) == 0)
		{
			pb(stack_a, stack_b, count);
		}
		else
			ra(stack_a, 1, count);
		size--;
	}
}

static int	max_bits(t_stack *stack_a)
{
	int	bits_max;
	int	bits_min;
	int	big_aahh_number;
	int	sma_aahh_number;

	big_aahh_number = get_max(stack_a)->rank;
	sma_aahh_number = get_min(stack_a)->rank;
	bits_max = 0;
	bits_min = 0;
	while (big_aahh_number != 0)
	{
		big_aahh_number >>= 1;
		bits_max++;
	}
	while (sma_aahh_number != 0)
	{
		sma_aahh_number >>= 1;
		bits_min++;
	}
	if (bits_max >= bits_min)
		return (bits_max);
	else
		return (bits_min);
}

static void	radix(t_stack *stack_a, t_stack *stack_b, t_count *count)
{
	int	bits;
	int	bit;

	bit = 0;
	bits = max_bits(stack_a);
	while (bit <= bits)
	{
		pb_zeroes(stack_a, stack_b, count, bit);
		take_back_zeroes_to_a(stack_a, stack_b, count);
		bit++;
	}
}

void	complex_algo(t_stack *stack_a, t_stack *stack_b, t_count *count,
	double disorder)
{
	if (disorder == 0)
		return ;
	if (stack_a->size < 6)
		simple_algo(stack_a, stack_b, count, disorder);
	else
		radix(stack_a, stack_b, count);
}
