/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strncmp.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: yhanniou <yhanniou@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/14 08:42:30 by yhanniou          #+#    #+#             */
/*   Updated: 2026/10/22 08:54:44 by yhanniou         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

int	ft_strncmp(const char *str1, const char *str2, size_t num)
{
	size_t					index;
	const unsigned char		*casted_str1;
	const unsigned char		*casted_str2;

	casted_str1 = (const unsigned char *)str1;
	casted_str2 = (const unsigned char *)str2;
	index = 0;
	while (index < num && casted_str1[index] && casted_str2[index])
	{
		if (casted_str1[index] == casted_str2[index])
			index++;
		else
			return (casted_str1[index] - casted_str2[index]);
	}
	if (index == num)
		return (0);
	return (casted_str1[index] - casted_str2[index]);
}
