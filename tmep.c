#include <stdlib.h>
#include <string.h>
#include <stdio.h>
void	ftbzero(void *s, size_t n)
{
	memset(s,'\0',n);
}

int	main()
{
	char buffer[] = "yassine";
	
	ftbzero(buffer,3);
	printf("%s",buffer);
}
