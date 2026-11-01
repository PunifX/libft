/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_memchr.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: yhanniou <yhanniou@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/14 09:40:49 by yhanniou          #+#    #+#             */
/*   Updated: 2026/10/14 18:29:39 by yhanniou         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	*ft_memchr(const void *s, int c, size_t n)
{
	size_t						index;
	const unsigned char			*casted_string;
	unsigned char				casted_c;

	index = 0;
	casted_string = (const unsigned char *)s;
	casted_c = (unsigned char)c;
	while (index < n)
	{
		if (casted_string[index] == casted_c)
			return ((void *)(casted_string + index));
		index++;
	}
	return (NULL);
}
