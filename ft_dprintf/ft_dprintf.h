/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_dprintf.h                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: timbert <timbert@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/04 20:43:36 by timbert           #+#    #+#             */
/*   Updated: 2026/12/07 00:29:01 by timbert          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef FT_DPRINTF_H
# define FT_DPRINTF_H

# include <stdarg.h>
# include <unistd.h>

int	ft_dprintf(int fd, const char *str, ...)
	__attribute__ ((format (printf, 2, 3)));
int	print_char(char c, int fd);
int	print_str(char *str, int fd);
int	print_nb(long nbr, int fd);
int	print_unsigned(unsigned int nbr, int fd);
int	print_hexa(unsigned long nbr, char *base, int fd);
int	print_ptr(unsigned long nbr, char *base, int fd);

#endif