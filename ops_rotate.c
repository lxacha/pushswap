/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ops_rotate.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: timbert <timbert@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/24 13:40:07 by timbert           #+#    #+#             */
/*   Updated: 2026/12/17 15:03:54 by timbert          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	ra(t_stack *stack_a, int i, t_count *count)
{
	if (stack_a->head->next != NULL)
	{
		push_back(pop_front(stack_a), stack_a);
		if (i > 0)
			count->ra++;
		if (i > 0 && count->print == 1)
			ft_dprintf(1, "ra\n");
	}
}

void	rb(t_stack *stack_b, int i, t_count *count)
{
	if (stack_b->head->next != NULL)
	{
		push_back(pop_front(stack_b), stack_b);
		if (i > 0)
			count->rb++;
		if (i > 0 && count->print == 1)
			ft_dprintf(1, "rb\n");
	}
}

void	rr(t_stack *stack_a, t_stack *stack_b, t_count *count)
{
	ra(stack_a, 0, count);
	rb(stack_b, 0, count);
	count->rr++;
	if (count->print == 1)
		ft_dprintf(1, "rr\n");
}
