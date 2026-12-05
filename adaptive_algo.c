/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   adaptive_algo.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: timbert <timbert@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/29 21:15:45 by timbert           #+#    #+#             */
/*   Updated: 2026/12/05 19:10:54 by timbert          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	adaptive_algo(t_stack *stack_a, t_stack *stack_b,
	t_count *count)
{
	double	disorder;

	disorder = calculate_disorder(stack_a);
	if (disorder < 0.2)
		simple_algo(stack_a, stack_b, count);
	else if (disorder >= 0.2 && disorder < 0.5)
		medium_algo(stack_a, stack_b, count);
	else
		medium_algo(stack_a, stack_b, count); //remplacer par complex
}
