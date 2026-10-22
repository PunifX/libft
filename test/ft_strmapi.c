#include <stdio.h>
#include <stdlib.h>
#include <string.h>

char *ft_strmapi(char const *s, char (*f)(unsigned int, char))
{
	char	*pointer;
	size_t	index;
	size_t	len;

	if (!s)
		return (NULL);
	index = 0;
	len = strlen(s);
	pointer = malloc(sizeof(char) *(len + 1));
	if (!pointer)
		return (NULL);
	while (index < len)
	{
		pointer[index] = f(index,s[index]);
		index++;
	}
	pointer[index] = '\0';
	return pointer;
}

char	f(unsigned int index, char c)
{
	if (index == 0)
		c = 'u';
	else if (c == 's')
		c = 'p';
	return (c);
}

int	main()
{
	char	*pointer;

	pointer = ft_strmapi(NULL,f);
	if (!pointer)
		return 1;
	printf("%s",pointer);
	free(pointer);
	pointer = NULL;
}
