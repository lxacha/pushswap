/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   other_utils.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: timbert <timbert@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/01 18:08:11 by timbert           #+#    #+#             */
/*   Updated: 2026/12/01 18:46:53 by timbert          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int	ft_strcmp(char *s1, char *s2)
{
	int	i;

	i = 0;
	while (s2[i])
	if (s1[i] != s2[i])
		return (0);
	i++;
	return (1);
}

int	flags(char **argv)
{
	int i;
	int j;

	i = 0;
	j = 0;
	if (ft_strcmp(argv[1], "--bench"))
	{
		i = bench;
		j++;
	}
	if (ft_strcmp(argv[1 + j], "--simple"))
		return (simple + i);
	else if (ft_strcmp(argv[1 + j], "--medium"))
		return (medium + i);
	else if (ft_strcmp(argv[1 + j],  "--complex"))
		return (complex + i);
	else
		return (adaptative + i);
}

void	choose_algo(int flags_result, double disorder, t_stack *stack_a, t_stack *stack_b, t_count *count)
{
	//if (flags_result > 10)
	//{
	//	bench();
	//	flags_result -= 10;
	//}
	if (flags_result == simple)
		simple_algo(stack_a, stack_b, count);
	else if (flags_result == medium)
		medium_algo(stack_a, stack_b, count);
	else if (flags_result == complex)
		complex_algo(stack_a, stack_b, count);
	else
		adaptative_algo(disorder, stack_a, stack_b, count);
}

//void	bench