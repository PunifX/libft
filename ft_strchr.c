/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strchr.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: yhanniou <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/13 17:44:36 by yhanniou          #+#    #+#             */
/*   Updated: 2026/10/15 14:07:52 by yhanniou         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

char	*ft_strchr(const char *s, int c)
{
	size_t	index;
	char	casted_char;

	casted_char = (char)c;
	index = 0;
	while (s[index])
	{
		if (s[index] == casted_char)
			return ((char *)s + index);
		index++;
	}
	if (casted_char == s[index])
		return ((char *)s + index);
	return (NULL);
}
