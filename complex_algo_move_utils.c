/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   complex_algo_move_utils.c                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: leolefeb <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/10 12:42:33 by leolefeb          #+#    #+#             */
/*   Updated: 2026/12/10 12:43:58 by leolefeb         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

t_node	*return_cheapest(t_stack *stack_b)
{
	t_node	*node;

	node = stack_b->head;
	while(node)
	{
		if (node->cheapest == TRUE)
			return (node);
		node = node->next;
	}
	return (node);
}


