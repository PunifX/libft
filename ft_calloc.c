/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_calloc.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: yhanniou <yhanniou@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/14 12:24:27 by yhanniou          #+#    #+#             */
/*   Updated: 2026/10/14 13:26:12 by yhanniou         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	*ft_calloc(size_t nmemb, size_t size)
{
	unsigned char	*pointer;
	size_t			total;

	total = size * nmemb;
	if (nmemb != 0 && size != total / nmemb)
		return (NULL);
	if (total == 0)
		total = 1;
	pointer = malloc(total);
	if (!pointer)
		return (NULL);
	ft_bzero(pointer,total);
	return (pointer);
}
