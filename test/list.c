

#include "libft.h"

t_list *ft_lstnew(void *content)
{
    t_list  *list;

    list = malloc(sizeof(*list));
    if(!list)
        return (NULL);
    list->content = content;
    list->next = NULL;

    return (list);
}

void ft_lstadd_front(t_list **lst, t_list *new)
{
    if (!lst || !new)
        return ;
    new->next = *lst;
    *lst = new;
}

unsigned int ft_lstsize(t_list *lst)
{
    size_t  index;

    index = 0;
    while (lst)
    {
        lst = lst->next;
        index++;
    }
    return (index);
}
t_list  *ft_lstlast(t_list *lst)
{
    if (!lst)
        return (NULL);
    while(lst->next)
        lst = lst->next;
    return (lst);
}
void ft_lstadd_back(t_list **lst, t_list *new)
{
    t_list  *temp;

    if (!new || !lst)
        return ;
    else if (!*lst)
        *lst = new;
    else
    {
    temp = ft_lstlast(*lst);
    temp->next = new;
    new->next = NULL;
    }
}
void ft_lstdelone(t_list *lst, void (*del)(void *))
{
    if (!lst || !del)
        return ;
    del((*lst).content);
    free(lst);   
}
void ft_lstclear(t_list **lst, void (*del)(void *))
{
    t_list *temp;

    if (!lst || !del || !*lst)
        return ;
    while (*lst)
    {
        temp = (*lst)->next;
        ft_lstdelone(*lst,del);
        *lst = temp;
    }
}
void ft_lstiter(t_list *lst, void (*f)(void *))
{
    if (!lst || !f)
        return ;
    while(lst)
    {
        f(lst->content);
        lst = lst->next;
    }
}

t_list *ft_lstmap(t_list *lst, void *(*f)(void *),void (*del)(void *))
{
    t_list  *l;
    t_list  *node;

    l = NULL;
    if (!lst || !f || !del)
        return (NULL);
    while(lst)
    {
        
        node = ft_lstnew(f(lst->content));
        if (!node)
        {
            ft_lstclear(&l,del);
            return NULL;
        }
        ft_lstadd_back(&l,node);
        lst = lst->next;
    }
    return (l);
}

void    del(void *content)
{
    free(content); 
}

void    *f(void *content)
{
    size_t  index;
    char   *s;

    index = 0;
    s = strdup(content);
    while (s[index])
    {
        if (s[index] == 'n')
            s[index] = '6';
        if (s[index] == 'o')
            s[index] = '7';
        index++;
    }
    return (s);
}
int main()
{
    t_list *list1;
    t_list  *list2;
    t_list  *list3;
    char    buffer[] = "node1";
    char    buffer2[] = "node2";
    char    buffer3[] = "node3";

    list1 = ft_lstnew(strdup(buffer));
    list2 = ft_lstnew(strdup(buffer2));
    list3 = ft_lstnew(strdup(buffer3));
    t_list *head;

    head = list2;
    ft_lstadd_front(&head,list1);

    printf("%s\n",(char *)head->content); 
    printf("%d\n",ft_lstsize(head));
    printf("%s\n",(char *)(ft_lstlast(head)->content));
    ft_lstadd_back(&head,list3);
    printf("%d\n",ft_lstsize(head));
    printf("%s\n",(char *)(ft_lstlast(head)->content));
    //ft_lstiter(head,f);
    printf("%s\n",(char *)(ft_lstlast(head)->content));
   // ft_lstclear(&head,del);
   // list2->next = NULL; 
   
    //printf("%d\n",ft_lstsize(head));
    //printf("%s\n",(char *)(ft_lstlast(head)->content));


    t_list *l;

    l = ft_lstmap(head,f,del);
    printf("%d\n",ft_lstsize(l));
    printf("%s\n",(char *)(ft_lstlast(l)->content));

    ft_lstclear(&head,del);
    ft_lstclear(&l,del);
}