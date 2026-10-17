/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_memset.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: yhanniou <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/12 13:53:05 by yhanniou          #+#    #+#             */
/*   Updated: 2026/10/14 18:30:17 by yhanniou         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	*ft_memset(void *ptr, int value, size_t num)
{
	size_t			index;
	unsigned char	*casted_ptr;
	unsigned char	casted_value;

	casted_value = (unsigned char)value;
	casted_ptr = (unsigned char *)ptr;
	index = 0;
	while (index < num)
	{
		casted_ptr[index] = casted_value;
		index++;
	}
	return (ptr);
}
