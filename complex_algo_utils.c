/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   complex_algo_utils.c                               :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: leolefeb <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/10 10:19:43 by leolefeb          #+#    #+#             */
/*   Updated: 2026/12/13 15:29:05 by leolefeb         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	get_median(t_stack *stack)
{
	t_node *node;

	node = stack->head;
	while (node)
	{
		if (node->position > (stack->size /2))
			node->above_median = TRUE;
		else 
			node->above_median = FALSE;
		node = node->next;
	}	
}

void	get_positions(t_stack *stack)
{
	t_node	*tmp;
	int	index;

	index = 0;
	tmp = stack->head;
	while(tmp)
	{
		tmp->position = index;
		index++;
		tmp->cheapest = FALSE;
		tmp = tmp->next;
	}
	get_median(stack);
}

void	get_prices(t_stack *stack_b, t_stack *stack_a)
{
	t_node	*b;

	b = stack_b->head;	
	while(b)
	{
		if (b->above_median == TRUE)
			b->price = stack_b->size - b->position;
		else 
			b->price = b->position;
		if (b->target->above_median == TRUE)
			b->price += (stack_a->size - b->target->position);
		else
			b->price += b->target->position;
		b = b->next;
	}
}


void	set_target_nodes(t_stack *stack_a, t_stack *stack_b)
{
	t_node	*a;
	t_node	*b;
	t_node	*current_a;
	t_node	*target_node;
	long	best_match;	

	a = stack_a->head;
	b = stack_b->head;
	current_a = a;
	best_match = LONG_MAX;
	while (b)
	{
		best_match = LONG_MAX;
		current_a = stack_a->head;
		while (current_a)
		{
			if (current_a->value > b->value && current_a->value < best_match)
			{
				best_match = current_a->value;
				target_node = current_a;
			}	
			current_a = current_a->next;
		}
		if (best_match == LONG_MAX)
			b->target = get_min(stack_a);
		else 
			b->target = target_node;
		b = b->next;
	}
}

void	get_cheapest(t_stack *stack_b)
{
	long	best_match_value;
	t_node	*b;
	t_node	*best_match_node;

	best_match_value = LONG_MAX;
	b = stack_b->head;
	while (b)
	{
		if (b->price < best_match_value)
		{
			best_match_value = b->price;
			best_match_node = b;
		}
		b = b->next;
	}
	best_match_node->cheapest = TRUE;
}
