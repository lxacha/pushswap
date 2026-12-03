/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   complex_algo.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: leolefeb <leolefebv@student.42.fr>         +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/30 12:17:25 by leolefeb          #+#    #+#             */
/*   Updated: 2026/12/03 23:07:09 by leolefeb         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

t_node	*get_last(t_stack *stack)
{
	t_node	*tmp;

	tmp = stack->head;
	while (tmp->next)
	{
		tmp = tmp->next;
	}
	return (tmp);
}

void	complex_algo(t_stack *stack_a, t_stack *stack_b, t_count *count)
{
	int	*list;
	int	*list_ranks;
	t_node	*tmp_max;
	int	ind_min;
	int	n;
	t_node	*tmp_min;
	t_node	*save_max_head;

	ind_min = 1;
	n = 0;
	tmp_max = get_max(stack_a);
	tmp_min = get_min(stack_a); 
	while (tmp_max)
	{		
		while(stack_a->head->rank != ind_min)
		{
			if (stack_a->head->rank == tmp_max->rank)
			{
				if (!stack_a->head->prev)
				{
					save_max_head = stack_a->head;
				}
				tmp_max--;
				stack_a->head = stack_a->head->next;
			}
			tmp_max = get_max(stack_a);
			if (get_max(stack_a) == get_min(stack_a))
			{
				stack_a->head->prev->next = NULL;
				break;
			}
			tmp_min = get_min(stack_a);
			n = get_position(tmp_min, stack_a);
			if (n <= (get_len_stack(stack_a) + 1) / 2)
			{
				if (stack_a->head->prev)
				{
					stack_a->head->prev->next = get_last(stack_a);
				}
				ra(stack_a, 1, count);		
			}
			else
			{
				if (stack_a->head->prev)
				{
					stack_a->head->prev->next = stack_a->head->next;
					
				}		
				rra(stack_a, 1, count);
			}
		}
		pb(stack_a, stack_b, count);
		ind_min++;
		tmp_max = get_max(stack_a);
	}
	tmp_max = get_max(stack_b);
	if (save_max_head)
		stack_a->head = save_max_head;
	while (tmp_max)
	{	
		pa(stack_b, stack_a, count);
		tmp_max = get_max(stack_b);	
	}	
}
