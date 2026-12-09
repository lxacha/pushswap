/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   complex_algo.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: leolefeb <leolefebv@student.42.fr>         +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/30 12:17:25 by leolefeb          #+#    #+#             */
/*   Updated: 2026/12/09 22:53:08 by leolefeb         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	recursive_sort(t_stack *stack_a, t_stack *stack_b, t_count *count)
{
	int	div_3;
	int	rank_min;
	int	rank_med;
	int	rank_max;
	int	base;
	int	times_med;
	int	times_min;
	int	*operations_order;
	int	index_operations;

	div_3 = stack_a->size / 3;
	if (stack_a->size == 2)
		base = get_min(stack_a)->rank;
	else
		base = get_min(stack_a)->rank - 1;
	rank_min = base + div_3;
	rank_med = base + (div_3 * 2);
	rank_max = get_max(stack_a)->rank;
	times_med = 0;
	times_min = 0;

	index_operations = 0;
	operations_order = malloc((stack_a->size + 1) * sizeof(int));
	operations_order[index_operations] = 0;
	index_operations++;	
	while (get_min(stack_a)->rank <= rank_med)
	{
		if(stack_a->head->rank <= rank_min)
		{
			pb(stack_a, stack_b, count);
			rb(stack_b, 1,count);
			operations_order[index_operations] = 1;
			index_operations++;
		}
		else if(stack_a->head->rank > rank_min && stack_a->head->rank <= rank_med)
		{
			pb(stack_a, stack_b, count);
			operations_order[index_operations] = 2;
			index_operations++;
		}

		else if (stack_a->head->rank >= rank_med)
			ra(stack_a, 1, count);	
	}
	if (stack_a->size != 1)	
		recursive_sort(stack_a, stack_b, count);
	index_operations--;
	while (operations_order[index_operations] != 0)
	{
		if (operations_order[index_operations] == 1)
		{
			rrb(stack_b, 1, count);
			pa(stack_b, stack_a, count);
		}
		if (operations_order[index_operations] == 2)
		{
			pa(stack_b, stack_a, count);
		}
		index_operations--;
	}	

}

void	complex_algo(t_stack *stack_a, t_stack *stack_b, t_count *count)
{
	recursive_sort(stack_a, stack_b, count);
}
