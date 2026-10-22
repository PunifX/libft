#include <stdio.h>
#include <stdlib.h>

char	ft_putnbr(long n)
{
	if (n < 0)
		n *= -1;
	n %= 10;
	return (n + '0');
}

char	*ft_itoa(int	n)
{	
	int len;
	int temp_n;
	char	*pointer;

	len = 0;
	temp_n = n;
	if (n <= 0)
		len++;
	while (temp_n != 0)
	{
		temp_n /= 10;
		len++;
	}
	pointer = malloc(sizeof(char) * (len + 1));
	if (!pointer)
		return (NULL);
	if (n == 0)
		pointer[0] = '0';
	if (n < 0)
		pointer[0] = '-';
	pointer[len] = '\0';
	len--;
	while (len > 0)
	{
		pointer[len] = ft_putnbr(n);
		n /= 10;
		len--;
	}
	if (n > 0)
		pointer[len] = ft_putnbr(n);
	return (pointer);
}

int	main()
{
	char	*string;

	string = ft_itoa(100);
	printf("%s",string);
	free(string);
	string = NULL;
}
