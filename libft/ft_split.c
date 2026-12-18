/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_split.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: timbert <timbert@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/24 12:34:06 by timbert           #+#    #+#             */
/*   Updated: 2026/10/28 15:53:07 by timbert          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

static int	count_words(char const *s, char c)
{
	int	i;
	int	wc;

	i = 0;
	wc = 0;
	while (s[i])
	{
		if (s[i] != c && (s[i + 1] == c || s[i + 1] == '\0'))
			wc++;
		i++;
	}
	return (wc);
}

static void	*free_all(char **tab, size_t n)
{
	while (n--)
		free(tab[n]);
	free(tab);
	return (NULL);
}

static char	**splitting(const char *s, char **dest, char c)
{
	int	i;
	int	j;
	int	start;

	i = 0;
	j = 0;
	while (s[i])
	{
		while (s[i] == c)
			i++;
		start = i;
		while (s[i] != c && s[i])
			i++;
		if (i > start)
		{
			dest[j] = ft_substr(s, start, i - start);
			if (!dest[j])
				return (free_all(dest, j));
			j++;
		}
	}
	dest[j] = NULL;
	return (dest);
}

char	**ft_split(char const *s, char c)
{
	int		wc;
	char	**dest;

	if (!s)
		return (NULL);
	wc = count_words(s, c);
	dest = malloc((wc + 1) * sizeof(char *));
	if (!dest)
		return (NULL);
	dest = splitting(s, dest, c);
	return (dest);
}
