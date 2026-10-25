/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_memmove.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: yhanniou <yhanniou@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/13 09:56:12 by yhanniou          #+#    #+#             */
/*   Updated: 2026/10/20 11:25:14 by yhanniou         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	*ft_memmove(void *dest, const void *src, size_t n)
{
	size_t				index;

	index = 0;
	if ((unsigned char *)dest < (const unsigned char *)src)
	{
		while (index < n)
		{
			((unsigned char *)dest)[index]
				= ((const unsigned char *)src)[index];
			index++;
		}
	}
	else if ((unsigned char *)dest > (const unsigned char *)src)
	{
		while (n > 0)
		{
			((unsigned char *)dest)[n - 1]
				= ((const unsigned char *)src)[n - 1];
			n--;
		}
	}
	return (dest);
}
