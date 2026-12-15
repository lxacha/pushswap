/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   utils_parse.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: leolefeb <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/15 13:57:51 by leolefeb          #+#    #+#             */
/*   Updated: 2026/12/15 14:24:44 by leolefeb         ###   ########.fr       */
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
int     is_there_duplicates(t_stack *stack_a)
{
        t_node *cursor1;
        t_node *cursor2;

        cursor1 = stack_a->head;
        cursor2 = stack_a->head->next;
        while(cursor1 && cursor1->next)
        {
                while (cursor2)
                {
                        if (cursor2->value == cursor1->value)
                        {
                                return (TRUE);
                        }
                        cursor2 = cursor2->next;
                }
                cursor1 = cursor1->next;
                cursor2 = cursor1->next;
        }
        return (FALSE);
}

int	ft_strlen(char *a)
{
	int	index;

	index = 0;
	while(a[index] != '\0')
		index++;
	return (index);
}

