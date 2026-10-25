/*char * ftstrnstr(const char *big, const char *little, size_t len)
{   
    size_t len_li;
    size_t  len_big;
    size_t  actual_len;

    if (!little)
        return (big);
    len_li = strlen(little);
    len_big = strlen(big);
    if (len_big > len)
        actual_len = len;
    else
        actual_len = len_big;
    if (len_li > actual_len)
        retunr 0;
}*/
#include <bsd/string.h>
#include <stddef.h>
#include <stdio.h>
int main()
{
    char    *buffer = strnstr("test123ewfcdsfgre    ","123",5);
    printf("%s",buffer); 
}