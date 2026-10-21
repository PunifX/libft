#include <bsd/string.h>
#include <stdlib.h>
#include <stdio.h>
#include <ctype.h>

char *ft_strjoin(char const *s1, const char *s2)
{
	size_t	index;
	size_t	len_s1;
	size_t	len_s2;
	char	*pointer;

	if (!s1 || !s2)
		return (NULL);
	len_s1 = strlen(s1);
	len_s2 = strlen(s2);
	index = 0;
	pointer = malloc(sizeof( *pointer) *(len_s1 + len_s2 + 1));
	if (!pointer)
		return (NULL);
	while(index < len_s1)
	{
		pointer[index] = s1[index];
		index++;
	}
	index = 0;
	while (index < len_s2)
	{
		pointer[len_s1 + index] = s2[index];
		index++;
	}
	pointer[len_s1 + index] = '\0';
	return (pointer);	
}

int	main()
{
	char	*pointer;

	pointer = ft_strjoin(NULL,NULL);
	printf("%s",pointer);
	free(pointer);
	pointer = NULL;
}
