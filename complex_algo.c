/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   complex_algo.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: leolefeb <leolefebv@student.42.fr>         +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/30 12:17:25 by leolefeb          #+#    #+#             */
/*   Updated: 2026/12/05 17:33:20 by leolefeb         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"
//
//int	is_stack_ordered(t_stack stack_a)
//{
//	
//}	

void	complex_algo(t_stack *stack_a, t_stack *stack_b, t_count *count)
{
	int	*list;
	int	*list_ranks;
	t_node	*tmp_max;
	int	ind_min;
	int	n;
	t_node	*tmp_min;
	int	rank_max_decrement;

	ind_min = 1;
	n = 0;
	tmp_max = get_max(stack_a);
	tmp_min = get_min(stack_a); 	
	rank_max_decrement = get_max(stack_a)->rank;
	while (tmp_max && stack_a->head->next)
	{	
		if (calculate_disorder(stack_a) == 0)
			break ;
		if (stack_a->head->next)
			if (stack_a->head->rank < stack_a->head->next->rank)
			{
				sa(stack_a, 1, count);
				ra(stack_a, 1, count);
			}
		ind_min = get_min(stack_a)->rank;
		while(stack_a->head->rank != ind_min)
		{
			tmp_min = get_min(stack_a);
			ind_min = get_min(stack_a)->rank;
			n = get_position(tmp_min, stack_a);
			if (n <= (get_len_stack(stack_a) + 1) / 2)
				ra(stack_a, 1, count);
			else
				rra(stack_a, 1, count);
		}
		pb(stack_a, stack_b, count);
		if (stack_a->head)
		{
			ind_min = get_min(stack_a)->rank;
			tmp_max = get_max(stack_a);
		}
	}
	tmp_max = get_max(stack_b);
	while (tmp_max)
	{	
		pa(stack_b, stack_a, count);
		tmp_max = get_max(stack_b);	
	}	
}
