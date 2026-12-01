/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   adaptative_algo.c                                  :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: timbert <timbert@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/29 21:15:45 by timbert           #+#    #+#             */
/*   Updated: 2026/12/01 18:36:44 by timbert          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void adaptative_algo(double disorder, t_stack *stack_a, t_stack *stack_b, t_count *count)
{
	if (disorder < 0.2)
		simple_algo(stack_a, stack_b,count);
	else if (disorder >= 0.2 && disorder < 0.5)
		medium_algo(stack_a, stack_b, count);
	else
		printf("complex\n");
	// 	complex_algo(stack_a, stack_b, count);
}
