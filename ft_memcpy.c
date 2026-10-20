/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_memcpy.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: yhanniou <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/13 09:35:32 by yhanniou          #+#    #+#             */
/*   Updated: 2026/10/20 10:47:59 by yhanniou         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	*ft_memcpy(void *dest, const void *src, size_t n)
{
	size_t				index;

	index = 0;
	if (!dest || !src)
		return (NULL);
	while (index < n)
	{
		((unsigned char *)dest)[index] = ((const unsigned char *)src)[index];
		index++;
	}
	return (dest);
}
