/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   algo_medium.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: timbert <timbert@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/25 16:15:36 by timbert           #+#    #+#             */
/*   Updated: 2026/12/15 16:19:00 by timbert          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static int	size_chunk(t_stack *stack)
{
	int	sqrt;

	sqrt = 1;
	while (sqrt * sqrt < stack->size)
		sqrt++;
	return (sqrt * 2);
}

static void	core_butterfly(t_stack *stack_a, t_stack *stack_b,
	t_count *count, t_chunk *chunk)
{
	if (stack_a->head->rank >= chunk->start
		&& stack_a->head->rank <= chunk->end)
	{
		pb(stack_a, stack_b, count);
		chunk->nb_push++;
		if (stack_b->head->rank < chunk->mid)
		{
			if (stack_a->head != NULL && !(stack_a->head->rank >= chunk->start
					&& stack_a->head->rank <= chunk->end))
				rr(stack_a, stack_b, count);
			else
				rb(stack_b, 1, count);
		}
	}
	else
		ra(stack_a, 1, count);
}

static void	build_butterfly(t_stack *stack_a, t_stack *stack_b,
	t_count *count, int size)
{
	t_chunk	chunk;

	chunk = (t_chunk){0, 0, 0, 1};
	while (stack_a->head != NULL)
	{
		chunk.start = chunk.nb_push;
		chunk.end = chunk.start + size;
		chunk.mid = chunk.start + size / 2;
		while (chunk.nb_push <= chunk.end && stack_a->head != NULL)
			core_butterfly(stack_a, stack_b, count, &chunk);
	}
}

void	medium_algo(t_stack *stack_a, t_stack *stack_b, t_count *count)
{
	t_node	*tmp;
	int		size;
	double	disorder;

	disorder = calculate_disorder(stack_a);
	if (disorder != 0)
	{
		if (stack_a->size <= 3)
			three_nb_sort(stack_a, count);
		else
		{
			size = size_chunk(stack_a);
			build_butterfly(stack_a, stack_b, count, size);
			while (stack_b->head != NULL)
			{
				tmp = get_max(stack_b);
				if (is_bottom(tmp, stack_b))
					while (tmp != stack_b->head)
						rrb(stack_b, 1, count);
				else
					while (tmp != stack_b->head)
						rb(stack_b, 1, count);
				pa(stack_b, stack_a, count);
			}
		}
	}
}
