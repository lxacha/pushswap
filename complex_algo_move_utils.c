/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   complex_algo_move_utils.c                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: leolefeb <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/10 12:42:33 by leolefeb          #+#    #+#             */
/*   Updated: 2026/12/10 15:03:55 by leolefeb         ###   ########.fr       */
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
	return (NULL);
}

char	*temporary_print(t_stack *stack)
{
	t_node	*node;
	char *phrase;
	int index = 0;
	phrase = malloc(sizeof(char) * (stack->size + 1));
	node = stack->head;
	while (node)
	{
		phrase[index] = node->value;
		node = node->next;
		index++;
	}
	phrase[index] = '\0';
	return phrase;	
}
