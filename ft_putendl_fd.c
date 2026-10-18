#include "libft.h"

void ft_putendl_fd(char *s, int fd)
{
    ft_putstr_fd(s,fd);
    ft_putchar_fd('\n',fd);
}
/*
int main()
{
    int fd;
    char    *s;

    s = NULL;
    fd = open("test.txt", O_WRONLY | O_CREAT, 0644);
    if (fd >= 0)
        ft_putendl_fd(s,fd);
    close(fd);
    return 1;
}*/