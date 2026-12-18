/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_substr.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: timbert <timbert@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/22 21:27:09 by timbert           #+#    #+#             */
/*   Updated: 2026/10/22 21:27:09 by timbert          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

char	*ft_substr(char const *s, unsigned int start, size_t len)
{
	const char	*ptr;
	char		*dest;
	size_t		l;

	if (!s)
		return (NULL);
	if (start >= ft_strlen(s))
		ptr = "";
	else
		ptr = &s[start];
	l = ft_strlen(ptr);
	if (len < l)
		l = len;
	dest = malloc(sizeof (char) * (l + 1));
	if (!dest)
		return (NULL);
	ft_memcpy(dest, ptr, l);
	dest[l] = '\0';
	return (dest);
}
