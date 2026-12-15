/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   algo_complex.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: timbert <timbert@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/30 12:17:25 by leolefeb          #+#    #+#             */
/*   Updated: 2026/12/15 13:30:59 by leolefeb         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	complex_algo(t_stack *stack_a, t_stack *stack_b, t_count *count)
{
	if (!is_unsorted(stack_a))
		return ;	
	radix(stack_a, stack_b, count);	
}
