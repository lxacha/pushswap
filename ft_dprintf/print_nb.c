/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   print_nb.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: timbert <timbert@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/03 00:20:50 by timbert           #+#    #+#             */
/*   Updated: 2026/11/03 00:20:50 by timbert          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_dprintf.h"

int	print_nb(long nbr, int fd)
{
	int		count;
	char	c;

	count = 0;
	if (nbr < 0)
	{
		nbr = -nbr;
		count += write(1, "-", 1);
	}
	if (nbr > 9)
		count += print_nb((nbr / 10), fd);
	c = (nbr % 10) + '0';
	write (fd, &c, 1);
	return (count + 1);
}
