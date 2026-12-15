/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   position_bottom.c                                  :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: leolefeb <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/15 16:14:41 by leolefeb          #+#    #+#             */
/*   Updated: 2026/12/15 16:16:00 by leolefeb         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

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

int	is_bottom(t_node *node, t_stack *stack)
{
	if (get_position(node, stack) > (stack->size / 2))
		return (1);
	return (0);
}
