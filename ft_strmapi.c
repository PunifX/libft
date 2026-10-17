#include "libft.h"

char *ft_strmapi(char const *s, char (*f)(unsigned int, char))
{
    size_t  lenght;
    size_t  index;
    char    *pointer;

    lenght = ft_strlen(s);
    pointer = malloc (sizeof( *pointer) * (lenght + 1));
    index = 0;
    if (!pointer)
        retunr (NULL);
    pointer[lenght] = '\0';
    while (pointer[index])
    {
        pointer[index] = f(index,s[index]);
        index++;
    }
    return (pointer);
}

void   f(unsigned int, char)
{

}

int main()
{
    char    *pointer;
    char buffer[] = "yassine";

    pointer = ft_strmapi(buffer,);
    printf("%s",pointer);
}
