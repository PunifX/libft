/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strtrim.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: yhanniou <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/15 10:15:33 by yhanniou          #+#    #+#             */
/*   Updated: 2026/10/15 14:21:46 by yhanniou         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

static size_t	ft_findmin(char const *s1, char const *set)
{
	size_t	index;

	index = 0;
	while (s1[index] && ft_strchr(set, s1[index]))
		index++;
	return (index);
}

static size_t	ft_findmax(char const *s1, char const *set, size_t lenght)
{
	while (lenght > 0 && ft_strchr(set, s1[lenght]))
		lenght--;
	return (lenght);
}

char	*ft_strtrim(char const *s1, char const *set)
{
	size_t	min;
	size_t	max;
	size_t	lenght;
	char	*pointer;

	if (!s1 || !set)
		return (NULL);
	lenght = ft_strlen(s1);
	min = ft_findmin(s1, set);
	if (min == lenght)
		return (ft_strdup(""));
	lenght--;
	max = ft_findmax(s1, set, lenght);
	pointer = ft_substr(s1, min, max + 1 - min);
	return (pointer);
}
/*
#include <stdio.h>

int	main(void)
{
	char	buffer1[] = "teset";
	char	buffer2[] = "te";
	char	*pointer;

	pointer = ft_strtrim(buffer1,buffer2);
	printf("%s", pointer);
	free(pointer);
	pointer = NULL;
}*/
