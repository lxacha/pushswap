/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   error.c                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: timbert <timbert@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/15 13:54:19 by leolefeb          #+#    #+#             */
/*   Updated: 2026/12/18 02:27:44 by leolefeb         ###   ########.fr       */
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

void	free_args(char **args)
{
	int	i;

	i = 0;
	while (args[i])
	{
		free(args[i]);
		i++;
	}
}

int	is_space_only(char *a)
{
	int	i;
	int	state;

	state = 0;
	i = 0;
	while (a[i] != '\0')
	{
		if (a[i] == 32 && state != 2)
			state = 1;
		else
			state = 2;
		i++;
	}
	if (state == 1)
		return (TRUE);
	else
		return (FALSE);
}
