/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   utils_parse.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: leolefeb <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/15 13:57:51 by leolefeb          #+#    #+#             */
/*   Updated: 2026/12/15 14:21:19 by leolefeb         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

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
// atoi related skips spaces newline carriage return and so on

