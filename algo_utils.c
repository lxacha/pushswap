/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   algo_utils.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: timbert <timbert@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/28 13:05:03 by timbert           #+#    #+#             */
/*   Updated: 2026/12/06 01:45:12 by timbert          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	three_nb_a(t_stack *stack, t_count *count)
{
	if (stack->size == 1)
		return ;
	else if (stack->size == 2)
	{
		if (stack->head->value > stack->tail->value)
			sa(stack, count);
	}
	else
	{
		if (!(stack->head->value < stack->head->next->value
				&& stack->head->next->value < stack->tail->value))
		{
			if (stack->head->value > stack->head->next->value
				&& stack->tail->value > stack->head->value)
				sa(stack, count);
			else if (stack->head->value > stack->head->next->value)
				ra(stack, count);
			else
				rra(stack, count);
			if (stack->head->value > stack->head->next->value)
				sa(stack, count);
		}
	}
}

int	is_unsorted(t_stack *stack)
{
	t_node	*tmp;

	if (stack && stack->head->next)
	{
		tmp = stack->head;
		while (tmp && tmp->next != NULL)
		{
			if (tmp->value > tmp->next->value)
				return (1);
			tmp = tmp->next;
		}
	}
	return (0);
}
