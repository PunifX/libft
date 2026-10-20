#include <stdio.h>
#include <string.h>
#include <stdlib.h>

void *ft_memset(void *s, int c, size_t n)
{
    size_t  i;

    i = 0;
    if (!s)
        return (NULL);
    while (i < n)
    {
        ((unsigned char *)s)[i] = (unsigned char)c;
        i++;
    }
    return (s);
}

void ft_bzero(void *s, size_t n)
{
    ft_memset(s,'\0',n);
}
void *ft_memcpy(void *dest, const void *src,size_t n)
{
    size_t  index;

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

void *ft_memmove(void *dest, const void *src, size_t n)
{
    size_t  index;

    index = 0;
    if (!dest || !src)
        return (NULL);
    if (dest > src)
    {
        while (n > 0)
        {
            ((unsigned char *)dest)[n - 1] = ((const unsigned char *)src)[n - 1];
            n--;
        }
    }
    else if (src > dest)
        ft_memcpy(dest,src,n);
    return (dest);
}

size_t  ft_strlcpy(char *dst, const char *src, size_t size)
{
    size_t  index;

    index = 0;
    if (!size)
        return strlen(src);
    while (index < size - 1 && src[index])
    {
        dst[index] = src[index];
        index++;
    }
    dst[index] = '\0';
    return strlen(src);
}

size_t  ft_strlcat(char *dst, const char *src, size_t size)
{
    size_t  index;
    size_t  len_dst;
    size_t  len_src;

    len_dst = 0;
    len_src = strlen(src);
    index = 0;
    if (!size)
        return (len_src);
    while (len_dst < size && dst[len_dst])
        len_dst ++;
    if (len_dst == size)
        return (len_src + size);
    while (index < size - len_dst - 1 && src[index])
    {
        dst[len_dst + index] = src[index];
        index++;
    }
    dst[len_dst + index] = '\0';
    return len_src + len_dst;
}
char *ft_strchr(const char *s, int c)
{
    size_t  i;

    i = 0;
    while (s[i])
    {
        if (s[i] == (char )c)
            return (char *)(s + i);
        i++;
    }
    if(s[i] == (char)c )
        return (char *)(s + i);
    return (NULL);
}
char *ft_strrchr(const char *s, int c)
{
    size_t  index;
    size_t  len;

    len = strlen(s);
    while(len > 0)
    {
        if (s[len] == (char)c)
            return (char *)(s + len);
        len--;
    }
    if (s[len] == (char)c)
        return (char *)(s + len);
    return (NULL);
}

int ft_strncmp(const char *s1, const char *s2, size_t n)
{
    size_t  i;

    i = 0;
    while (i < n && (const unsigned char )s1[i] && (const unsigned char )s2[i])
    {
        if ((const unsigned char )s1[i] - (const unsigned char )s2[i] == 0)
            i++;
        else
            return ((const unsigned char )s1[i] - (const unsigned char )s2[i]);
    }
    if (i == n)
        return (0);
    return ((const unsigned char )s1[i] - (const unsigned char )s2[i]);
}

void *ft_memchr(const void *s, int c, size_t n)
{
    size_t  i;

    i = 0;
    while (i < n)
    {
        if (((const unsigned char *)s)[i] == (unsigned char)c)
            return (void *)((const unsigned char *)s + i);
        i++;
    }
    return (NULL);
}

int    ft_memcmpr(const void *s1, const void *s2, size_t n)
{
    size_t  i;

    i = 0;
    while (i < n)
    {
        if (((const unsigned char *)s1)[i] - ((const unsigned char *)s2)[i] == 0)
            i++;
        else
            return ((const unsigned char *)s1)[i] - ((const unsigned char *)s2)[i];
    }
    if (i == n)
        return (0);
    return ((const unsigned char *)s1)[i] - ((const unsigned char *)s2)[i];
}
char *strnstr(const char *big, const char *little, size_t len)
{
    size_t  index;

    index = 0;
    if (!little)
        return (big);
}

int main ()
{
    char buffer[] = "1234567839";
    char buffer2[] = "12A34567839";
    
    printf("%d\n",(ft_memcmpr(buffer,buffer2,0)));
    //printf("%p\n",ft_memcmpr(buffer2,buffer2,6));
    printf("%p",&buffer2[2]);
}
//turnaction is when dest has less bytes to reserve from source 