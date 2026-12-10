/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   complex_algo_move.c                                :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: leolefeb <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/10 12:12:05 by leolefeb          #+#    #+#             */
/*   Updated: 2026/12/10 12:21:37 by leolefeb         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

t_node	return_cheapest(t_stack *stack_b)
{
	t_node	*node;

	node = stack_b->head;
	while(node)
	{
		if (node->cheapest == TRUE)
			return (node);
		node = node->next;
	}
	
}

void	move_nodes(t_stack *stack_a, t_stack *stack_b)
{
	t_node	*cheapest;

	cheapest = return_cheapest(stack_b);

}
