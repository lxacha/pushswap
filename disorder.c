/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   disorder.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: leolefeb <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/15 13:49:42 by leolefeb          #+#    #+#             */
/*   Updated: 2026/12/15 13:51:50 by leolefeb         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

double	calculate_disorder(t_stack *stack_a)
{
	double	mistakes;
	double	total_pairs;
	t_node	*stack_a_node;
	t_node	*stack_a_node_bis;

        mistakes = 0;
        total_pairs = 0;
	stack_a_node = stack_a->head;
	if (!stack_a_node->next)
		return (0);
        while(stack_a_node)
        {
                stack_a_node_bis = stack_a_node->next;
                while (stack_a_node_bis)
                {
                        if (stack_a_node->value > stack_a_node_bis->value)
                                mistakes++;
                        stack_a_node_bis = stack_a_node_bis->next;
                        total_pairs++;
                }
                stack_a_node = stack_a_node->next;
        }
        return (mistakes / total_pairs);
}
