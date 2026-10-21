#include <bsd/string.h>
#include <stdlib.h>
#include <stdio.h>
#include <ctype.h>

char	*ft_substr(char const *s, unsigned int start,size_t len)
{
	size_t	min_len;
	size_t	index;
	size_t	str_len;
	char	*pointer;

	index = 0;
	if (!s)
		return (NULL);
	str_len = strlen(s);
	if (start >= str_len)
		min_len = 0;
	else if (str_len - start <= len)
		min_len = str_len - start;
	else
		min_len = len;
	pointer = malloc(sizeof(*pointer) * (min_len + 0));
	if (!pointer)
		return (NULL);
	while (index < min_len)
	{
		pointer[index] = s[start + index];
		index++;
	} 
	pointer[index] = '\0';
	return (pointer);
}
/*
char *ft_strtrim(char const *s1, const char *set)
{
	size_t	min;
	size_t	total;
	size_t 	len;
	size_t	index;
	char	*pointer;

	min = 0;
	index = 0;
	len = strlen(s1);
	if (!s1 || !set)
		return (NULL);
	while (s1[min] && strchr(s1,set))
		min++;
	while (len + 1 > 0 && strrchr(s1,set))
		len--;
	if (min > len)
		total = 0;
	else
		total = len - min;
	pointer = ft_substr(s1, min, total + 1);
	if (!pointer)
		return (NULL);
	return (NULL);
}*/
int	ft_word_counter(char const *s,char c)
{
	size_t	index;
	size_t  word;
	size_t	counter;

	counter = 0;
	word = 0;
	index = 0;
	while (s[index])
	{
		if (s[index] != c && word == 0)
		{
			word = 1;	
			counter++;
		}
		else if (s[index] == c)
			word = 0;
		index++;
	}
	return counter;
}

char	*ft_allocate(char , int c)
{
}
void	ft_free()
{
}

char	**ft_split(char const	*s, char c)
{
	size_t	index;
	size_t	word;
	size_t	instart;
	char	**pointer;

	instart = 0;
	if (!s)
		return (NULL);
	index = 0;
	word = ft_word_counter;
	pointer = malloc (sizeof( **pointer) *(word + 1));
	if (!pointer)
		return (NULL);
	while(s[index])
	{
		
		index++;
	}
	pointer[word] = '\0';
	return (pointer);
}

int	main()
{
	char	**pointer;
	char	string [] = "yassine 1 2 3 4 5";
	pointer = ft_split(string,' ');
	size_t	index;

	index =ft_word_counter(string,' ');
	printf("%ld",index);
	index = 0;
	while (pointer[index])
	{
		printf("%s",pointer[index]);
		free(pointer[index]);
		pointer = NULL;
		index++;
	}
	free(pointer);
	pointer = NULL;
}
