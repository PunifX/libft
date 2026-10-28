/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_substr.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: yhanniou <yhanniou@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/14 17:12:29 by yhanniou          #+#    #+#             */
/*   Updated: 2026/10/15 09:05:38 by yhanniou         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

char	*ft_substr(char const *s, unsigned int start, size_t len)
{
	size_t	index;
	char	*pointer;
	size_t	lenght;
	size_t	smaller_lenght;

	index = 0;
	if (!s)
		return (NULL);
	lenght = ft_strlen(s);
	if (lenght <= start)
		smaller_lenght = 0;
	else
		smaller_lenght = lenght - start;
	if (smaller_lenght > len)
		smaller_lenght = len;
	pointer = malloc(sizeof(*pointer) * (smaller_lenght + 1));
	if (!pointer)
		return (NULL);
	while (index < smaller_lenght)
	{
		pointer[index] = s[start + index];
		index++;
	}
	pointer[index] = '\0';
	return (pointer);
}
