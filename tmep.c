#include <stdio.h>
#include <stdlib.h>
#include <string.h>

size_t	ftstrlcat(char *dest, const char *src, size_t n)
{
	size_t	lenght_src;
	size_t	lenght_dest;
	size_t	index;

	index = 0;
	lenght_dest= strlen(dest);
	lenght_src = strlen(src);
	if (lenght_dest >= n)
		return lenght_src + n;
	while (index + lenght_dest < n - 1 && src[index])
	{
		dest[lenght_dest + index] = src[index];
		index++;
	}
	dest[lenght_dest + index] = '\0';
	return (lenght_dest + lenght_src);
	
}

int	main(void)
{
	char	buffer[] = "yassine salam";
	char	buffer2[20] = "test";
	ftstrlcat(buffer2, buffer, 20);
	printf("%s", buffer2);	
	printf("%ld",ftstrlcat(buffer2, buffer, 20));
}
