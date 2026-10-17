/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_calloc.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: yhanniou <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/14 12:24:27 by yhanniou          #+#    #+#             */
/*   Updated: 2026/10/14 13:26:12 by yhanniou         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	*ft_calloc( size_t nmemb, size_t size)
{
	size_t	index;
	unsigned char	*pointer;
	size_t	total;

	total = size * nmemb;
	index = 0;
	if (nmemb != 0 && size != total / nmemb)
		return (NULL);
	if (total == 0)
		total = 1;
	pointer = malloc (total);
	if (!pointer)
		return (NULL);
	while(index < total)
	{
		pointer[index] = 0;
		index++;
	}
	return (pointer);
}
