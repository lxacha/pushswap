/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   utils_stack.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: timbert <timbert@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/27 14:39:07 by timbert           #+#    #+#             */
/*   Updated: 2026/12/13 15:43:44 by leolefeb         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int	get_len_stack(t_stack *stack)
{
	int		i;	
	t_node		*tmp;

	i = 0;
	tmp = stack->head;
	while (tmp)
	{
		tmp = tmp->next;
		i++;
	}
	return  (i);
}

int	get_position(t_node *node, t_stack *stack)
{
	int		i;
	t_node	*tmp;

	i = 1;
	tmp = stack->head;
	while (tmp->value != node->value)
	{
		i++;
		tmp = tmp->next;
	}
	return (i);
}

void	get_rank(t_stack *stack)
{
	t_node	*node;
	t_node	*cmp;

	cmp = stack->head;
	node = stack->head;
	while (node)
	{
		while (cmp)
		{
			if (cmp->value < node->value)
				node->rank++;
			cmp = cmp->next;
		}
		cmp = stack->head;
		node = node->next;
	}
}

t_node	*get_min(t_stack *stack)
{
	t_node	*node;
	t_node	*min;

	node = stack->head;
	min = stack->head;
	while (node)
	{
		if (node->value < min->value)
			min = node;
		node = node->next;
	}
	return (min);
}

t_node	*get_max(t_stack *stack)
{
	t_node	*node;
	t_node	*max;

	node = stack->head;
	max = stack->head;
	while (node)
	{
		if (node->value > max->value)
			max = node;
		node = node->next;
	}
	return (max);
}

int	is_bottom(t_node *node, t_stack *stack)
{
	if (get_position(node, stack) > (stack->size / 2))
		return (1);
	return (0);
}
