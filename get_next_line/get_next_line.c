/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   get_next_line.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: timbert <timbert@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/13 16:32:40 by timbert           #+#    #+#             */
/*   Updated: 2026/12/18 16:47:36 by timbert          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "get_next_line.h"

static int	find_end(char *str)
{
	size_t	i;

	i = 0;
	if (!str)
		return (-1);
	while (str[i])
	{
		if (str[i] == '\n')
			return (i + 1);
		i++;
	}
	return (-1);
}

static char	*read_to_stock(int fd, char *stock, char *buf)
{
	long int	ret;

	ret = 1;
	while (find_end(stock) < 0 && ret > 0)
	{
		ret = read(fd, buf, BUFFER_SIZE);
		if (ret == -1)
		{
			free (stock);
			return (NULL);
		}
		buf[ret] = '\0';
		if (ret > 0)
			stock = gnl_strjoin(stock, buf);
		if (!stock)
			return (NULL);
	}
	return (stock);
}

static char	*set_up_buffer(int fd, char *stock)
{
	char	*buf;

	buf = malloc(sizeof(char) * (BUFFER_SIZE + 1));
	if (!buf)
	{
		free (stock);
		return (NULL);
	}
	stock = read_to_stock(fd, stock, buf);
	free (buf);
	return (stock);
}

static char	*create_line(char *stock, int n)
{
	int		i;
	char	*line;

	i = 0;
	line = malloc(sizeof(char) * (n + 1));
	while (i < n)
	{
		line[i] = stock[i];
		i++;
	}
	line[i] = '\0';
	return (line);
}

char	*get_next_line(int fd)
{
	static char	*stock;
	char		*line;
	int			n;

	if (fd < 0 || BUFFER_SIZE <= 0)
		return (NULL);
	stock = set_up_buffer(fd, stock);
	if (!stock)
		return (NULL);
	n = find_end(stock);
	if (n >= 0)
	{
		line = create_line(stock, n);
		if (!line)
		{
			free (stock);
			stock = NULL;
			return (NULL);
		}
		stock = str_cut(stock, n);
		return (line);
	}
	line = stock;
	stock = NULL;
	return (line);
}
