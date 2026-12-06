/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   print_str.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: timbert <timbert@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/02 19:40:37 by timbert           #+#    #+#             */
/*   Updated: 2026/12/06 22:53:34 by timbert          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_dprintf.h"

int	print_str(char *str, int fd)
{
	int		i;
	int		count;

	i = 0;
	count = 0;
	if (!str)
		count = write (fd, "(null)", 6);
	else
	{
		while (str[i])
		{
			count += write (fd, &str[i], 1);
			i++;
		}
	}
	return (count);
}
