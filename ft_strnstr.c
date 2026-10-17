/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strnstr.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: yhanniou <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/14 10:30:13 by yhanniou          #+#    #+#             */
/*   Updated: 2026/10/14 18:26:10 by yhanniou         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

char	*ft_strnstr(const char *big, const char *little, size_t len)
{
	size_t	index;
	size_t	jindex;

	index = 0;
	if (!little[0])
		return ((char *)big);
	if (len == 0)
		return (NULL);
	while (index < len && big[index])
	{
		jindex = 0;
		while ((little[jindex]) && (index + jindex < len)
			&& (big[index + jindex] == little[jindex]))
			jindex++;
		if (!little[jindex])
			return ((char *)(big + index));
		index++;
	}
	return (NULL);
}
