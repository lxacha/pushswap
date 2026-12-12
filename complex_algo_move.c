/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   complex_algo_move.c                                :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: timbert <timbert@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/10 12:12:05 by leolefeb          #+#    #+#             */
/*   Updated: 2026/12/12 15:21:01 by leolefeb         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	rotate_all(t_stack *stack_a, t_stack *stack_b, t_node *cheapest, t_count *count)
{
	while (stack_a->head->value != cheapest->target->value && stack_b->head->value != cheapest->value)
	{
		rr(stack_a, stack_b, count);
	}
	get_positions(stack_a);
	get_positions(stack_b);
}

void	reverse_rotate_all(t_stack *stack_a, t_stack *stack_b, t_node *cheapest, t_count *count)
{
	while (stack_a->head->value != cheapest->target->value && stack_b->head->value != cheapest->value)
	{
		rrr(stack_a, stack_b, count);
	}
	get_positions(stack_a);
	get_positions(stack_b);
}

void	finish_rotation(t_stack *stack, t_node *target, char a_or_b,t_count *count)
{
	while (stack->head->value != target->value)
	{
		if (a_or_b == 'a')
		{
			if (target->above_median == TRUE)
				rra(stack, 1, count);	
			else if (target->above_median == FALSE)
				ra(stack, 1, count);
		}
		else if (a_or_b == 'b')
		{
			if (target->above_median == TRUE)
				rrb(stack, 1, count);	
			else if (target->above_median == FALSE)
				rb(stack, 1, count);
		}
	}	
}

void	move_nodes(t_stack *stack_a, t_stack *stack_b, t_count *count)
{
	t_node	*cheapest;

	cheapest = return_cheapest(stack_b);
	if (cheapest->above_median == TRUE && cheapest->target->above_median == TRUE)
		reverse_rotate_all(stack_a, stack_b, cheapest, count);
	else if (cheapest->above_median == FALSE && cheapest->target->above_median == FALSE)	
		rotate_all(stack_a, stack_b, cheapest, count);
	finish_rotation(stack_a, cheapest->target, 'a',count);
	finish_rotation(stack_b, cheapest, 'b',count);
	//ft_dprintf(1, "\n\n !!! moved node from a : %d on top of b : %d !!! \n\n", stack_b->head->value ,stack_a->head->value);
	pa(stack_b, stack_a, count);
}
