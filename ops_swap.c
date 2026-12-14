/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ops_swap.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: timbert <timbert@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/24 13:40:10 by timbert           #+#    #+#             */
/*   Updated: 2026/12/14 23:46:55 by timbert          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	sa(t_stack *stack_a, int i, t_count *count)
{
	t_node	*node;

	if (!stack_a || stack_a->head == stack_a->tail)
		return ;
	node = stack_a->head;
	stack_a->head = node->next;
	node->prev = stack_a->head;
	node->next = stack_a->head->next;
	if (node->next)
		node->next->prev = node;
	else
		stack_a->tail = node;
	stack_a->head->next = node;
	stack_a->head->prev = NULL;
	if (i > 0 && count->print == 1)
	{
		ft_dprintf(1, "sa\n");
		count->sa++;
	}
}

void	sb(t_stack *stack_b, int i, t_count *count)
{
	t_node	*node;

	if (!stack_b || stack_b->head == stack_b->tail)
		return ;
	node = stack_b->head;
	stack_b->head = node->next;
	node->prev = stack_b->head;
	node->next = stack_b->head->next;
	if (node->next)
		node->next->prev = node;
	else
		stack_b->tail = node;
	stack_b->head->next = node;
	stack_b->head->prev = NULL;
	if (i > 0 && count->print == 1)
	{
		ft_dprintf(1, "sb\n");
		count->sb++;
	}
}

void	ss(t_stack *stack_a, t_stack *stack_b, t_count *count)
{
	sa(stack_a, 0, count);
	sb(stack_b, 0, count);
	if (count->print == 1)
	{
		ft_dprintf(1, "ss\n");
		count->ss++;
	}
}
