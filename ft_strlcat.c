/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strlcat.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: yhanniou <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/13 15:49:23 by yhanniou          #+#    #+#             */
/*   Updated: 2026/10/14 18:19:56 by yhanniou         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

size_t	strlcat(char *dst, const char *src, size_t size)
{
	size_t	lenght_dest;
	size_t	lenght_source;
	size_t	index;

	lenght_source = 0;
	lenght_dest = 0;
	index = 0;
	while (src[lenght_source])
		lenght_source++;
	if (!size)
		return (lenght_source);
	while (lenght_dest < size && dst[lenght_dest])
		lenght_dest++;
	if (lenght_dest == size)
		return (lenght_source + size);
	while (index < size - lenght_dest - 1 && src[index])
	{
		dst[lenght_dest + index] = src[index];
		index++;
	}
	dst[lenght_dest + index] = '\0';
	return (lenght_dest + lenght_source);
}
