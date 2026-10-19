/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_memcpy.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: yhanniou <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/13 09:35:32 by yhanniou          #+#    #+#             */
/*   Updated: 2026/10/13 15:43:53 by yhanniou         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	*ft_memcpy( void *destination, const void *source, size_t num)
{
	size_t				index;
	unsigned char		*casted_destination;
	const unsigned char	*casted_source;

	casted_destination = (unsigned char *)destination;
	casted_source = (const unsigned char *)source;
	index = 0;
	while (index < num)
	{
		casted_destination[index] = casted_source[index];
		index++;
	}
	return (destination);
}
