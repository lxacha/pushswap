/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   error.c                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: timbert <timbert@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/15 13:54:19 by leolefeb          #+#    #+#             */
/*   Updated: 2026/12/15 20:01:23 by timbert          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int	error(t_stack *stack_a, t_stack *stack_b)
{
	ft_dprintf(2, "Error\n");
	free_all_nodes(stack_a);
	free_all_nodes(stack_b);
	return (0);
}
