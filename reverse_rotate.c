/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   reverse_rotate.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: timbert <timbert@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/24 13:40:04 by timbert           #+#    #+#             */
/*   Updated: 2026/12/05 19:02:54 by timbert          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	rra(t_stack *stack_a, t_count *count)
{
	if (stack_a->head->next != NULL)
	{
		push_front(pop_back(stack_a), stack_a);
		count->rra++;
		if (count->print == 1)
			printf("rra\n");
	}
}

void	rrb(t_stack *stack_b, t_count *count)
{
	if (stack_b->head->next != NULL)
	{
		push_front(pop_back(stack_b), stack_b);
		count->rrb++;
		if (count->print == 1)
			printf("rrb\n");
	}
}

void	rrr(t_stack *stack_a, t_stack *stack_b, t_count *count)
{
	if (stack_a->head->next != NULL)
		push_front(pop_back(stack_a), stack_a);
	if (stack_b->head->next != NULL)
		push_front(pop_back(stack_b), stack_b);
	count->rr++;
	if (count->print == 1)
		printf("rrr\n");
}
