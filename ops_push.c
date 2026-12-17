/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ops_push.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: timbert <timbert@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/24 13:40:01 by timbert           #+#    #+#             */
/*   Updated: 2026/12/17 15:01:57 by timbert          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	pa(t_stack *stack_b, t_stack *stack_a, t_count *count)
{
	push_front(pop_front(stack_b), stack_a);
	count->pa++;
	if (count->print == 1)
		ft_dprintf(1, "pa\n");
}

void	pb(t_stack *stack_a, t_stack *stack_b, t_count *count)
{
	push_front(pop_front(stack_a), stack_b);
	count->pb++;
	if (count->print == 1)
		ft_dprintf(1, "pb\n");
}
