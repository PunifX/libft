#include <stdio.h>
#include <stdlib.h>

size_t	ft_word_counter(char const *s, char c)
{
	size_t	index;
	size_t	word_counter;
	size_t	in_word;

	index = 0;
	word_counter = 0;
	in_word = 0;
	while(s[index])
	{
		if (s[index] != c && !in_word)
		{
			in_word = 1;
			word_counter++;
		}
		else if (s[index] == c)
			in_word = 0;

		index++;
	}
	return word_counter;
}

size_t	ft_subindex(char const *s, char c,size_t sub_index)
{
	while (s[sub_index] && s[sub_index] == c)
		sub_index++;
	return (sub_index);
}

char	*ft_allocate(char const *s, char c, size_t sub_index)
{
	char	*pointer;
	size_t	size;
	size_t	index;

	index = 0;
	size = 0;
	while(s[size + sub_index] && s[size + sub_index] !=c)
		size++;
	pointer = malloc(sizeof( *pointer) * (size + 1));
	if (!pointer)
		return (NULL);
	while (index < size)
	{
		pointer[index] = s[sub_index + index];
		index++;
	}
	pointer[index] = '\0';
	return (pointer);
}

char	**ft_remove(char **pointer,size_t index)
{
	while(index > 0)
	{
		free(pointer[index]);
		pointer[index] = NULL;
		index--;
	}
	free(pointer[index]);
	pointer[index] = NULL;
	free(pointer);
	pointer = NULL;
	return pointer;
}


char	**ft_split(char const *s, char  c)
{
	size_t	index;
	size_t	word_counter;
	size_t	sub_index;
	char	**pointer;

	sub_index = 0;
	index = 0;
	if (!s)
		return (NULL);
	word_counter = ft_word_counter(s,c);
	pointer = malloc (sizeof(*pointer) * (word_counter + 1));
	if (!pointer)
		return (NULL);
	while (index < word_counter)
	{
		sub_index = ft_subindex(s, c, sub_index);
		pointer[index] = ft_allocate(s, c, sub_index);
		if (!pointer)
			return (ft_remove(pointer,index));
		while (s[sub_index] && s[sub_index] != c)
			sub_index++;
		index++;
	}
	pointer[index] = NULL;
	return (pointer);
}

int	main()
{
	char	**pointer;
	char	*s = "test 123 test";
	size_t	index;

	index = 0;
	pointer = ft_split(s,' ');

	while (index < 3)
	{
		printf("%s",pointer[index]);
		free(pointer[index]);
		pointer[index] = NULL;
		index++;
	}
	free(pointer);
	pointer = NULL;
}
