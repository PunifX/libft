#include "libft.h"

void ft_striteri(char *s, void (*f)(unsigned int, char *))
{
    size_t  index;

    index = 0;
    while (s[index])
    {
        f(index,s + index);
        index++;
    }
}
/*
void f(unsigned int i, char *s)
{

    if (*s == 's')
        *s = 'L';
    else if (i == 0)
        *s = 'B';

}

int main()
{
    char buffer[] = "yassine";

    ft_striteri(buffer,f);
    printf("%s",buffer);
}*/