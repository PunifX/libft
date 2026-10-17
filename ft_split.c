/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_split.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: yhanniou <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/16 08:02:30 by yhanniou          #+#    #+#             */
/*   Updated: 2026/10/16 11:14:12 by yhanniou         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"
#include <stdio.h>

size_t	ft_word_counter(char const *s, char c)
{
	size_t	index;
	size_t	counter;
	size_t	in_word;

	counter = 0;
	index = 0;
	in_word = 0;
	if (!s)
		return (0);
	while (s[index])
	{
		if (s[index] != c && in_word == 0)
		{
			counter++;
			in_word = 1;
		}
		else if (s[index] == c)
			in_word = 0;
		index++;
	}
	return (counter);
}

char	*ft_allocating(char const *s, char c, size_t sub_index)
{
	size_t		lenght;

	lenght = sub_index;
	while (s[lenght] && s[lenght] != c)
		lenght++;
	return (ft_substr(s, sub_index, (lenght - sub_index)));
}

size_t	ft_subindex(char const *s, char c, size_t sub_index)
{
	size_t	index;

	index = sub_index;
	while (s[index] && s[index] == c)
		index++;
	return (index);
}

char	**ft_remove(char **pointer, size_t index)
{
	size_t	sub_index;

	sub_index = 0;
	while (sub_index < index)
	{
		free(pointer[sub_index]);
		pointer[sub_index] = NULL;
		sub_index++;
	}
	free(pointer);
	return (NULL);
}

char	**ft_split(char const *s, char c)
{
	size_t	index;
	size_t	words;
	size_t	sub_index;
	char	**pointer;

	words = ft_word_counter(s, c);
	index = 0;
	sub_index = 0;
	pointer = malloc((sizeof * pointer) * (words + 1));
	if (!pointer)
		return (NULL);
	while (index < words)
	{
		sub_index = ft_subindex(s, c, sub_index);
		pointer[index] = ft_allocating(s, c, sub_index);
		while (s[sub_index] && s[sub_index] != c)
			sub_index++;
		if (!pointer[index])
			return (ft_remove(pointer, index));
		index++;
	}
	pointer[index] = NULL;
	return (pointer);
}
/*
int	main(void)
{

	char **buffer;
	int	i;

	i = 0;
	buffer = ft_split(NULL,' ');

	while (buffer[i])
	{
		printf("%s\n",buffer[i]);
		i++;
	}
	i = 0;
	while (buffer[i])
	{
		free(buffer[i]);
		buffer[i] = (NULL);
		i++;
	}
	free(buffer);
	buffer = NULL;
}*/
