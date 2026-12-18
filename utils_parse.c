/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   utils_parse.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: timbert <timbert@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/15 13:57:51 by leolefeb          #+#    #+#             */
/*   Updated: 2026/12/18 16:52:17 by timbert          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static int	is_space(char c)
{
	if (c == 32 || (c >= 9 && c <= 13))
		return (1);
	return (0);
}

static long	skip_start(const char *nptr, long *neg)
{
	long long		i;

	i = 0;
	while (is_space(nptr[i]))
		i++;
	if (nptr[i] == '-' || nptr[i] == '+')
	{
		if (nptr[i] == '-')
			*neg = -1;
		i++;
	}
	return (i);
}

long	parsing_atoi(const char *nptr)
{
	int		i;
	int		y;
	long	converted;
	long	neg;

	neg = 1;
	y = 1;
	converted = 0;
	i = skip_start(nptr, &neg);
	while (nptr[i] >= 48 && nptr[i] <= 57)
	{
		converted = (converted * y) + nptr[i] - '0';
		y = 10;
		if (converted > 2147483648L)
		{
			return (LONG_MAX);
		}
		i++;
	}
	return (converted * neg);
}

int	is_there_duplicates(t_stack *stack_a)
{
	t_node	*cursor1;
	t_node	*cursor2;

	cursor1 = stack_a->head;
	cursor2 = stack_a->head->next;
	while (cursor1 && cursor1->next)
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
