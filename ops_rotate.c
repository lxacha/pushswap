/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ops_rotate.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: timbert <timbert@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/24 13:40:07 by timbert           #+#    #+#             */
/*   Updated: 2026/12/13 17:14:12 by timbert          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	ra(t_stack *stack_a, int i, t_count *count)
{
	if (stack_a->head->next != NULL)
	{
		push_back(pop_front(stack_a), stack_a);
		if (i > 0 && count->print == 1)
		{
			ft_dprintf(1, "ra\n");
			count->ra++;
		}
	}
}

void	rb(t_stack *stack_b, int i, t_count *count)
{
	if (stack_b->head->next != NULL)
	{
		push_back(pop_front(stack_b), stack_b);
		if (i > 0 && count->print == 1)
		{
			ft_dprintf(1, "rb\n");
			count->rb++;
		}
	}
}

void	rr(t_stack *stack_a, t_stack *stack_b, t_count *count)
{
	ra(stack_a, 0, count);
	rb(stack_b, 0, count);
	if (count->print == 1)
	{
		ft_dprintf(1, "rr\n");
		count->rr++;
	}
}
