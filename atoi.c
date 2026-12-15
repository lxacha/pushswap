/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   atoi.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: leolefeb <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/15 14:09:19 by leolefeb          #+#    #+#             */
/*   Updated: 2026/12/15 14:21:30 by leolefeb         ###   ########.fr       */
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

int	atoi_stop(const char *a)
{
	int		i;
	int		y;
	long	converted;
	long		neg;

	neg = 1;
	y = 1;
	converted = 0;
	i = skip_start(a, &neg);
	while (a[i] >= 48 && a[i] <= 57)
	{
		converted = (converted * y) + a[i] - '0';
		y = 10;
		i++;
	}
	return (i);
}

long	ft_atoi(const char *nptr)
{
	int		i;
	int		y;
	long	converted;
	long		neg;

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
