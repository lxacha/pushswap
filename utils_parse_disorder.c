/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   utils_parse_disorder.c                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: timbert <timbert@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/24 21:10:21 by leolefeb          #+#    #+#             */
/*   Updated: 2026/12/16 21:54:50 by leolefeb         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int	state(char *a)
{
	int	i;
	int	state;

	i = 0;
	state = 3;
	while (a[i])
	{
		if ((a[i] == '-' || a[i] == '+')
			&& (a[i + 1] >= '0' && a[i + 1] <= '9'))
		{
			if (state != 0 && state != 1)
				state = -1;
		}
		else if (a[i] >= '0' && a[i] <= '9')
		{
			if (state != 1)
				state = 0;
		}
		else if ((a[i] >= 7 && a[i] <= 13) || a[i] == 32)
			state = 1;
		else
			return (2);
		i++;
	}
	return (state);
}

void	split_and_push(char *arg, t_stack *stack)
{
	int		i;
	char	**split_arg;

	i = 0;
	split_arg = ft_split(arg, ' ');
	while (split_arg[i])
	{
		if (state(split_arg[i]) == 0)
			push_back(new_node(ft_atoi(split_arg[i]), stack), stack);
		i++;
	}
	i = 0;
	while (split_arg[i])
	{
		free(split_arg[i]);
		i++;
	}
	free(split_arg);
}

int	from_args_to_list(char **argv, t_stack *stack)
{
	int	index;

	index = 1;
	while (argv[index])
	{
		if (state(argv[index]) == 0)
			push_back(new_node(ft_atoi(argv[index]), stack), stack);
		if (state(argv[index]) == 1)
			split_and_push(argv[index], stack);
		if (state(argv[index]) == 2 || state(argv[index]) == 3
			|| state(argv[index]) == -1)
			return (TRUE);
		index++;
	}
	return (FALSE);
}
