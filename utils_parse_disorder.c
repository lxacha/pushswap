/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   utils_parse_disorder.c                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: timbert <timbert@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/24 21:10:21 by leolefeb          #+#    #+#             */
/*   Updated: 2026/12/15 14:46:37 by leolefeb         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int	re_step_args(t_stack *stack, char *saved, char *save_saved)
{	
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
	return (FALSE);
}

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
		if (re_step_args(stack, saved, save_saved) == TRUE)
			return (TRUE);
		index++;
		free(save_saved);
	}
	get_rank(stack);
	return (FALSE);
}

