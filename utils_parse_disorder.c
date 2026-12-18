/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   utils_parse_disorder.c                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: timbert <timbert@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/24 21:10:21 by leolefeb          #+#    #+#             */
/*   Updated: 2026/12/18 16:25:37 by timbert          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int	max_min(char *a)
{
	if (parsing_atoi(a) > 2147483647 || parsing_atoi(a) < -2147483648)
		return (2);
	return (1);
}

int	mega_long_condition(char *a, int i)
{
	if ((a[i] == '-' || a[i] == '+')
		&& (a[i + 1] >= '0' && a[i + 1] <= '9'))
	{
		if (i > 0 && !((a[i - 1] >= 7 && a[i - 1] <= 13)
				|| a[i - 1] == 32))
			return (-1);
		return (1);
	}
	return (0);
}

int	state(char *a)
{
	int	i;
	int	state;
	int	res;

	i = 0;
	state = 3;
	while (a[i])
	{
		res = mega_long_condition(a, i);
		if (res == -1)
			return (-1);
		else if (res == 1 || (a[i] >= '0' && a[i] <= '9'))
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

int	split_and_push(char *arg, t_stack *stack)
{
	int		i;
	char	**split_arg;

	i = 0;
	if (is_space_only(arg) == FALSE)
		split_arg = ft_split(arg, ' ');
	else
		return (TRUE);
	while (split_arg[i])
	{
		if (state(split_arg[i]) == 0 && max_min(split_arg[i]) == 1)
			push_back(new_node(parsing_atoi(split_arg[i]), stack), stack);
		else
		{
			free_args(split_arg);
			free(split_arg);
			return (TRUE);
		}
		i++;
	}
	i = 0;
	free_args(split_arg);
	free(split_arg);
	return (FALSE);
}

int	from_args_to_list(char **argv, t_stack *stack)
{
	int	index;

	index = 1;
	while (argv[index])
	{
		if (state(argv[index]) == 0 && max_min(argv[index]) == 1)
			push_back(new_node(parsing_atoi(argv[index]), stack), stack);
		if (state(argv[index]) == 1)
			if (split_and_push(argv[index], stack) == TRUE)
				return (TRUE);
		if (state(argv[index]) == 2 || state(argv[index]) == 3
			|| state(argv[index]) == -1 || max_min(argv[index]) == 2)
			return (TRUE);
		index++;
	}
	return (FALSE);
}
