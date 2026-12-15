/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   utils_parse_disorder.c                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: timbert <timbert@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/24 21:10:21 by leolefeb          #+#    #+#             */
/*   Updated: 2026/12/15 14:15:29 by leolefeb         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int	skip_shit(char *argv)
{
	int	index;
	//int	value;

	index = 0;
	while(argv[index] != '\0')
	{
		if (argv[index] >= '0' && argv[index] <= '9')
			return (FALSE);
		if (argv[index] == '+' || argv[index] == '-' || argv[index] == ' ' || (argv[index] >= 9 && argv[index] <= 13 ))
		{
			index++;	
			continue ;
		}
		else
			return (TRUE);

	}
	return (FALSE);
}
// parsing related skips initial bullshit and if not valid argument

// takes where atoi stops
char	*re_process(char *a)
{
	char	*str_return;
	int	index_start;
	int	index_str_return;

	index_start = 0;
	index_str_return = 0;
	str_return = malloc(ft_strlen(a) * sizeof(char));	
	index_start = atoi_stop(a);

	while (a[index_start] != '\0')
	{
		str_return[index_str_return] = a[index_start];
		index_start++;
		index_str_return++;
	}
	str_return[index_str_return] = '\0';
	return (str_return);
}

//takes from where atoi stop and return rest of string
int	from_args_to_list(char **argv, t_stack *stack)
{
	int		index;
	char	*saved;
	char	*save_saved;

	index = 1;
	while (argv[index])
	{
		if (skip_shit(argv[index]) == TRUE)
			return (TRUE);
		if (ft_atoi(argv[index]) > 2147483647 || ft_atoi(argv[index]) < -2147483648)
			return (TRUE);
		push_back(new_node(ft_atoi(argv[index]), stack), stack);
		saved = re_process(argv[index]);
		save_saved = saved;
		
		while (ft_strlen(saved) != 0 )
		{
			if (skip_shit(saved) == TRUE)
			{
				free(save_saved);
				return (TRUE) ;
			}	
			if (ft_atoi(saved) > 2147483647 || ft_atoi(saved) < -2147483648)
			{
				free(save_saved);
				return (TRUE) ;
			}
			push_back(new_node(ft_atoi(saved), stack), stack);
			saved = re_process(saved);
			free(save_saved);
			save_saved = saved;
			if(saved[0] == '\0')
				break ;
		}
		index++;
		free(save_saved);
	}
	get_rank(stack);
	return (FALSE);
}

