/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   rotate.c                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: timbert <timbert@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/24 13:40:07 by timbert           #+#    #+#             */
/*   Updated: 2026/12/05 19:05:13 by timbert          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	ra(t_stack *stack_a, t_count *count)
{
	if (stack_a->head->next != NULL)
	{
		push_back(pop_front(stack_a), stack_a);
		count->ra++;
		if (count->print == 1)
			printf("ra\n");
	}
}

void	rb(t_stack *stack_b, t_count *count)
{
	if (stack_b->head->next != NULL)
	{
		push_back(pop_front(stack_b), stack_b);
		count->rb++;
		if (count->print == 1)
			printf("rb\n");
	}
}

void	rr(t_stack *stack_a, t_stack *stack_b, t_count *count)
{
	if (stack_a->head->next != NULL)
		push_back(pop_front(stack_a), stack_a);
	if (stack_b->head->next != NULL)
		push_back(pop_front(stack_b), stack_b);
	count->rr++;
	if (count->print == 1)
		printf("rr\n");
}
