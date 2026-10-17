/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strjoin.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: yhanniou <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/15 09:05:56 by yhanniou          #+#    #+#             */
/*   Updated: 2026/10/15 10:20:13 by yhanniou         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

size_t	ft_copy(size_t index, size_t lenghts, char *pointer, char const *source)
{
	while (index < lenghts)
	{
		pointer[index] = source[index];
		index++;
	}
	return (index);
}

char	*ft_strjoin(char const *s1, char const *s2)
{
	size_t	lenghts1;
	size_t	lenghts2;
	size_t	index;
	size_t	second_index;
	char	*pointer;

	index = 0;
	lenghts1 = ft_strlen(s1);
	lenghts2 = ft_strlen(s2);
	pointer = malloc(sizeof(*pointer) * (lenghts1 + lenghts2 + 1));
	if (!pointer)
		return (NULL);
	index = ft_copy(index, lenghts1, pointer, s1);
	second_index = index;
	index = 0;
	while (index < lenghts2)
	{
		pointer[second_index + index] = s2[index];
		index++;
	}
	pointer[second_index + index] = '\0';
	return (pointer);
}
/*
#include <stdio.h>

int	main(void)
{
	char	buff1[] = "";
	char	buff2[] = "";
	char	*pointer;

	pointer = ft_strjoin(buff1, buff2);
	printf("%s", pointer);
}*/
