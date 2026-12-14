/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_dprintf.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: timbert <timbert@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/02 17:15:58 by timbert           #+#    #+#             */
/*   Updated: 2026/12/14 23:28:45 by timbert          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_dprintf.h"

static int	check_caract(char c, va_list *args, int fd)
{
	if (c == 'c')
		return (print_char(va_arg(*args, int), fd));
	else if (c == 's')
		return (print_str(va_arg(*args, char *), fd));
	else if (c == 'i' || c == 'd')
		return (print_nb(va_arg(*args, int), fd));
	else if (c == 'u')
		return (print_unsigned(va_arg(*args, unsigned int), fd));
	else if (c == 'x')
		return (print_hexa(va_arg(*args, unsigned int),
				"0123456789abcdef", fd));
	else if (c == 'X')
		return (print_hexa(va_arg(*args, unsigned int),
				"0123456789ABCDEF", fd));
	else if (c == 'p')
		return (print_ptr(va_arg(*args, unsigned long),
				"0123456789abcdef", fd));
	else if (c == '%')
		return (write (fd, "%", 1));
	else
		return (0);
}

int	ft_dprintf(int fd, const char *str, ...)
{
	int		i;
	int		count;
	va_list	args;

	i = 0;
	count = 0;
	if (!str || fd < 0)
		return (-1);
	va_start(args, str);
	while (str[i])
	{
		if (str[i] == '%')
		{
			if (!str[i + 1])
				return (count);
			count += check_caract(str[i + 1], &args, fd);
			i++;
		}
		else
			count += write (fd, &str[i], 1);
		i++;
	}
	va_end(args);
	return (count);
}
