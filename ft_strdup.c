/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strdup.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: yhanniou <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/14 12:00:49 by yhanniou          #+#    #+#             */
/*   Updated: 2026/10/14 12:24:17 by yhanniou         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

char	*ft_strdup( const char *s)
{
	size_t	index;
	size_t	lenght;
	char	*pointer;

	index = 0;
	lenght = 0;
	while (s[lenght])
		lenght++;
	pointer = malloc(sizeof(*pointer) * (lenght + 1));
	if (!pointer)
		return (NULL);
	while (s[index])
	{
		pointer[index] = s[index];
		index++;
	}
	pointer[index] = '\0';
	return (pointer);
}
