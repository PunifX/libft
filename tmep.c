#include <stdio.h>
#include <stdlib.h>
#include <string.h>

size_t	ftstrlcpy(void *dest, const void *src, size_t n)
{
	size_t lenght;
	size_t	index;

	if (!dest || !src)
		return (0);
	index = 0;
	lenght = strlen((unsigned char *)src);
	if (n > 0)
	{
		while (((unsigned char *)dest)[index] && index < n - 1)
		{
			((unsigned char *)dest)[index] = ((unsigned char *)src)[index + lenght];
			index++;
		}
		if (index < n)
			((unsigned char *)dest)[index] = '\0';
	}
	return (lenght + index);
}

int	main(void)
{
	char	buffer[] = "yassine salam";
	char	buffer2[20];
	ftstrlcpy(buffer2, buffer, 20);
	printf("%s", buffer);
	printf("%ld",ftstrlcpy(buffer2, buffer, 20));
}
