/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strlcpy.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: yhanniou <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/13 14:33:39 by yhanniou          #+#    #+#             */
/*   Updated: 2026/10/14 18:30:43 by yhanniou         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

size_t	strlcpy( char *dst, const char *src, size_t size)
{
	size_t	lenght;
	size_t	index;

	index = 0;
	lenght = 0;
	while (src[lenght])
		lenght++;
	if (size == 0)
		return (lenght);
	while (index < size - 1 && src[index])
	{
		dst[index] = src[index];
		index++;
	}
	dst[index] = '\0';
	return (lenght);
}
