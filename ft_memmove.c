/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_memmove.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: yhanniou <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/13 09:56:12 by yhanniou          #+#    #+#             */
/*   Updated: 2026/10/20 11:25:14 by yhanniou         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	*ft_memmove(void *dest, const void *src, size_t n)
{
	size_t				index;
	unsigned char		*casted_destination;
	const unsigned char	*casted_source;

	casted_destination = (unsigned char *)dest;
	casted_source = (const unsigned char *)src;
	index = 0;
	if (casted_destination < casted_source)
	{
		while (index < n)
		{
			casted_destination[index] = casted_source[index];
			index++;
		}
	}
	else if (casted_destination > casted_source)
	{
		while (n > 0)
		{
			casted_destination[n - 1] = casted_source[n - 1];
			n--;
		}
	}
	return (destination);
}
