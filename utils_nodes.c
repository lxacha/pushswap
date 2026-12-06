/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   utils_nodes.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: timbert <timbert@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/23 21:37:59 by timbert           #+#    #+#             */
/*   Updated: 2026/12/06 23:01:15 by timbert          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

t_node	*new_node(int nb, t_stack *stack)
{
	t_node	*new;

	new = malloc(sizeof(t_node));
	if (!new)
	{
		free_all_nodes(stack);
		return (NULL);
	}
	new->value = nb;
	new->rank = 1;
	new->prev = NULL;
	new->next = NULL;
	return (new);
}

void	free_all_nodes(t_stack *stack)
{
	t_node	*node;

	if (stack->head != NULL)
	{
		node = stack->head;
		while (node)
		{
			stack->head = node->next;
			free (node);
			node = stack->head;
		}
		stack->tail = NULL;
		stack->size = 0;
	}
}
