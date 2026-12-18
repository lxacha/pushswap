/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   get_next_line_utils.c                              :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: timbert <timbert@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/13 16:37:11 by timbert           #+#    #+#             */
/*   Updated: 2026/12/18 16:47:28 by timbert          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "get_next_line.h"

static size_t	gnl_strlen(const char *s)
{
	size_t	i;

	i = 0;
	while (s && s[i])
		i++;
	return (i);
}

static char	*gnl_strcat(char *dest, char *s1, char *s2)
{
	size_t	i;
	size_t	j;

	i = 0;
	j = 0;
	while (s1 && s1[j])
	{
		dest[i] = s1[j];
		i++;
		j++;
	}
	j = 0;
	while (s2[j])
	{
		dest[i] = s2[j];
		i++;
		j++;
	}
	dest[i] = '\0';
	return (dest);
}

char	*gnl_strjoin(char *s1, char *s2)
{
	size_t	len;
	char	*tmp;

	if (!s2)
		return (NULL);
	len = (gnl_strlen(s1) + gnl_strlen(s2));
	tmp = malloc(sizeof (char) * (len + 1));
	if (!tmp)
	{
		free (s1);
		return (NULL);
	}
	gnl_strcat(tmp, s1, s2);
	free (s1);
	return (tmp);
}

char	*str_cut(char *str, int n)
{
	char	*dest;
	size_t	i;
	size_t	len;

	i = 0;
	len = (gnl_strlen(str) - n);
	if (len == 0)
	{
		free (str);
		return (NULL);
	}
	dest = malloc(sizeof (char) * (len + 1));
	if (!dest)
	{
		free (str);
		return (NULL);
	}
	while (i < len)
	{
		dest[i] = str[n + i];
		i++;
	}
	dest[i] = '\0';
	free (str);
	return (dest);
}
