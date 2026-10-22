/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strjoin.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: yhanniou <yhanniou@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/15 09:05:56 by yhanniou          #+#    #+#             */
/*   Updated: 2026/10/21 16:16:01 by yhanniou         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

static size_t	ft_copy(size_t index, size_t lenghts, char *pointer,
		char const *source)
{
	while (index < lenghts)
	{
		pointer[index] = source[index];
		index++;
	}
	return (index);
}

char	*ft_strjoin(char const *s1, char const *s2)
{
	size_t	lenghts1;
	size_t	lenghts2;
	size_t	index;
	char	*pointer;

	index = 0;
	if (!s1 || !s2)
		return (NULL);
	lenghts1 = ft_strlen(s1);
	lenghts2 = ft_strlen(s2);
	pointer = malloc(sizeof(*pointer) * (lenghts1 + lenghts2 + 1));
	if (!pointer)
		return (NULL);
	index = ft_copy(index, lenghts1, pointer, s1);
	index = 0;
	while (index < lenghts2)
	{
		pointer[lenghts1 + index] = s2[index];
		index++;
	}
	pointer[lenghts1 + index] = '\0';
	return (pointer);
}
