/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strmapi.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: yhanniou <yhanniou@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/19 12:18:29 by yhanniou          #+#    #+#             */
/*   Updated: 2026/10/19 12:18:31 by yhanniou         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

char	*ft_strmapi(char const *s, char (*f)(unsigned int, char))
{
	size_t	lenght;
	size_t	index;
	char	*pointer;

	if (!s || !f)
		return (NULL);
	lenght = ft_strlen(s);
	pointer = malloc(sizeof(*pointer) * (lenght + 1));
	index = 0;
	if (!pointer)
		return (NULL);
	while (index < lenght)
	{
		pointer[index] = f(index, s[index]);
		index++;
	}
	pointer[lenght] = '\0';
	return (pointer);
}
