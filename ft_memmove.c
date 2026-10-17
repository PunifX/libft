/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_memmove.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: yhanniou <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/13 09:56:12 by yhanniou          #+#    #+#             */
/*   Updated: 2026/10/14 18:19:16 by yhanniou         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	*ft_memmove( void *destination, const void *source, size_t num)
{
	size_t				index;
	unsigned char		*casted_destination;
	const unsigned char	*casted_source;

	casted_destination = (unsigned char *)destination;
	casted_source = (const unsigned char *)source;
	index = 0;
	if (casted_destination < casted_source)
	{
		while (index < num)
		{
			casted_destination[index] = casted_source[index];
			index++;
		}
	}
	else if (casted_destination > casted_source)
	{
		while (num > 0)
		{
			casted_destination[num - 1] = casted_source[num - 1];
			num--;
		}
	}
	return (destination);
}
