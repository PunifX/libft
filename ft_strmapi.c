/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strmapi.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: yhanniou <marvin@42.fr>                    +#+  +:+       +#+        */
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
/*
char	f(unsigned int i, char c)
{
	if (c == 'a')
		c = 'e';
	if (c == 's')
		c = 'm';
	return (c);
}

int	main(void)
{
	char    *pointer;
	char buffer[] = "yassine";

	pointer = ft_strmapi(buffer,f);
	printf("%s",pointer);
	free(pointer);
	pointer = NULL;
}*/
