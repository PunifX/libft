#include <stdlib.h>
#include <string.h>
#include <stdio.h>
void	*ftmemcpy(void *dest, const void *src, size_t n)
{
	size_t	index;

	index = 0;
	if (!dest || !src)
		return (NULL);
	while (index < n)
	{
		((unsigned char *)dest)[index] = ((const unsigned char *)src)[index];
		index++;
	}
	return (dest);
}

int	main()
{
	char buffer[] = "yassine";
	char buffer2[10];
	ftmemcpy(buffer2,buffer,3);
	printf("%.3s",buffer2);
}
