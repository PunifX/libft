/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strncmp.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: yhanniou <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/14 08:42:30 by yhanniou          #+#    #+#             */
/*   Updated: 2026/10/14 08:57:37 by yhanniou         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

int	ft_strncmp(const char *str1, const char *str2, size_t num)
{
	size_t	index;

	index = 0;
	while (index < num && str1[index] && str2[index])
	{
		if ((const unsigned char)str1[index] == (const unsigned char)str2[index])
			index++;
		else
			return ((const unsigned char)str1[index] - (const unsigned char)str2[index]);
	}
	if (index == num)
		return (0);
	return ((const unsigned char)str1[index] - (const unsigned char)str2[index]);
}
