/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   complex_algo.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: leolefeb <leolefebv@student.42.fr>         +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/30 12:17:25 by leolefeb          #+#    #+#             */
/*   Updated: 2026/12/10 09:21:23 by leolefeb         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	tiny_sort(t_stack *stack, t_count *count)
{
	if (stack->head->value == get_max(stack)->value)
	{
		ra(stack, 1, count);
	}
	else if (stack->head->next > stack->head->next->next->value)
	{
		rra();
	}
}

void	sort(t_stack *stack_a, t_stack *stack_b, t_count *count)
{
	while(stack_a->size > 3)
	{
		pb(stack_a, stack_b, count);
	}
	tiny_sort(stack_a, count);

}

void	complex_algo(t_stack *stack_a, t_stack *stack_b, t_count *count)
{
	sort(stack_a, stack_b, count);
}
