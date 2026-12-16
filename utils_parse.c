/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   utils_parse.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: leolefeb <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/15 13:57:51 by leolefeb          #+#    #+#             */
/*   Updated: 2026/12/16 20:23:57 by leolefeb         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static size_t	ft_toklen(const char *s, char c)
{
	size_t	ret;

	ret = 0;
	while (*s)
	{
		if (*s != c)
		{
			++ret;
			while (*s && *s != c)
				++s;
		}
		else
			++s;
	}
	return (ret);
}

char	**ft_split(const char *s, char c)
{
	char	**ret;
	size_t	i;
	size_t	len;

	if (!s)
		return (0);
	i = 0;
	ret = malloc(sizeof(char *) * (ft_toklen(s, c) + 1));
	if (!ret)
		return (0);
	while (*s)
	{
		if (*s != c)
		{
			len = 0;
			while (*s && *s != c && ++len)
				++s;
			ret[i++] = ft_substr(s - len, 0, len);
		}
		else
			++s;
	}
	ret[i] = 0;
	return (ret);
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

size_t	ft_strlen(const char *a)
{
	size_t	index;

	index = 0;
	while (a[index] != '\0')
		index++;
	return (index);
}
