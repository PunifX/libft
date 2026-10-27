/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_memcmp.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: yhanniou <yhanniou@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/14 09:56:59 by yhanniou          #+#    #+#             */
/*   Updated: 2026/10/14 10:29:41 by yhanniou         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

int	ft_memcmp(const void *s1, const void *s2, size_t n)
{
	size_t				index;
	const unsigned char	*casted_s1;
	const unsigned char	*casted_s2;

	casted_s1 = (const unsigned char *)s1;
	casted_s2 = (const unsigned char *)s2;
	index = 0;
	while (index < n)
	{
		if (casted_s1[index] - casted_s2[index] == 0)
			index++;
		else
			return (casted_s1[index] - casted_s2[index]);
	}
	return (0);
}

