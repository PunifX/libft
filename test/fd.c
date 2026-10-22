#include <unistd.h>
#include <stdio.h>
#include <fcntl.h>

void	ft_putchar_fd(char c, int fd)
{
	write(fd, &c, 1);
}

void	ft_putstr_fd (char *s, int fd)
{
	size_t	index;

	index = 0;
	while (s[index])
	{
		ft_putchar_fd(s[index] , fd);
		index++;
	}
	return ;
}

void	ft_putnbr_fd(int n, int fd)
{
	if (n == -2147483648)
	{
		ft_putstr_fd("-2147483648",fd);
		return ;
	}
	if (n < 0)
	{
		ft_putchar_fd('-',fd);
		n *= -1;
	}
	if (n > 9)
		ft_putnbr_fd(n / 10, fd);
	ft_putchar_fd((n % 10) + '0',fd);
}
int	main()
{
	int	fd;

	fd = open("txt.txt", O_CREAT | O_WRONLY | O_APPEND, 0644);
	if (fd > 0)
	{
		ft_putnbr_fd(-2147483648, fd);
		ft_putchar_fd('\n',fd);
		close(fd);
	}
	return 1;
}
