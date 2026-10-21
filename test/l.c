#include <bsd/string.h>
#include <stdlib.h>
#include <stdio.h>
#include <ctype.h>

char *ft_substr(char const *s, unsigned int start, size_t len)
{
	char	*pointer;
	size_t	index;
	size_t	min_str;
	size_t	len_str;

	index = 0;
	if (!s)
		return (NULL);
	len_str = strlen(s);
	if (start >= len_str)
		min_str = 0;
	else if(len_str - start <= len )
		min_str = len_str - start;
	else
		min_str = len;
	pointer = malloc(sizeof( * pointer) * (min_str + 1));
	if (!pointer)
		return(NULL);
	while (index < min_str)
	{
		pointer[index] = s[start + index];
		index++;
	}
	pointer[index] = '\0';
	return pointer;
}

int	main()
{
	char	*pointer;

	pointer = ft_substr(NULL, 3, 3);
	printf("%s",pointer);
	free(pointer);
	pointer = NULL;
}
