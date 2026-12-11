/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   complex_algo.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: leolefeb <leolefebv@student.42.fr>         +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/30 12:17:25 by leolefeb          #+#    #+#             */
/*   Updated: 2026/12/11 13:41:11 by leolefeb         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	tiny_sort(t_stack *stack, t_count *count)
{
	if (stack->head->value == get_max(stack)->value)
	{
		ra(stack, 1, count);
	}
	else if (stack->head->next->value == get_max(stack)->value)
	{
		rra(stack, 1, count);
	}
	if (stack->head->value > stack->head->next->value)
		sa(stack, 1, count);
}
/*
void	set_price_node(t_node *a, t_node *b)
{
}
*/
void	init_target_position_median_price(t_stack *stack_a, t_stack *stack_b)
{
	set_target_nodes(stack_a, stack_b);
	get_positions(stack_a);
	get_positions(stack_b);
	get_prices(stack_b , stack_a);
	get_cheapest(stack_b);
}

void	sort(t_stack *stack_a, t_stack *stack_b, t_count *count)
{
	while(stack_a->size > 3)
	{
		pb(stack_a, stack_b, count);
	}
	//printf("\nbefore tiny sort :\n");
	//tmp_print(stack_a);
	//tmp_print(stack_b);

	tiny_sort(stack_a, count);

	//printf("\nafter tiny sort\n");
	//tmp_print(stack_a);
	//tmp_print(stack_b);

	int	i = 0 ;
	while (stack_b->head)
	{
		init_target_position_median_price(stack_a, stack_b);
		move_nodes(stack_a, stack_b, count);

		//printf("\niteration number: %d :\n", i);
		//tmp_print(stack_a);
		//tmp_print(stack_b);
		i++;
	}	
	get_positions(stack_a);	
	while (stack_a->head->rank != 1)
	{
		if (get_min(stack_a)->above_median == TRUE)
			rra(stack_a, 1, count);
		else if (get_min(stack_a)->above_median == FALSE)
			ra(stack_a, 1, count);	
	}
}

void	complex_algo(t_stack *stack_a, t_stack *stack_b, t_count *count)
{
	//sort(stack_a, stack_b, count);
	pb(stack_a, stack_b, count);
	pb(stack_a, stack_b, count);
	sa(stack_a, 1, count);
	rra(stack_a, 1, count);
	printf("\n%d !!!!", stack_a->head->value);
/*	pa(stack_b, stack_a, count);
	ra(stack_a, 1, count);
	pa(stack_b, stack_a, count);
	ra(stack_a, 1, count);
	ra(stack_a, 1, count);
*/
}
